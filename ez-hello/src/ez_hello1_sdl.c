#include <stdio.h>
#include <SDL2/SDL.h>

int main(void)
{
       /*  printf("Hello world\n"); */

        if (SDL_Init(SDL_INIT_VIDEO) != 0) {
                printf("error: initializing SDL: %s\n", SDL_GetError());
                return 1;
        }

        printf("Initialization successful!\n");

        /* clean up */
        SDL_Quit();

        return 0;

}
