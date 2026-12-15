/* Ghidra decompilation of payload RVA 0x1CDFC0.
   Recorded boundary 87 bytes; Ghidra body 87 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001cdfc0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint *puVar6;
  
  uVar4 = 0xffffffff;
  bVar1 = *param_1;
  pbVar2 = param_1 + 1;
  while (bVar1 != 0) {
    if (((bVar1 == 0x23) && (*pbVar2 == 0x23)) && (pbVar2[1] == 0x23)) {
      uVar4 = 0xffffffff;
    }
    uVar4 = uVar4 >> 8 ^ *(uint *)(((ulonglong)(uVar4 & 0xff) ^ (ulonglong)bVar1) * 4 + 0x656440);
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  }
  puVar6 = *(uint **)(_DAT_007ea8c8 + 0x4030);
  uVar5 = (longlong)*(int *)(_DAT_007ea8c8 + 0x4028);
  while (uVar3 = uVar5, uVar3 != 0) {
    uVar5 = uVar3 >> 1;
    if (puVar6[uVar5 * 4] < ~uVar4) {
      puVar6 = puVar6 + uVar5 * 4 + 4;
      uVar5 = uVar3 + (-1 - uVar5);
    }
  }
  if ((puVar6 != *(uint **)(_DAT_007ea8c8 + 0x4030) + (longlong)*(int *)(_DAT_007ea8c8 + 0x4028) * 4
      ) && (*puVar6 == ~uVar4)) {
    return *(undefined8 *)(puVar6 + 2);
  }
  return 0;
}

