/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0faec0
 * RVA: 0x4FAEC0
 * Ghidra symbol: FUN_1e5dd0faec0
 * Signature: undefined FUN_1e5dd0faec0(void)
 */

undefined8 FUN_1e5dd0faec0(longlong param_1,ulonglong param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if ((DAT_1e5dd3e6391 == '\x02') && (DAT_1e5dd3e6390 == '\a')) {
    DAT_1e5dd3e6391 = 2;
    DAT_1e5dd3e6390 = 7;
    while( true ) {
      if (param_2 == 0) {
        return 0;
      }
      uVar3 = param_2;
      if (0x400 < param_2) {
        uVar3 = 0x400;
      }
      iVar1 = FUN_1e5dd0f9770(&DAT_1e5dd3e66e8,param_1,uVar3);
      if (iVar1 != 0) break;
      param_1 = param_1 + uVar3;
      param_2 = param_2 - uVar3;
    }
    uVar2 = FUN_1e5dd0f9d70(iVar1);
    return uVar2;
  }
  return 0xffffff77;
}

