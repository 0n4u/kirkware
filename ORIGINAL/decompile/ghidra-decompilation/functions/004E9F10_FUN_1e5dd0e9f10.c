/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e9f10
 * RVA: 0x4E9F10
 * Ghidra symbol: FUN_1e5dd0e9f10
 * Signature: undefined FUN_1e5dd0e9f10(void)
 */

ulonglong FUN_1e5dd0e9f10(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_1e5dd3e5c90 != 0) {
    uVar3 = FUN_1e5dd0e9f40();
    return uVar3;
  }
  if ((param_1 != (ushort *)0x0) && (param_2 != (ushort *)0x0)) {
    if (param_3 != 0) {
      do {
        uVar1 = *param_1;
        uVar4 = (uint)uVar1;
        param_1 = param_1 + 1;
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        uVar5 = (uint)uVar2;
        if ((uint)uVar1 != (uint)uVar2) {
          uVar4 = uVar1 + 0x20;
          if (0x19 < uVar1 - 0x41) {
            uVar4 = (uint)uVar1;
          }
          uVar5 = uVar2 + 0x20;
          if (0x19 < uVar2 - 0x41) {
            uVar5 = (uint)uVar2;
          }
        }
      } while (((uVar4 - uVar5 == 0) && (uVar4 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
      return (ulonglong)(uVar4 - uVar5);
    }
    return 0;
  }
  uVar3 = FUN_1e5dd0e6bc0();
  return uVar3;
}

