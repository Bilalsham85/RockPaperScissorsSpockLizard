#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef enum { Rock, Lizard, Scissors, paper, spock } card;

int main(void) {
  card shap = Rock;
  int agent;
  char item;
  char s;
  char e;
  int AgentScore = 0;
  int PlayerScore = 0;
  printf("Welcome to   ✂️ 🗒️ 🖖 🦎\n");
  printf("select an item\n");
  item = getchar(); // scanf("%c", &item);
  if (item == 'e')
    return 0;
  else if (item == 's')
    printf("Starting the game\n");
  else
    puts("");
  while (1) {
    printf("enter the shap\n");
    scanf(" %d", &shap);
    if (shap != 0 && shap != 1 && shap != 2 && shap != 3 && shap != 4) {
      printf(" Shape key %d does not exist. Try again\n", shap);
      continue;
    }

    srand((unsigned)time(NULL));
    agent = rand() % 5;
    printf("%d\n", agent);

    switch (shap) {
    case Rock:
      if (agent == Scissors || agent == Lizard) {
        ++PlayerScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);

      } else if (agent == paper || agent == spock) {
        ++AgentScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);
      }

      break;
    case Lizard:
      if (agent == paper || agent == spock) {
        ++PlayerScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);

      } else if (agent == Rock || agent == Scissors) {
        ++AgentScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);
      }

      break;
    case Scissors:
      if (agent == Lizard || agent == paper) {
        ++PlayerScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);

      } else if (agent == Rock || agent == spock) {
        ++AgentScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);
      }

      break;
    case paper:
      if (agent == Rock || agent == spock) {
        ++PlayerScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);

      } else if (agent == Lizard || agent == Scissors) {
        ++AgentScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);
      }

      break;
    case spock:
      if (agent == Scissors || agent == Rock) {
        ++PlayerScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);

      } else if (agent == paper || agent == Lizard) {
        ++AgentScore;
        printf("agent : player   %d:%d\n", AgentScore, PlayerScore);
      }

      break;
    }
    if ((AgentScore == 5 || PlayerScore == 5) && AgentScore > PlayerScore) {
      printf("Agent is the winner\n");
      return 0;
    }
    if ((AgentScore == 5 || PlayerScore == 5) && AgentScore > PlayerScore) {
      printf("Agent is the winner\n");
      return 0;
    }
  }
}
