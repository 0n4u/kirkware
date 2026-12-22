/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfe170
 * RVA: 0x1FE170
 * Ghidra symbol: FUN_1e5dcdfe170
 * Signature: undefined FUN_1e5dcdfe170(void)
 */

void FUN_1e5dcdfe170(longlong param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  char in_stack_00000038;
  
  pcVar1 = 
  "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
  ;
  lVar6 = 0x1b;
  puVar5 = (undefined4 *)
           (*(longlong *)(param_1 + 0x38) +
           ((longlong)(param_3 * *(int *)(param_1 + 0x40)) + (longlong)param_2) * 4);
  do {
    lVar4 = 0x3d;
    puVar3 = puVar5;
    do {
      uVar2 = 0;
      if (*pcVar1 == in_stack_00000038) {
        uVar2 = 0xffffffff;
      }
      *puVar3 = uVar2;
      uVar2 = 0;
      if (pcVar1[1] == in_stack_00000038) {
        uVar2 = 0xffffffff;
      }
      pcVar1 = pcVar1 + 2;
      puVar3[1] = uVar2;
      lVar4 = lVar4 + -1;
      puVar3 = puVar3 + 2;
    } while (lVar4 != 0);
    puVar5 = puVar5 + *(int *)(param_1 + 0x40);
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}

