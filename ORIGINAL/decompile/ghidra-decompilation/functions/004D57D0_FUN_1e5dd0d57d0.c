/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d57d0
 * RVA: 0x4D57D0
 * Ghidra symbol: FUN_1e5dd0d57d0
 * Signature: undefined FUN_1e5dd0d57d0(void)
 */

ulonglong FUN_1e5dd0d57d0(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  uint uVar4;
  
  *param_2 = 0;
  uVar1 = *param_1;
  uVar4 = (uint)uVar1;
  if (((uVar1 - 0x41 < 0x1a) || (uVar1 - 0x61 < 0x1a)) && (param_1[1] == 0x3a)) {
    if (param_1[2] == 0) {
      uVar3 = FUN_1e5dd0c5c00(2);
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 - 0x41 < 0x1a) {
      uVar4 = uVar1 + 0x20;
    }
    uVar3 = (ulonglong)(uVar4 - 0x60);
  }
  else {
    iVar2 = _getdrive();
    uVar3 = CONCAT44(extraout_var,iVar2);
  }
  *param_2 = (int)uVar3;
  return CONCAT71((int7)(uVar3 >> 8),1);
}

