/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd037120
 * RVA: 0x437120
 * Ghidra symbol: FUN_1e5dd037120
 * Signature: undefined FUN_1e5dd037120(void)
 */

longlong FUN_1e5dd037120(longlong param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = 0;
  *(int *)(param_1 + 0xd5c) = param_2;
  lVar2 = lVar1;
  if (param_2 == 0) {
    if (param_3 != 0) {
      if (*(longlong *)(param_1 + 0xf8) != 0) {
        FUN_1e5dcff7940(param_1,3,2);
      }
      lVar1 = FUN_1e5dd0133d0(param_1,param_3,*(undefined8 *)(param_1 + 0xd38),0,
                              *(undefined4 *)(param_1 + 0xd58),0);
      if (*(longlong *)(param_1 + 0xf8) != 0) {
        FUN_1e5dcff7980(param_1,3);
      }
      lVar2 = 0;
      if (lVar1 != 0) goto LAB_1e5dd0371b1;
      FUN_1e5dd0317d0(param_3);
    }
    lVar2 = 0x1b;
  }
LAB_1e5dd0371b1:
  *(longlong *)(param_1 + 0xd40) = lVar1;
  *(undefined1 *)(param_1 + 0xd60) = 1;
  return lVar2;
}

