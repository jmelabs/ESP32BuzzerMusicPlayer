/*
  Buzzer Music Player

  Written by Jean Elias

*/

#include <Arduino.h>
#include <BuzzerMelody.h>
#include "EventHandler.h"
#include "KeyHandler.h"
// Song
#include "songs/Megalovania_Undertale.h"

// Define the PWM channels for each buzzer
#define BUZZER_CHANNEL_0 0
#define BUZZER_CHANNEL_1 2
#define BUZZER_CHANNEL_2 4
#define BUZZER_CHANNEL_3 6
#define BUZZER_CHANNEL_4 8
// #define BUZZER_CHANNEL_5 10
// #define BUZZER_CHANNEL_6 12
// #define BUZZER_CHANNEL_7 14

// Define the buzzer pins
#define BUZZER_PIN_0 14 
#define BUZZER_PIN_1 25
#define BUZZER_PIN_2 26
#define BUZZER_PIN_3 27
#define BUZZER_PIN_4 33
// #define BUZZER_PIN_5 32
// #define BUZZER_PIN_6 35
// #define BUZZER_PIN_7 34


//////////////////////////////////////////////////////////////////
#define SONGNAME MEGALOVANIA_UNDERTALE

BuzzerMelody buzzerMelody0(BUZZER_PIN_0, BUZZER_CHANNEL_0, SONGNAME::NUM_OF_NOTES0, SONGNAME::melody0);
BuzzerMelody buzzerMelody1(BUZZER_PIN_1, BUZZER_CHANNEL_1, SONGNAME::NUM_OF_NOTES1, SONGNAME::melody1);
BuzzerMelody buzzerMelody2(BUZZER_PIN_2, BUZZER_CHANNEL_2, SONGNAME::NUM_OF_NOTES2, SONGNAME::melody2);
BuzzerMelody buzzerMelody3(BUZZER_PIN_3, BUZZER_CHANNEL_3, SONGNAME::NUM_OF_NOTES3, SONGNAME::melody3);
BuzzerMelody buzzerMelody4(BUZZER_PIN_4, BUZZER_CHANNEL_4, SONGNAME::NUM_OF_NOTES4, SONGNAME::melody4);


// Keys
const uint8_t KEY_STOP_PIN = 23;
const uint8_t KEY_PLAY_PAUSE_PIN = 19;

KeyHandler keyPlayPause(KEY_PLAY_PAUSE_PIN, evKeyPlayPausePressed);
KeyHandler keyStop(KEY_STOP_PIN, evKeyStopPressed);

////////////////////////////////////////////////
void musicHandlerLoop() {
  enum mh_sm {
    IDLE = 0,
    PLAYING,
    PAUSED
  };
  static mh_sm mhState = IDLE;

  switch (mhState) {
    default:
    case IDLE:
      if(isEventTriggered(evKeyPlayPausePressed)) {
        buzzerMelody0.play();
        buzzerMelody1.play();
        buzzerMelody2.play();
        buzzerMelody3.play();
        buzzerMelody4.play();
        mhState = PLAYING;
      }
      break;
    
    case PLAYING:
      // If play/pause key is pressed while playing, goes to paused
      if(isEventTriggered(evKeyPlayPausePressed)) {
        buzzerMelody0.pause();
        buzzerMelody1.pause();
        buzzerMelody2.pause();
        buzzerMelody3.pause();
        buzzerMelody4.pause();
        mhState = PAUSED;
      }

      // If stop key is pressed or if all melodies ended
      if(isEventTriggered(evKeyStopPressed) ||
        (buzzerMelody0.getState() == BuzzerMelody::IDLE &&
        buzzerMelody1.getState() == BuzzerMelody::IDLE &&
        buzzerMelody2.getState() == BuzzerMelody::IDLE &&
        buzzerMelody3.getState() == BuzzerMelody::IDLE && 
        buzzerMelody4.getState() == BuzzerMelody::IDLE)
        ) {
        buzzerMelody0.stop();
        buzzerMelody1.stop();
        buzzerMelody2.stop();
        buzzerMelody3.stop();
        buzzerMelody4.stop();
        mhState = IDLE;
      }
      break;

    case PAUSED:
      // If play/pause key is pressed while in paused state
      if(isEventTriggered(evKeyPlayPausePressed)) {
        buzzerMelody0.play();
        buzzerMelody1.play();
        buzzerMelody2.play();
        buzzerMelody3.play();
        buzzerMelody4.play();
        mhState = PLAYING;
      }

      // If stop key is pressed while in paused state
      if(isEventTriggered(evKeyStopPressed)) {
        buzzerMelody0.stop();
        buzzerMelody1.stop();
        buzzerMelody2.stop();
        buzzerMelody3.stop();
        buzzerMelody4.stop();
        mhState = IDLE;
      }
      break;
  }
}

////////////////////////////////////////////////
void setup() {
  Serial.begin(9600);

  buzzerMelody0.setup();
  buzzerMelody1.setup();
  buzzerMelody2.setup();
  buzzerMelody3.setup();
  buzzerMelody4.setup();

  keyPlayPause.setup();
  keyStop.setup();

  eventHandlerSetup();

  Serial.println("Setup is done!");
}

////////////////////////////////////////////////
void loop() {
  uint32_t current_time = millis();

  buzzerMelody0.loop(current_time);
  buzzerMelody1.loop(current_time);
  buzzerMelody2.loop(current_time);
  buzzerMelody3.loop(current_time);
  buzzerMelody4.loop(current_time);

  keyPlayPause.loop(current_time);
  keyStop.loop(current_time);

  musicHandlerLoop(); 

  eventHandlerLoop();

}

