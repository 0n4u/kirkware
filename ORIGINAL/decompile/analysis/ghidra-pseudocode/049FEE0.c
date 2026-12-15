/* Ghidra decompilation of payload RVA 0x49FEE0.
   Recorded boundary 105 bytes; Ghidra body 105 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0049fee0(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 unaff_RDI;
  
  lVar4 = FUN_004d29a0(0,0);
  if (lVar4 == 0) {
    lVar4 = 0x643c45;
  }
  FUN_0049fca8(param_1 + 0x48,lVar4);
  if (param_2 != (char *)0x0) {
    param_2 = (char *)FUN_004d29a0(0,param_2);
  }
  plVar1 = (longlong *)(param_1 + 0x58);
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x6731fc;
  }
  if ((char *)*plVar1 != param_2) {
    if ((char *)*plVar1 != (char *)0x0) {
      FUN_004c58e0();
    }
    *plVar1 = 0;
    if (param_2 != (char *)0x0) {
      cVar2 = *param_2;
      pcVar3 = param_2;
      while (cVar2 != '\0') {
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
      }
      lVar4 = FUN_004cb000(pcVar3 + (1 - (longlong)param_2));
      *plVar1 = lVar4;
      if (lVar4 != 0) {
        FUN_0056b4d0(lVar4,param_2,pcVar3 + (1 - (longlong)param_2),param_4,unaff_RDI);
      }
    }
  }
  return plVar1;
}

