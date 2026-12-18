#include <stdio.h>
#include <stdlib.h>

typedef struct { /* Vorlage für den Trainingswunsch */
	char team_name[32]; /* Namen für die verschiedenen Teams */
	int category_id; /* "Erste Mannschaft", "Zweite Mannschaft", "Nachwuchs" */
	int team_id; /* 1 = KM, 2 = 1b, 3 = 1c, ... , 10 = U8 */
	int priority; /* Definition der Priorität der Teams */
	int slots[3];/* Definition der gewünschten Trainingszeit */
	int slot_count; /* */
	int half_pitches[3]; /* Definition der Plätze; in Hälfte, da Teams nicht immer den ganzen Platz brauchen */
	int scheduled; /* Ob der Wunsch akzeptiert wird oder nicht */

} Request_t;

const char* category_names[4] = {
		"Unbekannt",
		"Erste Mannschaft",
		"Zweite Mannschaften",
		"Nachwuchs"
};

const char* slot_names[20] = {
	"Mo 15:30", "Mo 17:00", "Mo 18:30", "Mo 20:00",
	"Di 15:30", "Di 17:00", "Di 18:30", "Di 20:00",
	"Mi 15:30", "Mi 17:00", "Mi 18:30", "Mi 20:00",
	"Do 15:30", "Do 17:00", "Do 18:30", "Do 20:00",
	"Fr 15:30", "Fr 17:00", "Fr 18:30", "Fr 20:00"
};

int main(void) {

	/* Speicher mit malloc reservieren */

	int num_request = 4;

	Request_t* request = malloc((size_t)num_request * sizeof(Request_t));

	if (request == NULL) {
		printf("Fehler: Speicher konnte nicht reserviert werden.\n");

		return 1;
	}

	/* Testwünsche eintragen */

	request[0].team_id = 1;
	request[0].slots[0] = 3;
	request[0].slots[1] = 11;
	request[0].slots[2] = 19;
	request[0].slot_count = 3;
	request[0].half_pitches[0] = 2;
	request[0].half_pitches[1] = 2;
	request[0].half_pitches[2] = 2;
	request[0].scheduled = 0;

	request[1].team_id = 2;
	request[1].slots[0] = 2;
	request[1].slots[1] = 10;
	request[1].slots[2] = 15;
	request[1].slot_count = 3;
	request[1].half_pitches[0] = 2;
	request[1].half_pitches[1] = 2;
	request[1].half_pitches[2] = 1;
	request[1].scheduled = 0;

	request[2].team_id = 6;
	request[2].slots[0] = 2;
	request[2].slots[1] = 9;
	request[2].slots[2] = 14;
	request[2].slot_count = 3;
	request[2].half_pitches[0] = 2;
	request[2].half_pitches[1] = 1;
	request[2].half_pitches[2] = 1;
	request[2].scheduled = 0;

	/* Issue #6: Priorität je nach Team setzen (1 = Kampfmannschaft ... 10 = U8) */

	int i = 0;

	while (i < num_request) {
		if (request[i].team_id == 1) {			/* Kampfmannschaft */
			request[i].category_id = 1;
			request[i].priority = 1;
		}
		else if (request[i].team_id == 2) {			/* 1b */
			request[i].category_id = 2;
			request[i].priority = 2;
		}
		else if (request[i].team_id == 3) {			/* 1c */
			request[i].category_id = 2;
			request[i].priority = 3;
		}
		else if ((request[i].team_id >= 4) && (request[i].team_id <= 10)) {
			request[i].category_id = 3;										/* Nachwuchs */
			request[i].priority = request[i].team_id;
		}

		else {
			request[i].category_id = 0;
			printf("Warnung: Unbekannte team_id %d bei Index %d\n", request[i].team_id, i);
		}
		i++;
	}
	if (request[0].category_id >= 0 && request[0].category_id < 4)
		printf("Kategorie: %s\n", category_names[request[0].category_id]);





	/* Issue #7: Wünsche nach Priorität sortieren */


	/* Issue #8: Belegte Plätze und Kabinen pro Zeitslot anlegen */


	/* Issue #9: Wünsche durchgehen und vergeben, wenn Slot, Platz und Kabine passen */


	/* Issue #10: Den fertigen Plan ausgeben */

	/* Den Speicher freigeben */

	free(request);
	request = NULL;



	return 0;
}