/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfe0d0
 * RVA: 0x1FE0D0
 * Ghidra symbol: FUN_1e5dcdfe0d0
 * Signature: undefined FUN_1e5dcdfe0d0(void)
 */

void FUN_1e5dcdfe0d0(longlong param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  char in_stack_00000038;
  
  pcVar6 = 
  "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
  ;
  lVar4 = 0x1b;
  lVar5 = (longlong)(param_3 * *(int *)(param_1 + 0x40)) + *(longlong *)(param_1 + 0x30) +
          (longlong)param_2;
  do {
    lVar3 = 0x3d;
    puVar1 = (undefined1 *)(lVar5 + 1);
    do {
      uVar2 = 0xff;
      if (puVar1[(longlong)(pcVar6 + (-1 - lVar5))] != in_stack_00000038) {
        uVar2 = 0;
      }
      puVar1[-1] = uVar2;
      uVar2 = 0xff;
      if ((puVar1 + 2)[(longlong)(pcVar6 + (-2 - lVar5))] != in_stack_00000038) {
        uVar2 = 0;
      }
      *puVar1 = uVar2;
      lVar3 = lVar3 + -1;
      puVar1 = puVar1 + 2;
    } while (lVar3 != 0);
    pcVar6 = pcVar6 + 0x7a;
    lVar5 = lVar5 + *(int *)(param_1 + 0x40);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}

