#ifndef SMB_SONG_H
#define SMB_SONG_H

#include <Arduino.h>
#include "notes.h"

namespace SMB_MUSHROOM {

	const Note melody0[] PROGMEM = {
		{NOTE_C4, 35},
		{NOTE_G3, 35},
		{NOTE_C4, 35},
		{NOTE_E4, 35},
		{NOTE_G4, 35},
		{NOTE_G4, 35},
		{NOTE_GS3, 35},
		{NOTE_C4, 35},
		{NOTE_DS4, 35},
		{NOTE_GS4, 35},
		{NOTE_DS5, 35},
		{NOTE_GS5, 35},
		{NOTE_C6, 35},
		{NOTE_DS6, 35},
		{NOTE_GS6, 35},
		{NOTE_DS6, 35},
		{NOTE_AS3, 35},
		{NOTE_D4, 35},
		{NOTE_F4, 35},
		{NOTE_AS4, 35},
		{NOTE_F5, 35},
		{NOTE_AS5, 35},
		{NOTE_D6, 35},
		{NOTE_F6, 35},
		{NOTE_AS6, 35},
		{NOTE_F6, 35}
	};
	const uint16_t NUM_OF_NOTES0 = sizeof(melody0)/sizeof(melody0[0]);

	const Note melody1[] PROGMEM = {
	};
	const uint16_t NUM_OF_NOTES1 = sizeof(melody1)/sizeof(melody1[0]);

	const Note melody2[] PROGMEM = {
	};
	const uint16_t NUM_OF_NOTES2 = sizeof(melody2)/sizeof(melody2[0]);

	const Note melody3[] PROGMEM = {
	};
	const uint16_t NUM_OF_NOTES3 = sizeof(melody3)/sizeof(melody3[0]);

	const Note melody4[] PROGMEM = {
	};
	const uint16_t NUM_OF_NOTES4 = sizeof(melody4)/sizeof(melody4[0]);

}

#endif
