/* Ghidra decompilation of payload RVA 0x613A0.
   Recorded boundary 265 bytes; Ghidra body 265 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000613a0(longlong *param_1,ulonglong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plStack_38;
  undefined8 uStack_30;
  longlong *plStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar5 = (longlong *)*param_1;
  plStack_28 = (longlong *)plVar5[1];
  uStack_20 = 0;
  plVar4 = plVar5;
  if (*(char *)((longlong)plStack_28 + 0x19) == '\0') {
    plVar2 = plStack_28;
    plVar6 = plVar5;
    do {
      plStack_28 = plVar2;
      plVar3 = plStack_28;
      plVar4 = plStack_28;
      if (*param_2 > (ulonglong)plStack_28[4]) {
        plVar3 = plStack_28 + 2;
        plVar4 = plVar6;
      }
      uStack_20 = (uint)(*param_2 <= (ulonglong)plStack_28[4]);
      plVar2 = (longlong *)*plVar3;
      plVar6 = plVar4;
    } while (*(char *)(*plVar3 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') || (*param_2 < (ulonglong)plVar4[4])) {
    if (param_1[1] == 0x38e38e38e38e38e) {
      FUN_0002d740();
      pcVar1 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar1)();
      return plVar5;
    }
    uStack_30 = 0;
    plStack_38 = param_1;
    plVar4 = (longlong *)FUN_0049bee4(0x48);
    plVar4[4] = *param_2;
    plVar4[5] = 0;
    plVar4[6] = 0;
    plVar4[7] = 0;
    plVar4[8] = 0xf;
    *(undefined1 *)(plVar4 + 5) = 0;
    *plVar4 = (longlong)plVar5;
    plVar4[1] = (longlong)plVar5;
    plVar4[2] = (longlong)plVar5;
    *(undefined2 *)(plVar4 + 3) = 0;
    plStack_38 = plStack_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar4 = (longlong *)FUN_0002e560(param_1,&plStack_38);
  }
  return plVar4 + 5;
}

