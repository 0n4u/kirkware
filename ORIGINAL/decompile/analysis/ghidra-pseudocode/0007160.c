/* Ghidra decompilation of payload RVA 0x7160.
   Recorded boundary 452 bytes; Ghidra body 452 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1
FUN_00007160(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint *puVar9;
  longlong *plVar10;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  lVar5 = (**(code **)(*param_1 + 0x28))();
  if (lVar5 == 0) {
    return 0;
  }
  lVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  uVar3 = *(undefined8 *)(lVar5 + 0x16e8);
  puVar6 = (undefined4 *)FUN_00007100(param_1);
  uVar1 = *puVar6;
  lVar7 = (**(code **)(*param_1 + 0x28))(param_1);
  lVar5 = param_1[0x2e3];
  uVar2 = *(undefined4 *)(lVar7 + 0x86);
  puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
  uStack_28 = *puVar8;
  uStack_20 = *(undefined4 *)(puVar8 + 1);
  lVar7 = (**(code **)(*param_1 + 0x28))();
  *(undefined8 *)(lVar7 + 0x16e8) = 0;
  *(undefined4 *)(param_1 + 0x2e3) = 0;
  lVar7 = (**(code **)(*param_1 + 0x28))(param_1);
  *(uint *)(lVar7 + 0x86) = *(uint *)(lVar7 + 0x86) | 2;
  puVar9 = (uint *)FUN_00007100(param_1);
  *puVar9 = *puVar9 | 8;
  lVar7 = FUN_00006cb0(param_1,0x6437f0);
  if (lVar7 == 0) {
    uStack_30 = 0;
    uStack_38 = 0;
  }
  else {
    uStack_38 = *(undefined8 *)(lVar7 + (longlong)param_1);
    uStack_30 = *(undefined4 *)(lVar7 + 8 + (longlong)param_1);
  }
  (**(code **)(*param_1 + 0x48))(param_1,&uStack_38);
  plVar10 = (longlong *)(**(code **)(*param_1 + 0x28))(param_1);
  DAT_007ea665 = 1;
  uVar4 = (**(code **)(*plVar10 + 0x80))(plVar10,param_2,0x100,param_4,param_5);
  lVar7 = (**(code **)(*param_1 + 0x28))(param_1);
  *(undefined8 *)(lVar7 + 0x16e8) = uVar3;
  puVar6 = (undefined4 *)FUN_00007100(param_1);
  *puVar6 = uVar1;
  lVar7 = (**(code **)(*param_1 + 0x28))(param_1);
  *(undefined4 *)(lVar7 + 0x86) = uVar2;
  *(int *)(param_1 + 0x2e3) = (int)lVar5;
  (**(code **)(*param_1 + 0x48))(param_1,&uStack_28);
  return uVar4;
}

