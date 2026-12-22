/* Ghidra decompilation of payload RVA 0x1C6740.
   Recorded boundary 168 bytes; Ghidra body 168 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_001c6740(byte *param_1,ulonglong param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  
  param_3 = ~param_3;
  uVar3 = param_3;
  if (param_2 != 0) {
    do {
      param_2 = param_2 - 1;
      if (((*param_1 == 0x23) && (1 < param_2)) && ((param_1[1] == 0x23 && (param_1[2] == 0x23)))) {
        uVar3 = param_3;
      }
      uVar3 = uVar3 >> 8 ^
              *(uint *)(((ulonglong)(uVar3 & 0xff) ^ (ulonglong)*param_1) * 4 + 0x656440);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    return ~uVar3;
  }
  bVar1 = *param_1;
  pbVar2 = param_1 + 1;
  while (bVar1 != 0) {
    if (((bVar1 == 0x23) && (*pbVar2 == 0x23)) && (pbVar2[1] == 0x23)) {
      uVar3 = param_3;
    }
    uVar3 = uVar3 >> 8 ^ *(uint *)(((ulonglong)(uVar3 & 0xff) ^ (ulonglong)bVar1) * 4 + 0x656440);
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  }
  return ~uVar3;
}

