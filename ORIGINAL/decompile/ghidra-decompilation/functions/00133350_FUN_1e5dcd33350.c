/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd33350
 * RVA: 0x133350
 * Ghidra symbol: FUN_1e5dcd33350
 * Signature: undefined FUN_1e5dcd33350(void)
 */

undefined4 FUN_1e5dcd33350(longlong param_1,uint param_2,undefined4 param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  if (0 < (int)param_2) {
    plVar1 = (longlong *)(param_1 + 0x46d8);
    uVar2 = (ulonglong)param_2;
    do {
      if (*plVar1 != 0) {
        thunk_FUN_1e5dd0e06e0();
        *plVar1 = 0;
        plVar1[-1] = 0;
      }
      if (plVar1[1] != 0) {
        thunk_FUN_1e5dd0e06e0();
        plVar1[1] = 0;
        plVar1[3] = 0;
      }
      if (plVar1[2] != 0) {
        thunk_FUN_1e5dd0e06e0();
        plVar1[2] = 0;
      }
      plVar1 = plVar1 + 0xc;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return param_3;
}

