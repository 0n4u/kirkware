/* Ghidra decompilation of payload RVA 0x37980.
   Recorded boundary 694 bytes; Ghidra body 694 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00037980(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined1 uVar15;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [48];
  
  lVar13 = 0;
  uVar5 = *(ulonglong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  lVar9 = lVar13;
  if ((0 < (longlong)uVar5) && (param_3 < uVar5)) {
    lVar9 = uVar5 - param_3;
  }
  plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  plVar14 = param_1;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  lVar8 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar8 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar7 = *(longlong **)((longlong)*(int *)(lVar8 + 4) + 0x50 + (longlong)param_1);
    if ((plVar7 == (longlong *)0x0) || (plVar7 == param_1)) {
      uVar15 = true;
    }
    else {
      FUN_00039b30(plVar7);
      lVar8 = *param_1;
      uVar15 = *(int *)((longlong)*(int *)(lVar8 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    uVar15 = false;
  }
  if ((bool)uVar15) {
    if ((*(uint *)((longlong)*(int *)(lVar8 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; lVar9 != 0; lVar9 = lVar9 + -1) {
        plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar7[8] == 0) {
LAB_00037aa9:
          uVar12 = (**(code **)(*plVar7 + 0x18))(plVar7,bVar1,plVar7,bVar1,plVar14,uVar15);
        }
        else {
          iVar4 = *(int *)plVar7[0xb];
          if (iVar4 < 1) goto LAB_00037aa9;
          *(int *)plVar7[0xb] = iVar4 + -1;
          pbVar2 = *(byte **)plVar7[8];
          *(byte **)plVar7[8] = pbVar2 + 1;
          *pbVar2 = bVar1;
          uVar12 = (uint)bVar1;
        }
        if (uVar12 == 0xffffffff) {
          lVar13 = 4;
          goto LAB_00037ac8;
        }
      }
    }
    plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    uVar5 = (**(code **)(*plVar7 + 0x48))(plVar7,param_2,param_3);
    if (uVar5 == param_3) {
LAB_00037ac8:
      do {
        uVar12 = (uint)lVar13;
        if (lVar9 == 0) goto LAB_00037b40;
        plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar7[8] == 0) {
LAB_00037b4e:
          uVar12 = (**(code **)(*plVar7 + 0x18))(plVar7,bVar1);
        }
        else {
          iVar4 = *(int *)plVar7[0xb];
          if (iVar4 < 1) goto LAB_00037b4e;
          *(int *)plVar7[0xb] = iVar4 + -1;
          pbVar2 = *(byte **)plVar7[8];
          *(byte **)plVar7[8] = pbVar2 + 1;
          *pbVar2 = bVar1;
          uVar12 = (uint)bVar1;
        }
        if (uVar12 == 0xffffffff) {
          uVar12 = 4;
          goto LAB_00037b40;
        }
        lVar9 = lVar9 + -1;
      } while( true );
    }
    uVar12 = 4;
LAB_00037b40:
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  else {
    uVar12 = 4;
  }
  lVar9 = (longlong)*(int *)(*param_1 + 4);
  uVar11 = 4;
  if (*(longlong *)(lVar9 + 0x48 + (longlong)param_1) != 0) {
    uVar11 = 0;
  }
  uVar12 = uVar11 | *(uint *)(lVar9 + 0x10 + (longlong)param_1) & 0x17 | uVar12;
  *(uint *)(lVar9 + 0x10 + (longlong)param_1) = uVar12;
  uVar12 = uVar12 & *(uint *)(lVar9 + 0x14 + (longlong)param_1);
  if (uVar12 != 0) {
    if ((uVar12 & 4) == 0) {
      uVar10 = 0x65f890;
      if ((uVar12 & 2) == 0) {
        uVar10 = 0x65f8c0;
      }
    }
    else {
      uVar10 = 0x65f8a8;
    }
    uVar6 = FUN_0002e9d0(auStack_68,1);
    FUN_0002f1b0(auStack_58,uVar10,uVar6);
    FUN_004be040(auStack_58,0x6f17d0);
    pcVar3 = (code *)swi(3);
    plVar7 = (longlong *)(*pcVar3)();
    return plVar7;
  }
  iVar4 = FUN_004a0748();
  if (iVar4 == 0) {
    FUN_0003b6b0(param_1);
  }
  plVar7 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x10))();
  }
  return param_1;
}

