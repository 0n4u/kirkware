/* Ghidra decompilation of payload RVA 0x1D44B0.
   Recorded boundary 120 bytes; Ghidra body 120 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001d44b0(int param_1,undefined8 param_2,uint param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_1;
  if ((*(char *)(lVar4 + 0xe50 + _DAT_007ea8c8) != '\0') &&
     (fVar1 = *(float *)(_DAT_007ea8c8 + 0x3898 + lVar4 * 4), 0.0 <= fVar1)) {
    if (fVar1 == 0.0) {
LAB_001d450b:
      cVar2 = FUN_001d63b0(param_1 + 0x28f);
      return cVar2 != '\0';
    }
    if (((param_3 & 1) != 0) && (*(float *)(_DAT_007ea8c8 + 0x70) < fVar1)) {
      iVar3 = FUN_001d3cb0(fVar1 - *(float *)(_DAT_007ea8c8 + 0x18),fVar1,param_3 & 1,
                           *(undefined4 *)(_DAT_007ea8c8 + 0x74));
      param_1 = (int)lVar4;
      if (0 < iVar3) goto LAB_001d450b;
    }
  }
  return false;
}

