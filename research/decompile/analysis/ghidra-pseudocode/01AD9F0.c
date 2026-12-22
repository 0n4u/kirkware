/* Ghidra decompilation of payload RVA 0x1AD9F0.
   Recorded boundary 110 bytes; Ghidra body 110 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ad9f0(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = _DAT_00b69a00;
  cVar1 = *(char *)((longlong)*(longlong **)(_DAT_00b69a00 + 8) + 0x19);
  plVar3 = *(longlong **)(_DAT_00b69a00 + 8);
  while (cVar1 == '\0') {
    FUN_001aeab0(&DAT_00b69a00,&DAT_00b69a00,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    FUN_0049c290(plVar3,0x28);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  _DAT_00b69a08 = 0;
  return;
}

