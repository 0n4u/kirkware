/* Ghidra decompilation of payload RVA 0x611A0.
   Recorded boundary 290 bytes; Ghidra body 290 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000611a0(longlong *param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plStack_48;
  undefined8 uStack_40;
  longlong *plStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar5 = (longlong *)*param_1;
  plVar3 = (longlong *)plVar5[1];
  uStack_30 = 0;
  cVar2 = *(char *)((longlong)plVar3 + 0x19);
  plVar4 = plVar5;
  plStack_38 = plVar3;
  while (cVar2 == '\0') {
    plStack_38 = plVar3;
    cVar2 = FUN_0002e140(plVar3 + 4,param_2);
    plVar6 = plVar3;
    if (-1 >= cVar2) {
      plVar6 = plVar4;
    }
    uStack_30 = (uint)(-1 < cVar2);
    plVar4 = plVar3 + 2;
    if (-1 < cVar2) {
      plVar4 = plVar3;
    }
    plVar3 = (longlong *)*plVar4;
    plVar4 = plVar6;
    cVar2 = *(char *)((longlong)plVar3 + 0x19);
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') ||
     (cVar2 = FUN_0002e140(param_2,plVar4 + 4), cVar2 < '\0')) {
    if (param_1[1] == 0x38e38e38e38e38e) {
      FUN_0002d740();
      pcVar1 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar1)();
      return plVar5;
    }
    uStack_40 = (longlong *)0x0;
    plStack_48 = param_1;
    plVar3 = (longlong *)FUN_0049bee4(0x48);
    uStack_40 = plVar3;
    FUN_0000f400(plVar3 + 4,param_2);
    plVar3[8] = 0;
    *plVar3 = (longlong)plVar5;
    plVar3[1] = (longlong)plVar5;
    plVar3[2] = (longlong)plVar5;
    *(undefined2 *)(plVar3 + 3) = 0;
    plStack_48 = plStack_38;
    uStack_40 = (longlong *)CONCAT44(uStack_2c,uStack_30);
    plVar4 = (longlong *)FUN_0002e560(param_1,&plStack_48,plVar3);
  }
  return plVar4 + 8;
}

