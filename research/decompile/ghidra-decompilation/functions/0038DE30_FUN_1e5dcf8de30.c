/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8de30
 * RVA: 0x38DE30
 * Ghidra symbol: FUN_1e5dcf8de30
 * Signature: undefined FUN_1e5dcf8de30(void)
 */

uint FUN_1e5dcf8de30(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = -param_1;
  if ((int)-param_1 < 0) {
    uVar1 = param_1;
  }
  uVar2 = -param_2;
  if ((int)-param_2 < 0) {
    uVar2 = param_2;
  }
  uVar3 = ((int)uVar1 >> 0x10 & 0xffffU) * uVar2;
  uVar4 = uVar3 >> 0x10;
  uVar3 = uVar3 * 0x10000 + 0x2000;
  uVar2 = (uVar1 & 0xffff) * uVar2 + uVar3;
  uVar1 = uVar4 + 1;
  if (uVar3 <= uVar2) {
    uVar1 = uVar4;
  }
  uVar1 = uVar1 << 0x12 | uVar2 >> 0xe;
  if ((int)(param_1 ^ param_2) < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

