/* Ghidra decompilation of payload RVA 0xCF140.
   Recorded boundary 324 bytes; Ghidra body 324 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000cf140(longlong *param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plStack_58;
  undefined8 uStack_50;
  longlong *plStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  plVar6 = (longlong *)*param_1;
  plVar3 = (longlong *)plVar6[1];
  uStack_40 = 0;
  cVar2 = *(char *)((longlong)plVar3 + 0x19);
  plVar5 = plVar6;
  plStack_48 = plVar3;
  while (cVar2 == '\0') {
    plStack_48 = plVar3;
    cVar2 = FUN_0002e140(plVar3 + 4,param_2);
    plVar7 = plVar3;
    if (-1 >= cVar2) {
      plVar7 = plVar5;
    }
    uStack_40 = (uint)(-1 < cVar2);
    plVar5 = plVar3 + 2;
    if (-1 < cVar2) {
      plVar5 = plVar3;
    }
    plVar3 = (longlong *)*plVar5;
    plVar5 = plVar7;
    cVar2 = *(char *)((longlong)plVar3 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) != '\0') ||
     (cVar2 = FUN_0002e140(param_2,plVar5 + 4), cVar2 < '\0')) {
    if (param_1[1] == 0x333333333333333) {
      FUN_0002d740();
      pcVar1 = (code *)swi(3);
      plVar6 = (longlong *)(*pcVar1)();
      return plVar6;
    }
    uStack_50 = (longlong *)0x0;
    plStack_58 = param_1;
    plVar3 = (longlong *)FUN_0049bee4(0x50);
    uStack_50 = plVar3;
    FUN_0000f400(plVar3 + 4,param_2);
    plVar3[8] = 0;
    plVar3[9] = 0;
    lVar4 = FUN_0049bee4(0x48);
    *(longlong *)lVar4 = lVar4;
    *(longlong *)(lVar4 + 8) = lVar4;
    *(longlong *)(lVar4 + 0x10) = lVar4;
    *(undefined2 *)(lVar4 + 0x18) = 0x101;
    plVar3[8] = lVar4;
    *plVar3 = (longlong)plVar6;
    plVar3[1] = (longlong)plVar6;
    plVar3[2] = (longlong)plVar6;
    *(undefined2 *)(plVar3 + 3) = 0;
    plStack_58 = plStack_48;
    uStack_50 = (longlong *)CONCAT44(uStack_3c,uStack_40);
    plVar5 = (longlong *)FUN_0002e560(param_1,&plStack_58,plVar3);
  }
  return plVar5 + 8;
}

