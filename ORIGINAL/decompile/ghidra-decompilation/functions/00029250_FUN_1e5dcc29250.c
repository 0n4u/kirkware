/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29250
 * RVA: 0x29250
 * Ghidra symbol: FUN_1e5dcc29250
 * Signature: undefined FUN_1e5dcc29250(void)
 */

undefined8 * FUN_1e5dcc29250(longlong param_1,undefined8 *param_2,longlong param_3)

{
  int iVar1;
  longlong *plVar2;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x58);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xa4) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xa4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  plVar2 = *(longlong **)(param_1 + 0x40);
  do {
    if (plVar2 == *(longlong **)(param_1 + 0x48)) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0xf;
      *(undefined1 *)param_2 = 0;
LAB_1e5dcc292bf:
      FUN_1e5dd0a02d0(param_1 + 0x58);
      return param_2;
    }
    if (*plVar2 == param_3) {
      FUN_1e5dcc0f400(param_2,plVar2 + 1);
      goto LAB_1e5dcc292bf;
    }
    plVar2 = plVar2 + 5;
  } while( true );
}

