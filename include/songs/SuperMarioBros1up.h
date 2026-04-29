/*
 * Song: Super Mario Bros 1 Up
 *
 *	Melody 0 | P1 Square Wave
 *	Melody 1 | P1 Square Wave
 *	Melody 2 | P1 Square Wave
 *	Melody 3 | P1 Square Wave
 *	Melody 4 | P1 Square Wave
*/

#include <Arduino.h>
#include "notes.h"

namespace SMB_1UP {

	const Note melody0[] PROGMEM = {
		{ NOTE_E5, 136 }, 
		{ NOTE_G5, 136 }, 
		{ NOTE_E6, 136 }, 
		{ NOTE_C6, 136 }, 
		{ NOTE_D6, 136 }, 
		{ NOTE_G6, 684 }, 
		{ NOTE_REST, 818 }, 
	};
	const uint16_t NUM_OF_NOTES0 = sizeof(melody0)/sizeof(melody0[0]);

	const Note melody1[] PROGMEM = {
		{ NOTE_E5, 136 }, 
		{ NOTE_G5, 136 }, 
		{ NOTE_E6, 136 }, 
		{ NOTE_C6, 136 }, 
		{ NOTE_D6, 136 }, 
		{ NOTE_G6, 684 }, 
		{ NOTE_REST, 818 }, 
	};
	const uint16_t NUM_OF_NOTES1 = sizeof(melody1)/sizeof(melody1[0]);

	const Note melody2[] PROGMEM = {
		{ NOTE_E5, 136 }, 
		{ NOTE_G5, 136 }, 
		{ NOTE_E6, 136 }, 
		{ NOTE_C6, 136 }, 
		{ NOTE_D6, 136 }, 
		{ NOTE_G6, 684 }, 
		{ NOTE_REST, 818 }, 
	};
	const uint16_t NUM_OF_NOTES2 = sizeof(melody2)/sizeof(melody2[0]);

	const Note melody3[] PROGMEM = {
		{ NOTE_E5, 136 }, 
		{ NOTE_G5, 136 }, 
		{ NOTE_E6, 136 }, 
		{ NOTE_C6, 136 }, 
		{ NOTE_D6, 136 }, 
		{ NOTE_G6, 684 }, 
		{ NOTE_REST, 818 }, 
	};
	const uint16_t NUM_OF_NOTES3 = sizeof(melody3)/sizeof(melody3[0]);

	const Note melody4[] PROGMEM = {
		{ NOTE_E5, 136 }, 
		{ NOTE_G5, 136 }, 
		{ NOTE_E6, 136 }, 
		{ NOTE_C6, 136 }, 
		{ NOTE_D6, 136 }, 
		{ NOTE_G6, 684 }, 
		{ NOTE_REST, 818 }, 
	};
	const uint16_t NUM_OF_NOTES4 = sizeof(melody4)/sizeof(melody4[0]);

}