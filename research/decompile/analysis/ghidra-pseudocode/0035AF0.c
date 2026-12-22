/* Ghidra decompilation of payload RVA 0x35AF0.
   Recorded boundary 700 bytes; Ghidra body 700 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00035af0(longlong *param_1,longlong param_2)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined1 uVar14;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [48];
  
  lVar10 = 0;
  uVar9 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(param_2 + lVar12) != '\0');
  lVar6 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  if ((0 < lVar6) && (lVar12 < lVar6)) {
    lVar10 = lVar6 - lVar12;
  }
  plVar8 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  plVar13 = param_1;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 8))();
  }
  lVar6 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar6 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar8 = *(longlong **)((longlong)*(int *)(lVar6 + 4) + 0x50 + (longlong)param_1);
    if ((plVar8 == (longlong *)0x0) || (plVar8 == param_1)) {
      uVar14 = true;
    }
    else {
      FUN_00039b30(plVar8);
      lVar6 = *param_1;
      uVar14 = *(int *)((longlong)*(int *)(lVar6 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    uVar14 = false;
  }
  if ((bool)uVar14) {
    if ((*(uint *)((longlong)*(int *)(lVar6 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; 0 < lVar10; lVar10 = lVar10 + -1) {
        plVar8 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar8[8] == 0) {
LAB_00035c19:
          uVar4 = (**(code **)(*plVar8 + 0x18))(plVar8,bVar1,plVar8,bVar1,plVar13,uVar14);
        }
        else {
          iVar5 = *(int *)plVar8[0xb];
          if (iVar5 < 1) goto LAB_00035c19;
          *(int *)plVar8[0xb] = iVar5 + -1;
          pbVar2 = *(byte **)plVar8[8];
          *(byte **)plVar8[8] = pbVar2 + 1;
          *pbVar2 = bVar1;
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0xffffffff) {
          uVar9 = 4;
          goto LAB_00035ce0;
        }
      }
    }
    plVar8 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    lVar6 = (**(code **)(*plVar8 + 0x48))(plVar8,param_2,lVar12);
    if (lVar6 == lVar12) {
      for (; 0 < lVar10; lVar10 = lVar10 + -1) {
        plVar8 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar8[8] == 0) {
LAB_00035cb5:
          uVar4 = (**(code **)(*plVar8 + 0x18))(plVar8,bVar1);
        }
        else {
          iVar5 = *(int *)plVar8[0xb];
          if (iVar5 < 1) goto LAB_00035cb5;
          *(int *)plVar8[0xb] = iVar5 + -1;
          pbVar2 = *(byte **)plVar8[8];
          *(byte **)plVar8[8] = pbVar2 + 1;
          *pbVar2 = bVar1;
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0xffffffff) {
          uVar9 = 4;
          break;
        }
      }
    }
    else {
      uVar9 = 4;
    }
LAB_00035ce0:
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  else {
    uVar9 = 4;
  }
  lVar10 = (longlong)*(int *)(*param_1 + 4);
  uVar4 = 4;
  if (*(longlong *)(lVar10 + 0x48 + (longlong)param_1) != 0) {
    uVar4 = 0;
  }
  uVar9 = uVar4 | *(uint *)(lVar10 + 0x10 + (longlong)param_1) & 0x17 | uVar9;
  *(uint *)(lVar10 + 0x10 + (longlong)param_1) = uVar9;
  uVar9 = uVar9 & *(uint *)(lVar10 + 0x14 + (longlong)param_1);
  if (uVar9 != 0) {
    if ((uVar9 & 4) == 0) {
      uVar11 = 0x65f890;
      if ((uVar9 & 2) == 0) {
        uVar11 = 0x65f8c0;
      }
    }
    else {
      uVar11 = 0x65f8a8;
    }
    uVar7 = FUN_0002e9d0(auStack_68,1);
    FUN_0002f1b0(auStack_58,uVar11,uVar7);
    FUN_004be040(auStack_58,0x6f17d0);
    pcVar3 = (code *)swi(3);
    plVar8 = (longlong *)(*pcVar3)();
    return plVar8;
  }
  iVar5 = FUN_004a0748();
  if (iVar5 == 0) {
    FUN_0003b6b0(param_1);
  }
  plVar8 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x10))();
  }
  return param_1;
}

