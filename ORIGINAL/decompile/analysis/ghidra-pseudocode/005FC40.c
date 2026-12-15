/* Ghidra decompilation of payload RVA 0x5FC40.
   Recorded boundary 316 bytes; Ghidra body 316 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 *
FUN_0005fc40(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  undefined1 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plStack_58;
  undefined8 uStack_50;
  longlong *plStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  plVar1 = (longlong *)*param_1;
  plVar6 = (longlong *)plVar1[1];
  uStack_40 = 0;
  cVar4 = *(char *)((longlong)plVar6 + 0x19);
  plVar7 = plVar1;
  plStack_48 = plVar6;
  while (plVar3 = plVar6, cVar4 == '\0') {
    cVar4 = FUN_0002e140(plVar3 + 4,param_3);
    plVar6 = plVar3;
    plVar9 = plVar3;
    if (-1 >= cVar4) {
      plVar6 = plVar3 + 2;
      plVar9 = plVar7;
    }
    uStack_40 = (uint)(-1 < cVar4);
    cVar4 = *(char *)(*plVar6 + 0x19);
    plVar7 = plVar9;
    plVar6 = (longlong *)*plVar6;
    plStack_48 = plVar3;
  }
  if ((*(char *)((longlong)plVar7 + 0x19) == '\0') &&
     (cVar4 = FUN_0002e140(param_3,plVar7 + 4), -1 < cVar4)) {
    uVar5 = 0;
  }
  else {
    if (param_1[1] == 0x38e38e38e38e38e) {
      FUN_0002d740();
      pcVar2 = (code *)swi(3);
      puVar8 = (undefined8 *)(*pcVar2)();
      return puVar8;
    }
    uStack_50 = (longlong *)0x0;
    plStack_58 = param_1;
    plVar6 = (longlong *)FUN_0049bee4(0x48);
    uStack_50 = plVar6;
    FUN_0000f400(plVar6 + 4,param_3);
    plVar6[8] = *param_4;
    *plVar6 = (longlong)plVar1;
    plVar6[1] = (longlong)plVar1;
    plVar6[2] = (longlong)plVar1;
    *(undefined2 *)(plVar6 + 3) = 0;
    plStack_58 = plStack_48;
    uStack_50 = (longlong *)CONCAT44(uStack_3c,uStack_40);
    plVar7 = (longlong *)FUN_0002e560(param_1,&plStack_58,plVar6);
    uVar5 = 1;
  }
  *param_2 = plVar7;
  *(undefined1 *)(param_2 + 1) = uVar5;
  return param_2;
}

