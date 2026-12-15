/* Ghidra decompilation of payload RVA 0xD2C80.
   Recorded boundary 424 bytes; Ghidra body 424 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000d2c80(longlong *param_1,byte param_2)

{
  int *piVar1;
  byte *pbVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];
  
  uVar4 = (uint)param_2;
  plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  lVar8 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar8 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar7 = *(longlong **)((longlong)*(int *)(lVar8 + 4) + 0x50 + (longlong)param_1);
    if ((plVar7 == (longlong *)0x0) || (plVar7 == param_1)) {
      bVar11 = true;
    }
    else {
      FUN_00039b30(plVar7);
      lVar8 = *param_1;
      bVar11 = *(int *)((longlong)*(int *)(lVar8 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar11 = false;
  }
  if (bVar11) {
    plVar7 = *(longlong **)((longlong)*(int *)(lVar8 + 4) + 0x48 + (longlong)param_1);
    if ((*(longlong *)plVar7[8] == 0) || (piVar1 = (int *)plVar7[0xb], *piVar1 < 1)) {
      uVar4 = (**(code **)(*plVar7 + 0x18))(plVar7,uVar4);
    }
    else {
      *piVar1 = *piVar1 + -1;
      pbVar2 = *(byte **)plVar7[8];
      *(byte **)plVar7[8] = pbVar2 + 1;
      *pbVar2 = param_2;
    }
    uVar9 = 0;
    if (uVar4 == 0xffffffff) {
      uVar9 = 4;
    }
  }
  else {
    uVar9 = 4;
  }
  lVar8 = (longlong)*(int *)(*param_1 + 4);
  uVar4 = 4;
  if (*(longlong *)(lVar8 + 0x48 + (longlong)param_1) != 0) {
    uVar4 = 0;
  }
  uVar9 = uVar4 | *(uint *)(lVar8 + 0x10 + (longlong)param_1) & 0x17 | uVar9;
  *(uint *)(lVar8 + 0x10 + (longlong)param_1) = uVar9;
  uVar9 = uVar9 & *(uint *)(lVar8 + 0x14 + (longlong)param_1);
  if (uVar9 != 0) {
    if ((uVar9 & 4) == 0) {
      uVar10 = 0x65f890;
      if ((uVar9 & 2) == 0) {
        uVar10 = 0x65f8c0;
      }
    }
    else {
      uVar10 = 0x65f8a8;
    }
    uVar6 = FUN_0002e9d0(auStack_48,1);
    FUN_0002f1b0(auStack_38,uVar10,uVar6);
    FUN_004be040(auStack_38,0x6f17d0);
    pcVar3 = (code *)swi(3);
    plVar7 = (longlong *)(*pcVar3)();
    return plVar7;
  }
  iVar5 = FUN_004a0748();
  if (iVar5 == 0) {
    FUN_0003b6b0(param_1);
  }
  plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x10))();
  }
  return param_1;
}

