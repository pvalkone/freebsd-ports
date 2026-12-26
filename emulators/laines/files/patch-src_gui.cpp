--- src/gui.cpp.orig	2026-11-17 06:54:44 UTC
+++ src/gui.cpp
@@ -64,7 +64,7 @@ void set_scaling_mode(bool smooth)
 
     // Recreate background texture
     SDL_DestroyTexture(background);
-    SDL_Surface* backSurface = IMG_Load("res/init.png");
+    SDL_Surface* backSurface = IMG_Load("%%DATADIR%%/init.png");
     background = SDL_CreateTextureFromSurface(renderer, backSurface);
     SDL_SetTextureColorMod(background, 60, 60, 60);
     SDL_FreeSurface(backSurface);
@@ -135,7 +135,7 @@ void init()
                                      WIDTH * last_window_size, HEIGHT * last_window_size, 0);
 
     // Set window icon:
-    SDL_Surface* icon = IMG_Load("res/laines_icon.png");
+    SDL_Surface* icon = IMG_Load("%%DATADIR%%/laines_icon.png");
     if (icon) {
         SDL_SetWindowIcon(window, icon);
         SDL_FreeSurface(icon);
@@ -158,11 +158,11 @@ void init()
             SDL_RenderSetLogicalSize(renderer, 0, 0);
     }
 
-    font = TTF_OpenFont("res/font.ttf", FONT_SZ);
+    font = TTF_OpenFont("%%DATADIR%%/font.ttf", FONT_SZ);
     keys = SDL_GetKeyboardState(0);
 
     // Initial background:
-    SDL_Surface* backSurface  = IMG_Load("res/init.png");
+    SDL_Surface* backSurface  = IMG_Load("%%DATADIR%%/init.png");
     background = SDL_CreateTextureFromSurface(renderer, backSurface);
     SDL_SetTextureColorMod(background, 60, 60, 60);
     SDL_FreeSurface(backSurface);
