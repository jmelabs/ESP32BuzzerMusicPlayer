/*
 * Song: Super Mario Bros Game Over
 *
 *	Melody 0 | P1 Bass Recorder, Squares
 *	Melody 1 | P1 Bass Recorder, Squares
 *	Melody 2 | P1 Bass Recorder, Squares
 *	Melody 3 | P2 Contrabass Recorder, Triangle
 *	Melody 4 | P2 Contrabass Recorder, Triangle
*/

#include <Arduino.h>
#include "notes.h"

namespace SMB_GAME_OVER {

	const Note melody0[] PROGMEM = {
		{ NOTE_E4, 400 }, 
		{ NOTE_C4, 400 }, 
		{ NOTE_G3, 300 }, 
		{ NOTE_F4, 233 }, 
		{ NOTE_F4, 267 }, 
		{ NOTE_F4, 200 }, 
		{ NOTE_F4, 300 }, 
		{ NOTE_F4, 300 }, 
		{ NOTE_F4, 300 }, 
		{ NOTE_E4, 150 }, 
		{ NOTE_D4, 150 }, 
		{ NOTE_E4, 1800 }, 
	};
	const uint16_t NUM_OF_NOTES0 = sizeof(melody0)/sizeof(melody0[0]);

	const Note melody1[] PROGMEM = {
		{ NOTE_C5, 400 }, 
		{ NOTE_G4, 400 }, 
		{ NOTE_E4, 300 }, 
		{ NOTE_A4, 233 }, 
		{ NOTE_B4, 267 }, 
		{ NOTE_A4, 200 }, 
		{ NOTE_AB4, 300 }, 
		{ NOTE_BB4, 300 }, 
		{ NOTE_AB4, 300 }, 
		{ NOTE_G4, 150 }, 
		{ NOTE_F4, 150 }, 
		{ NOTE_G4, 1800 }, 
	};
	const uint16_t NUM_OF_NOTES1 = sizeof(melody1)/sizeof(melody1[0]);

	const Note melody2[] PROGMEM = {
		{ NOTE_C5, 400 }, 
		{ NOTE_G4, 400 }, 
		{ NOTE_E4, 300 }, 
		{ NOTE_A4, 233 }, 
		{ NOTE_B4, 267 }, 
		{ NOTE_A4, 200 }, 
		{ NOTE_AB4, 300 }, 
		{ NOTE_BB4, 300 }, 
		{ NOTE_AB4, 300 }, 
		{ NOTE_G4, 150 }, 
		{ NOTE_F4, 150 }, 
		{ NOTE_G4, 1800 }, 
	};
	const uint16_t NUM_OF_NOTES2 = sizeof(melody2)/sizeof(melody2[0]);

	const Note melody3[] PROGMEM = {
		{ NOTE_G2, 400 }, 
		{ NOTE_E2, 400 }, 
		{ NOTE_C2, 300 }, 
		{ NOTE_C2, 3700 }, 
	};
	const uint16_t NUM_OF_NOTES3 = sizeof(melody3)/sizeof(melody3[0]);

	const Note melody4[] PROGMEM = {
		{ NOTE_G3, 400 }, 
		{ NOTE_E3, 400 }, 
		{ NOTE_C3, 300 }, 
		{ NOTE_C3, 3700 }, 
	};
	const uint16_t NUM_OF_NOTES4 = sizeof(melody4)/sizeof(melody4[0]);

}
