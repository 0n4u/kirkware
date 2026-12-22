/* Ghidra decompilation of payload RVA 0x37340.
   Recorded boundary 520 bytes; Ghidra body 520 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00037340(longlong *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  bool bVar11;
  uint auStack_78 [2];
  longlong *plStack_70;
  char acStack_68 [16];
  undefined1 auStack_58 [48];
  
  plVar6 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 8))();
  }
  lVar10 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar10 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar6 = *(longlong **)((longlong)*(int *)(lVar10 + 4) + 0x50 + (longlong)param_1);
    if ((plVar6 == (longlong *)0x0) || (plVar6 == param_1)) {
      bVar11 = true;
    }
    else {
      FUN_00039b30(plVar6);
      lVar10 = *param_1;
      bVar11 = *(int *)((longlong)*(int *)(lVar10 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar11 = false;
  }
  uVar8 = 0;
  if (bVar11) {
    plVar6 = *(longlong **)
              (*(longlong *)((longlong)*(int *)(lVar10 + 4) + 0x40 + (longlong)param_1) + 8);
    plStack_70 = plVar6;
    (**(code **)(*plVar6 + 8))(plVar6);
    plVar3 = (longlong *)FUN_000386a0(auStack_78);
    if ((plVar6 != (longlong *)0x0) &&
       (puVar4 = (undefined8 *)(**(code **)(*plVar6 + 0x10))(plVar6), puVar4 != (undefined8 *)0x0))
    {
      (**(code **)*puVar4)(puVar4,1);
    }
    lVar10 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
    auStack_78[0] = auStack_78[0] & 0xffffff00;
    plStack_70 = *(longlong **)(lVar10 + 0x48);
    (**(code **)(*plVar3 + 0x48))
              (plVar3,acStack_68,auStack_78,lVar10,*(undefined1 *)(lVar10 + 0x58),param_2);
    uVar8 = 0;
    if (acStack_68[0] != '\0') {
      uVar8 = 4;
    }
  }
  lVar10 = (longlong)*(int *)(*param_1 + 4);
  uVar7 = 4;
  if (*(longlong *)(lVar10 + 0x48 + (longlong)param_1) != 0) {
    uVar7 = 0;
  }
  uVar8 = uVar7 | *(uint *)(lVar10 + 0x10 + (longlong)param_1) & 0x17 | uVar8;
  *(uint *)(lVar10 + 0x10 + (longlong)param_1) = uVar8;
  uVar8 = uVar8 & *(uint *)(lVar10 + 0x14 + (longlong)param_1);
  if (uVar8 != 0) {
    if ((uVar8 & 4) == 0) {
      uVar9 = 0x65f890;
      if ((uVar8 & 2) == 0) {
        uVar9 = 0x65f8c0;
      }
    }
    else {
      uVar9 = 0x65f8a8;
    }
    uVar5 = FUN_0002e9d0(acStack_68,1);
    FUN_0002f1b0(auStack_58,uVar9,uVar5);
    FUN_004be040(auStack_58,0x6f17d0);
    pcVar1 = (code *)swi(3);
    plVar6 = (longlong *)(*pcVar1)();
    return plVar6;
  }
  iVar2 = FUN_004a0748();
  if (iVar2 == 0) {
    FUN_0003b6b0(param_1);
  }
  plVar6 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x10))();
  }
  return param_1;
}

