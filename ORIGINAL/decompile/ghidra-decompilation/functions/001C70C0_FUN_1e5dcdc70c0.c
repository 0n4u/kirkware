/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc70c0
 * RVA: 0x1C70C0
 * Ghidra symbol: FUN_1e5dcdc70c0
 * Signature: undefined FUN_1e5dcdc70c0(void)
 */

uint FUN_1e5dcdc70c0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = param_1 >> 8 & 0xff;
  uVar1 = param_1 >> 0x10 & 0xff;
  fVar3 = (float)(param_2 >> 0x18) / 255.0;
  return ((int)((float)(int)((param_2 >> 8 & 0xff) - uVar2) * fVar3 + (float)uVar2) |
         ((int)((float)(int)((param_2 >> 0x10 & 0xff) - uVar1) * fVar3 + (float)uVar1) | 0xff00U) <<
         8) << 8 | (int)((float)(int)((param_2 & 0xff) - (param_1 & 0xff)) * fVar3 +
                        (float)(param_1 & 0xff));
}

