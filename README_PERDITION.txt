Port de Pokepasta: Perdition (Godot) a PSX Funkin - solo canciones
===================================================================
Copia el CONTENIDO de esta carpeta encima de la raiz del repo (sobrescribe los
archivos modificados) y compila con `make` como siempre.

STORY MODE (3 semanas) / FREEPLAY (8 canciones)
 Week 2  PERDITION PT 1 : Prologue -> Strangled -> Curse
 Week 3  PERDITION PT 2 : 8F -> Malfunction -> Tarnished
 Week 4  PERDITION PT 3 : Homicide -> Strangled Mario Mix

NUEVOS
 iso/songs/<cancion>/   Inst.ogg, Voices.ogg y charts .json (easy/normal/hard iguales)
 iso/songs/pd1..pd4.mus.txt   pares de canciones XA (4 canales cada uno)
 iso/characters/<id>/   oponente de cada cancion (PNG 8bpp + .txt + .json)
 iso/stages/<fondo>/    fondo de cada cancion (2 paginas 8bpp)
 src/stages/perdition.c/.h   un solo codigo de escenario para los 8 fondos

MODIFICADOS (reemplazar)
 Makefile.tim, funkin.xml, iso/hud/hud1.png, iso/menu/hud1.png,
 src/psx/{audio.h,audio_def.h,stage.h,stage.c,stagedef_disc1.h}, src/menu/menu.c

QUE SE CONSERVA
 Notas, sustains, BPM (incl. la rampa de Curse) y foco de camara por compas.

QUE SE ELIMINO / SIMPLIFICO
 - Todas las mecanicas propias (UIs especiales, Pressure, efectos, eventos,
   cutscenes, transformaciones, bloques, 3D, tienda, overworld).
 - Notas de tipo especial (1-4) = notas normales. Las del 3er personaje
   (Tarnished / Strangled Mario Mix) se funden con el oponente.
 - Jugador siempre BF. Un solo oponente por cancion (Steven, S!3v3n, Carmine,
   A, Glitchy Red, Silver, Blue, Mateo). Iconos de salud generados del sprite.
 - Fondos: una sola imagen estatica por cancion (capas aplanadas, sin shaders).

AJUSTES POSIBLES
 - Velocidad: campo "speed" en iso/songs/<cancion>/*.json
 - Tamano/posicion de oponente: "scale" y "camera_position" en su .json
 - Las partidas guardadas viejas no son compatibles (StageId_Max cambia)

NOTA: no se pudo compilar ni probar el juego (faltan los archivos PsyQ);
los assets si se convirtieron con las herramientas del repo sin errores.
