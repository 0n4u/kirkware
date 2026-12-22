/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d3330
 * RVA: 0x4D3330
 * Ghidra symbol: FUN_1e5dd0d3330
 * Signature: undefined FUN_1e5dd0d3330(void)
 */

uint FUN_1e5dd0d3330(uint param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  
  uVar3 = param_1 & 0x7fffffff;
  if (uVar3 < 0x4b000000) {
    if (uVar3 < 0x3f800000) {
      param_1 = param_1 & 0x80000000;
      if (0x3effffff < uVar3) {
        param_1 = param_1 | 0x3f800000;
      }
    }
    else {
      uVar5 = 0x96 - (uVar3 >> 0x17);
      bVar4 = (byte)uVar5;
      bVar2 = bVar4 & 0x1f;
      bVar1 = (uVar5 & 0x1f) == 0;
      param_1 = (param_1 >> bVar2) +
                (uint)(byte)(bVar1 * (0x96 < uVar3 >> 0x17) |
                            !bVar1 * ((param_1 >> bVar2 - 1 & 1) != 0)) << (bVar4 & 0x1f);
    }
  }
  return param_1;
}

