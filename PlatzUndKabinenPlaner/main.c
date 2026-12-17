#include <stdio.h>
#include <stdlib.h>

typedef struct { /* Vorlage für den Trainingswunsch */
	char team_name[32];
	int team; /* Definition der Teams */
	int priority; /* Definition der Priorität der Teams */
	int time_slots; /* Definition der gewünschten Trainingszeit */
	int half_pitches; /* Definition der Plätze; in Hälfte, da Teams nicht immer den ganzen Platz brauchen */
	int scheduled; /* Ob der Wunsch akzeptiert wird oder nicht */

} Request_t;

int main(void) {

	/* Speicher mit malloc reservieren, NULL prüfen, Testwünsche eintragen und ausgeben */

	int num_request = 4;

	Request_t* request = malloc((size_t)num_request * sizeof(Request_t));

	if (request == NULL) {
		printf("Fehler: Speicher konnte nicht reserviert werden.\n");

		return 1;
	}



	/* Issue #6: Priorität je nach Team setzen (1 = Kampfmannschaft ... 4 = Nachwuchs) */


	/* Issue #7: Wünsche nach Priorität sortieren */


	/* Issue #8: Belegte Plätze und Kabinen pro Zeitslot anlegen */


	/* Issue #9: Wünsche durchgehen und vergeben, wenn Slot, Platz und Kabine passen */


	/* Issue #10: Den fertigen Plan ausgeben */

	/* Den Speicher freigeben */

	free(request);
	request = NULL;



	return 0;
}