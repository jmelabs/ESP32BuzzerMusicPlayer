#ifndef SMB0_SONG_H
#define SMB0_SONG_H

#include <Arduino.h>
#include "notes.h"

namespace SMB_LVL_COMPLETE {

	const Note melody0[] PROGMEM = {
		{NOTE_G3, 137},
		{NOTE_C4, 137},
		{NOTE_E4, 137},
		{NOTE_G4, 137},
		{NOTE_C5, 137},
		{NOTE_E5, 137},
		{NOTE_G5, 413},
		{NOTE_E5, 413},
		{NOTE_GS3, 137},
		{NOTE_C4, 137},
		{NOTE_DS4, 137},
		{NOTE_GS4, 137},
		{NOTE_C5, 137},
		{NOTE_DS5, 137},
		{NOTE_GS5, 413},
		{NOTE_DS5, 413},
		{NOTE_AS3, 137},
		{NOTE_D4, 137},
		{NOTE_F4, 137},
		{NOTE_AS4, 137},
		{NOTE_D5, 137},
		{NOTE_F5, 137},
		{NOTE_AS5, 413},
		{NOTE_AS5, 137},
		{NOTE_AS5, 137},
		{NOTE_AS5, 137},
		{NOTE_E5, 413}
	};
	const uint16_t NUM_OF_NOTES0 = sizeof(melody0)/sizeof(melody0[0]);

	const Note melody2[] PROGMEM = {
		{NOTE_REST, 137},
		{NOTE_E3, 137},
		{NOTE_G3, 137},
		{NOTE_C4, 137},
		{NOTE_E4, 137},
		{NOTE_G4, 137},
		{NOTE_C5, 413},
		{NOTE_G4, 413},
		{NOTE_REST, 137},
		{NOTE_DS3, 137},
		{NOTE_GS3, 137},
		{NOTE_C4, 137},
		{NOTE_DS4, 137},
		{NOTE_GS4, 137},
		{NOTE_C5, 413},
		{NOTE_GS4, 413},
		{NOTE_REST, 137},
		{NOTE_F3, 137},
		{NOTE_AS3, 137},
		{NOTE_D4, 137},
		{NOTE_F4, 137},
		{NOTE_AS4, 137},
		{NOTE_D5, 413},
		{NOTE_D5, 413},
		{NOTE_C6, 413}
	};
	const uint16_t NUM_OF_NOTES2 = sizeof(melody2)/sizeof(melody2[0]);

	const Note melody4[] PROGMEM = {
		{NOTE_REST, 413},
		{NOTE_C3, 137},
		{NOTE_E3, 137},
		{NOTE_G3, 137},
		{NOTE_E4, 413},
		{NOTE_C4, 413},
		{NOTE_REST, 413},
		{NOTE_C3, 137},
		{NOTE_DS3, 137},
		{NOTE_GS3, 137},
		{NOTE_DS4, 413},
		{NOTE_C4, 413},
		{NOTE_REST, 413},
		{NOTE_D3, 137},
		{NOTE_F3, 137},
		{NOTE_AS3, 137},
		{NOTE_F4, 413},
		{NOTE_D4, 137},
		{NOTE_D4, 137},
		{NOTE_D4, 137},
		{NOTE_C4, 413}
	};
	const uint16_t NUM_OF_NOTES4 = sizeof(melody4)/sizeof(melody4[0]);

	const Note melody1[] PROGMEM = {
	};
	const uint16_t NUM_OF_NOTES1 = sizeof(melody1)/sizeof(melody1[0]);

	const Note melody3[] PROGMEM = {
	};
	const uint16_t NUM_OF_NOTES3 = sizeof(melody3)/sizeof(melody3[0]);

}

#endif
