/* Ghidra decompilation of payload RVA 0x136A0.
   Recorded boundary 145 bytes; Ghidra body 145 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000136a0(void)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = *(int *)(_DAT_007ea8b8 + 0x20) + 1;
  plVar2 = (longlong *)(**(code **)(*_DAT_007ea8a8 + 0x240))();
  if (plVar2 != (longlong *)0x0) {
    pcVar1 = *(code **)(*plVar2 + 0x48);
    fVar4 = (float)(*pcVar1)(plVar2,0);
    fVar5 = (float)(*pcVar1)(plVar2,1);
    iVar3 = iVar3 + (int)((double)(fVar5 + fVar4) / *(double *)(_DAT_007ea8b8 + 0x28) +
                         _DAT_00683330);
  }
  return iVar3;
}

