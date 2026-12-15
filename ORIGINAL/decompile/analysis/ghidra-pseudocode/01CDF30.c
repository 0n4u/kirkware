/* Ghidra decompilation of payload RVA 0x1CDF30.
   Recorded boundary 129 bytes; Ghidra body 129 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001cdf30(uint param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(_DAT_007ea8c8 + 0x4030);
  uVar2 = (longlong)*(int *)(_DAT_007ea8c8 + 0x4028);
  while (uVar1 = uVar2, uVar1 != 0) {
    uVar2 = uVar1 >> 1;
    if (puVar3[uVar2 * 4] < param_1) {
      puVar3 = puVar3 + uVar2 * 4 + 4;
      uVar2 = uVar1 + (-1 - uVar2);
    }
  }
  if ((puVar3 != *(uint **)(_DAT_007ea8c8 + 0x4030) + (longlong)*(int *)(_DAT_007ea8c8 + 0x4028) * 4
      ) && (*puVar3 == param_1)) {
    return *(undefined8 *)(puVar3 + 2);
  }
  return 0;
}

