/* Ghidra decompilation of payload RVA 0x1ACB90.
   Recorded boundary 265 bytes; Ghidra body 265 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_001acb90(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  bool bVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plStack_38;
  undefined8 uStack_30;
  longlong *plStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar3 = _DAT_00b69a68;
  plStack_28 = (longlong *)_DAT_00b69a68[1];
  uStack_20 = 0;
  plVar8 = _DAT_00b69a68;
  if (*(char *)((longlong)plStack_28 + 0x19) == '\0') {
    plVar4 = plStack_28;
    plVar9 = _DAT_00b69a68;
    do {
      plStack_28 = plVar4;
      bVar1 = *param_3 <= *(int *)((longlong)plStack_28 + 0x1c);
      plVar6 = plStack_28;
      plVar8 = plStack_28;
      if (!bVar1) {
        plVar6 = plStack_28 + 2;
        plVar8 = plVar9;
      }
      uStack_20 = (uint)bVar1;
      plVar4 = (longlong *)*plVar6;
      plVar9 = plVar8;
    } while (*(char *)(*plVar6 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar8 + 0x19) == '\0') &&
     (*(int *)((longlong)plVar8 + 0x1c) <= *param_3)) {
    uVar5 = 0;
  }
  else {
    if (_DAT_00b69a70 == 0x7ffffffffffffff) {
      FUN_0002d740();
      pcVar2 = (code *)swi(3);
      puVar7 = (undefined8 *)(*pcVar2)();
      return puVar7;
    }
    plStack_38 = (longlong *)&DAT_00b69a68;
    uStack_30 = 0;
    puVar7 = (undefined8 *)FUN_0049bee4(0x20);
    *(int *)((longlong)puVar7 + 0x1c) = *param_3;
    *puVar7 = plVar3;
    puVar7[1] = plVar3;
    puVar7[2] = plVar3;
    *(undefined2 *)(puVar7 + 3) = 0;
    plStack_38 = plStack_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar8 = (longlong *)FUN_0002e560(&DAT_00b69a68,&plStack_38);
    uVar5 = 1;
  }
  *param_2 = plVar8;
  *(undefined1 *)(param_2 + 1) = uVar5;
  return param_2;
}

