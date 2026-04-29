/*
 * Song: Super Mario Bros Theme
 *
 *	Melody 0 | Melody
 *	Melody 1 | Melody
 *	Melody 2 | Melody
 *	Melody 3 | Melody
 *	Melody 4 | Bass
*/

#include <Arduino.h>
#include "notes.h"

// namespace SMB_JUMP {

	const Note melody0[] PROGMEM = {
		{ NOTE_A5, 40 }, 
		{ NOTE_AB5, 40 }, 
		{ NOTE_A5, 16 }, 
		{ NOTE_AS5, 16 }, 
		{ NOTE_B5, 16 }, 
		{ NOTE_C6, 16 }, 
		{ NOTE_CS6, 16 }, 
		{ NOTE_D6, 16 }, 
		{ NOTE_DS6, 16 }, 
		{ NOTE_E6, 16 }, 
		{ NOTE_F6, 16 }, 
		{ NOTE_FS6, 16 }, 
		{ NOTE_G6, 16 }, 
		{ NOTE_GS6, 16 } 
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

// }
