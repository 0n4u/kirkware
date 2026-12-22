// RVA 0x1fe170  size 142 B  kind function
// class -
// symbol sub_1E5DCDFE170  category unclassified
// body is Hex-Rays output, unmodified: 001fe170.c
// RVA 0x1FE170  EA 0x1E5DCDFE170  size 142
// name sub_1E5DCDFE170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCDFE170(__int64 a1, int a2, int a3, __int64 a4, int a5, int a6, char a7)
{
  const char *result; // rax
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx

  result = "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          -"
           " XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X"
           "..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -          "
           " X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X          "
           "  -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X."
           ".X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.X"
           "XXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -"
           "          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X"
           "  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X...."
           "X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X"
           "...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X.."
           "X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X       "
           "  -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X."
           "X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -       "
           "    X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X"
           "..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X."
           "X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-  "
           " X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X  "
           "  ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X -          "
           "   X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X.........."
           "X -             X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -  "
           "  X..........X -             XX    X..X  -       - X.....X -        X.....X        -   X.X           X.X   - "
           "          -     X........X  -                   X..X  -       -  X...X  -         X...X         -  X..X      "
           "     X..X  -           -     X........X  -                    XX   -       -   X.X   -          X.X          "
           "- X...XXXXXXXXXXXXX...X -           -     XXXXXXXXXX  -             -------------       -    X    -          "
           " X           -X.....................X-           -------------------                                 --------"
           "--------------------------- X...XXXXXXXXXXXXX...X -                                                          "
           "                                       -  X..X           X..X  -                                             "
           "                                                    -   X.X           X.X   -                                "
           "                                                                 -    XX           XX    -                   "
           "                        ";
  v9 = 27;
  v10 = *(_QWORD *)(a1 + 56) + 4 * (a2 + (__int64)(*(_DWORD *)(a1 + 64) * a3));
  do
  {
    v11 = v10;
    v12 = 61;
    do
    {
      v13 = 0;
      v11 += 8;
      if ( *result == a7 )
        v13 = -1;
      *(_DWORD *)(v11 - 8) = v13;
      v14 = 0;
      if ( result[1] == a7 )
        v14 = -1;
      result += 2;
      *(_DWORD *)(v11 - 4) = v14;
      --v12;
    }
    while ( v12 );
    v10 += 4LL * *(int *)(a1 + 64);
    --v9;
  }
  while ( v9 );
  return result;
}

