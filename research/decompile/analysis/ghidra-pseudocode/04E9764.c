/* Ghidra decompilation of payload RVA 0x4E9764.
   Recorded boundary 156 bytes; Ghidra body 156 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_004e9764(void)

{
  short sVar1;
  short *psVar2;
  longlong lVar3;
  short *psVar5;
  short *psVar6;
  longlong lVar4;
  
  psVar2 = (short *)(*_DAT_0058f358)();
  psVar6 = psVar2;
  if (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    while (sVar1 != 0) {
      lVar3 = -1;
      do {
        lVar4 = lVar3;
        lVar3 = lVar4 + 1;
      } while (psVar6[lVar3] != 0);
      psVar6 = psVar6 + lVar4 + 2;
      sVar1 = *psVar6;
    }
    lVar3 = ((longlong)psVar6 + (2 - (longlong)psVar2) >> 1) * 2;
    psVar5 = (short *)FUN_004e0740(lVar3);
    psVar6 = (short *)0x0;
    if (psVar5 != (short *)0x0) {
      FUN_0056b4d0(psVar5,psVar2,lVar3);
      psVar6 = psVar5;
    }
    FUN_004e06e0(0);
    (*_DAT_0058f620)(psVar2);
  }
  return psVar6;
}

