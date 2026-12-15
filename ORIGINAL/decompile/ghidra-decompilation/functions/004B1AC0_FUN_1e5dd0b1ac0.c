/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1ac0
 * RVA: 0x4B1AC0
 * Ghidra symbol: FUN_1e5dd0b1ac0
 * Signature: undefined FUN_1e5dd0b1ac0(void)
 */

longlong FUN_1e5dd0b1ac0(byte *param_1)

{
  byte *pbVar1;
  uint7 uVar2;
  uint uVar3;
  
  pbVar1 = param_1 + 0x10;
  uVar3 = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    param_1 = *(byte **)param_1;
  }
  pbVar1 = param_1 + *(longlong *)pbVar1;
  uVar2 = (uint7)((ulonglong)pbVar1 >> 8);
  while( true ) {
    if (param_1 == pbVar1) {
      return CONCAT71(uVar2,uVar3 == 0);
    }
    uVar3 = (uint)(byte)(&DAT_1e5dd1f3700)
                        [(uVar3 + 0x10) * 0x10 + (uint)(byte)(&DAT_1e5dd1f3700)[*param_1]];
    if (uVar3 == 1) break;
    param_1 = param_1 + 1;
  }
  return (ulonglong)uVar2 << 8;
}

