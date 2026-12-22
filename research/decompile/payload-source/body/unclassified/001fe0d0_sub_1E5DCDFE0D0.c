// RVA 0x1fe0d0  size 155 B  kind function
// class -
// symbol sub_1E5DCDFE0D0  category unclassified
// body is Hex-Rays output, unmodified: 001fe0d0.c
// RVA 0x1FE0D0  EA 0x1E5DCDFE0D0  size 155
// name sub_1E5DCDFE0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFE0D0(__int64 a1, int a2, int a3, __int64 a4, int a5, int a6, unsigned __int8 a7)
{
  const char *v7; // r11
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // rax
  const char *v12; // r8
  __int64 v13; // rdx
  bool v14; // zf
  char v15; // cl
  char v16; // cl
  __int64 result; // rax

  v7 = "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX "
       "      XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X     "
       "    -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    "
       "X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X"
       "...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -    "
       "       X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X      "
       "    -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX  "
       " X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX"
       "    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    "
       "X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   - "
       " X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -  "
       " X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   - "
       " X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X...."
       "....X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X"
       "...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-"
       "X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X......"
       ".......X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -"
       "   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX  "
       "        -   X...........X -             X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------"
       "------------------    X..........X -             X.X  X..X   -       -X.......X-       X.......X       -    XX   "
       "        XX    -           -    X..........X -             XX    X..X  -       - X.....X -        X.....X        -"
       "   X.X           X.X   -           -     X........X  -                   X..X  -       -  X...X  -         X...X "
       "        -  X..X           X..X  -           -     X........X  -                    XX   -       -   X.X   -      "
       "    X.X          - X...XXXXXXXXXXXXX...X -           -     XXXXXXXXXX  -             -------------       -    X  "
       "  -           X           -X.....................X-           -------------------                                "
       " ----------------------------------- X...XXXXXXXXXXXXX...X -                                                     "
       "                                            -  X..X           X..X  -                                            "
       "                                                     -   X.X           X.X   -                                   "
       "                                                              -    XX           XX    -                          "
       "                 ";
  v9 = 27;
  v10 = a2 + *(_QWORD *)(a1 + 48) + *(_DWORD *)(a1 + 64) * a3;
  do
  {
    v11 = v10 + 1;
    v12 = &v7[-v10];
    v13 = 61;
    do
    {
      v14 = v12[v11 - 1] == a7;
      v11 += 2;
      v15 = -1;
      if ( !v14 )
        v15 = 0;
      *(_BYTE *)(v11 - 3) = v15;
      v16 = -1;
      if ( v12[v11 - 2] != a7 )
        v16 = 0;
      *(_BYTE *)(v11 - 2) = v16;
      --v13;
    }
    while ( v13 );
    result = *(int *)(a1 + 64);
    v7 += 122;
    v10 += result;
    --v9;
  }
  while ( v9 );
  return result;
}

