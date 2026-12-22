/* Ghidra decompilation of payload RVA 0x33D7A0.
   Recorded boundary 263 bytes; Ghidra body 263 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0033d7a0(longlong *param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plStack_38;
  undefined8 uStack_30;
  longlong *plStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar6 = (longlong *)*param_1;
  plStack_28 = (longlong *)plVar6[1];
  uStack_20 = 0;
  plVar5 = plVar6;
  if (*(char *)((longlong)plStack_28 + 0x19) == '\0') {
    plVar3 = plStack_28;
    plVar7 = plVar6;
    do {
      plStack_28 = plVar3;
      bVar1 = *param_2 <= (int)plStack_28[4];
      plVar4 = plStack_28;
      plVar5 = plStack_28;
      if (!bVar1) {
        plVar4 = plStack_28 + 2;
        plVar5 = plVar7;
      }
      uStack_20 = (uint)bVar1;
      plVar3 = (longlong *)*plVar4;
      plVar7 = plVar5;
    } while (*(char *)(*plVar4 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar5 + 0x19) != '\0') || (*param_2 < (int)plVar5[4])) {
    if (param_1[1] == 0x38e38e38e38e38e) {
      FUN_0002d740();
      pcVar2 = (code *)swi(3);
      plVar6 = (longlong *)(*pcVar2)();
      return plVar6;
    }
    uStack_30 = 0;
    plStack_38 = param_1;
    plVar5 = (longlong *)FUN_0049bee4(0x48);
    *(int *)(plVar5 + 4) = *param_2;
    plVar5[5] = 0;
    plVar5[6] = 0;
    plVar5[7] = 0;
    plVar5[8] = 0xf;
    *(undefined1 *)(plVar5 + 5) = 0;
    *plVar5 = (longlong)plVar6;
    plVar5[1] = (longlong)plVar6;
    plVar5[2] = (longlong)plVar6;
    *(undefined2 *)(plVar5 + 3) = 0;
    plStack_38 = plStack_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar5 = (longlong *)FUN_0002e560(param_1,&plStack_38);
  }
  return plVar5 + 5;
}

