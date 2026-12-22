/* Ghidra decompilation of payload RVA 0x284350.
   Recorded boundary 261 bytes; Ghidra body 261 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00284350(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar2 = _DAT_00b6a210;
  if (param_2 != (longlong *)&DAT_00b6a210) {
    FUN_000633e0(&DAT_00b6a210,&DAT_00b6a210,_DAT_00b6a210[1]);
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2[2] = (longlong)plVar2;
    _DAT_00b6a218 = 0;
    lVar5 = FUN_002f06f0(&DAT_00b6a210,*(undefined8 *)(*param_2 + 8),_DAT_00b6a210);
    _DAT_00b6a210[1] = lVar5;
    _DAT_00b6a218 = param_2[1];
    plVar2 = (longlong *)_DAT_00b6a210[1];
    if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      plVar3 = (longlong *)*plVar2;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar3 + 0x19);
        plVar2 = plVar3;
        plVar3 = (longlong *)*plVar3;
      }
      *_DAT_00b6a210 = (longlong)plVar2;
      lVar5 = *(longlong *)(_DAT_00b6a210[1] + 0x10);
      cVar1 = *(char *)(lVar5 + 0x19);
      lVar4 = _DAT_00b6a210[1];
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(longlong *)(lVar5 + 0x10) + 0x19);
        lVar4 = lVar5;
        lVar5 = *(longlong *)(lVar5 + 0x10);
      }
      _DAT_00b6a210[2] = lVar4;
      return;
    }
    *_DAT_00b6a210 = (longlong)_DAT_00b6a210;
    _DAT_00b6a210[2] = (longlong)_DAT_00b6a210;
  }
  return;
}

