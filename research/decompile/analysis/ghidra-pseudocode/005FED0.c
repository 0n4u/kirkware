/* Ghidra decompilation of payload RVA 0x5FED0.
   Recorded boundary 294 bytes; Ghidra body 294 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 *
FUN_0005fed0(longlong *param_1,undefined8 *param_2,ulonglong *param_3,undefined4 *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined1 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong *plStack_48;
  undefined8 uStack_40;
  longlong *plStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar1 = (longlong *)*param_1;
  plStack_38 = (longlong *)plVar1[1];
  uStack_30 = 0;
  plVar6 = plVar1;
  if (*(char *)((longlong)plStack_38 + 0x19) == '\0') {
    plVar3 = plStack_38;
    plVar8 = plVar1;
    do {
      plStack_38 = plVar3;
      plVar5 = plStack_38;
      plVar6 = plStack_38;
      if (*param_3 > (ulonglong)plStack_38[4]) {
        plVar5 = plStack_38 + 2;
        plVar6 = plVar8;
      }
      uStack_30 = (uint)(*param_3 <= (ulonglong)plStack_38[4]);
      plVar3 = (longlong *)*plVar5;
      plVar8 = plVar6;
    } while (*(char *)(*plVar5 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar6 + 0x19) == '\0') && ((ulonglong)plVar6[4] <= *param_3)) {
    uVar4 = 0;
  }
  else {
    if (param_1[1] == 0x555555555555555) {
      FUN_0002d740();
      pcVar2 = (code *)swi(3);
      puVar7 = (undefined8 *)(*pcVar2)();
      return puVar7;
    }
    uStack_40 = 0;
    plStack_48 = param_1;
    plVar6 = (longlong *)FUN_0049bee4(0x30);
    plVar6[4] = *param_3;
    *(undefined4 *)(plVar6 + 5) = *param_4;
    *plVar6 = (longlong)plVar1;
    plVar6[1] = (longlong)plVar1;
    plVar6[2] = (longlong)plVar1;
    *(undefined2 *)(plVar6 + 3) = 0;
    plStack_48 = plStack_38;
    uStack_40 = CONCAT44(uStack_2c,uStack_30);
    plVar6 = (longlong *)FUN_0002e560(param_1,&plStack_48);
    uVar4 = 1;
  }
  *param_2 = plVar6;
  *(undefined1 *)(param_2 + 1) = uVar4;
  return param_2;
}

