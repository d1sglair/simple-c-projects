#include <SDL2/SDL.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
    // SDL'yi başlat
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        printf("SDL başlatılamadı: %s\n", SDL_GetError());
        return 1;
    }

    // Pencere oluştur
    SDL_Window *window = SDL_CreateWindow("SDL Penceresi",
                                          SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                                          640, 480, SDL_WINDOW_SHOWN);
    if (!window) {
        printf("Pencere oluşturulamadı: %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    // 3 saniye bekleyip pencereyi kapat
    SDL_Delay(3000);

    // SDL kaynaklarını temizle
    SDL_DestroyWindow(window);
    SDL_Quit();
    
    return 0;
}
