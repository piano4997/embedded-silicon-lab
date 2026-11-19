/* Classifies a poker hand (K.N. King Section 10.5 — adaptado a C99 Plan Silicio) */

#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define NUM_RANKS 13U
#define NUM_SUITS 4U
#define NUM_CARDS 5U

void read_cards(uint8_t num_in_rank[NUM_RANKS], uint8_t num_in_suit[NUM_SUITS]);
void analyze_hand(const uint8_t num_in_rank[NUM_RANKS], const uint8_t num_in_suit[NUM_SUITS], bool *straight, bool *flush, bool *four, bool *three, uint8_t *pairs);
void print_result(bool straight, bool flush, bool four, bool three, uint8_t pairs);

int main(void) {

/* Variables externas (Cap. 10) */
uint8_t num_in_rank[NUM_RANKS];
uint8_t num_in_suit[NUM_SUITS];
bool straight = false;
bool flush = false;
bool four = false;
bool three = false;
uint8_t pairs = 0U;

    for (;;) {
        read_cards(num_in_rank, num_in_suit);
        analyze_hand(num_in_rank, num_in_suit, &straight, &flush, &four, &three, &pairs);
        print_result(straight, flush, four, three, pairs);
    }

    return 0;
}

void read_cards(uint8_t num_in_rank[NUM_RANKS], uint8_t num_in_suit[NUM_SUITS]) {
    bool card_exists[NUM_RANKS][NUM_SUITS];
    int32_t ch = 0;
    int32_t rank_ch = 0;
    int32_t suit_ch = 0;
    bool bad_card = false;
    uint8_t cards_read = 0U;
    uint8_t rank = 0;
    uint8_t suit = 0;

    for (rank = 0U; rank < NUM_RANKS; rank++) {
        num_in_rank[rank] = 0U;
        for (suit = 0U; suit < NUM_SUITS; suit++) {
            card_exists[rank][suit] = false;
        }
    }

    for (suit = 0U; suit < NUM_SUITS; suit++) {
        num_in_suit[suit] = 0U;
    }

    while (cards_read < NUM_CARDS) {
        bad_card = false;

        printf("Enter a card: ");

        rank_ch = getchar();
        switch (rank_ch) {
            case EOF:           exit(EXIT_SUCCESS);
            case '0':           exit(EXIT_SUCCESS);
            case '2':           rank = 0U; break;
            case '3':           rank = 1U; break;
            case '4':           rank = 2U; break;
            case '5':           rank = 3U; break;
            case '6':           rank = 4U; break;
            case '7':           rank = 5U; break;
            case '8':           rank = 6U; break;
            case '9':           rank = 7U; break;
            case 't': case 'T': rank = 8U; break;
            case 'j': case 'J': rank = 9U; break;
            case 'q': case 'Q': rank = 10U; break;
            case 'k': case 'K': rank = 11U; break;
            case 'a': case 'A': rank = 12U; break;
            default:            bad_card = true; break;
        }

        suit_ch = getchar();
        switch (suit_ch) {
            case 'c': case 'C': suit = 0U; break;
            case 'd': case 'D': suit = 1U; break;
            case 'h': case 'H': suit = 2U; break;
            case 's': case 'S': suit = 3U; break;
            default:            bad_card = true; break;
        }

        while ((ch = getchar()) != '\n' && ch != EOF) {
            if (ch != ' ') {
                bad_card = true;
            }
        }

        if (bad_card) {
            printf("Bad card; ignored.\n");
        } else if (card_exists[rank][suit]) {
            printf("Duplicate card; ignored.\n");
        } else {
            num_in_rank[rank]++;
            num_in_suit[suit]++;
            card_exists[rank][suit] = true;
            cards_read++;
        }
    }
}

void analyze_hand(const uint8_t num_in_rank[NUM_RANKS], const uint8_t num_in_suit[NUM_SUITS], bool *straight, bool *flush, bool *four, bool *three, uint8_t *pairs){
    uint8_t num_consec = 0U;
    uint8_t rank = 0U;
    uint8_t suit = 0U;
    *straight = false;
    *flush = false;
    *four = false;
    *three = false;
    *pairs = 0;

    /* Verificar color (flush) */
    for (suit = 0U; suit < NUM_SUITS; suit++) {
        if (num_in_suit[suit] == NUM_CARDS) {
            *flush = true;
        }
    }

    /* Verificar escalera (straight) */
    rank = 0U;
    while (rank < NUM_RANKS && num_in_rank[rank] == 0U) {
        rank++;
    }
    for (; rank < NUM_RANKS && num_in_rank[rank] > 0U; rank++) {
        num_consec++;
    }
    if (num_consec == NUM_CARDS) {
        *straight = true;
        return;
    }

    /* Verificar póquer, tercia y pares */
    for (rank = 0U; rank < NUM_RANKS; rank++) {
        if (num_in_rank[rank] == 4U) {
            *four = true;
        }
        if (num_in_rank[rank] == 3U) {
            *three = true;
        }
        if (num_in_rank[rank] == 2U) {
            (*pairs)++;
        }
    }
}

void print_result(bool straight, bool flush, bool four, bool three, uint8_t pairs) {
    if (straight && flush) {
        printf("Straight flush\n");
    } else if (four) {
        printf("Four of a kind\n");
    } else if (three && pairs == 1U) {
        printf("Full house\n");
    } else if (flush) {
        printf("Flush\n");
    } else if (straight) {
        printf("Straight\n");
    } else if (three) {
        printf("Three of a kind\n");
    } else if (pairs == 2U) {
        printf("Two pairs\n");
    } else if (pairs == 1U) {
        printf("Pair\n");
    } else {
        printf("High card\n");
    }

    printf("\n");
}
