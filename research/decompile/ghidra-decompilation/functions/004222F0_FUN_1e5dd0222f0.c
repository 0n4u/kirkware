/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0222f0
 * RVA: 0x4222F0
 * Ghidra symbol: FUN_1e5dd0222f0
 * Signature: undefined FUN_1e5dd0222f0(void)
 */

ulonglong FUN_1e5dd0222f0(longlong param_1)

{
  ulonglong uVar1;
  
  if ((*(char *)(param_1 + 0xa44) != '\0') || (*(char *)(param_1 + 0xa36) != '\0')) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x750) != 0) {
      uVar1 = FUN_1e5dd03e590(param_1,*(longlong *)(param_1 + 0x18) + 0x698,"MDTM %s");
      if ((int)uVar1 == 0) {
        FUN_1e5dd0211d0(param_1,0x12);
        uVar1 = uVar1 & 0xffffffff;
      }
      return uVar1;
    }
  }
  uVar1 = FUN_1e5dd0234e0();
  return uVar1;
}

