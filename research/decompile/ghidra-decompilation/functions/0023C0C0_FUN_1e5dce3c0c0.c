/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3c0c0
 * RVA: 0x23C0C0
 * Ghidra symbol: FUN_1e5dce3c0c0
 * Signature: undefined FUN_1e5dce3c0c0(void)
 */

ulonglong FUN_1e5dce3c0c0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  char cVar3;
  ulonglong in_RAX;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_res8;
  float local_res20;
  float local_res24;
  float local_d8;
  float local_d4;
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    *(undefined1 *)(param_1 + 0x11) = 0;
    puVar1 = *(undefined8 **)(param_1 + 0x28);
    for (puVar8 = *(undefined8 **)(param_1 + 0x20); puVar8 != puVar1; puVar8 = puVar8 + 1) {
      plVar5 = (longlong *)*puVar8;
      cVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
      if (cVar3 != '\0') {
        lVar2 = *(longlong *)(param_1 + 8);
        lVar4 = (**(code **)(*plVar5 + 0x68))(plVar5);
        *(uint *)(lVar2 + 0x82c) = *(uint *)(lVar2 + 0x82c) | 0x42;
        *(undefined1 *)(lVar2 + 0x828) = 1;
        if (lVar4 != 0) {
          for (plVar5 = *(longlong **)(lVar2 + 0x830); plVar5 != *(longlong **)(lVar2 + 0x838);
              plVar5 = plVar5 + 5) {
            if (*plVar5 == *(longlong *)(lVar4 + 0x18)) goto LAB_1e5dce3c150;
          }
          plVar5 = (longlong *)0x0;
LAB_1e5dce3c150:
          *(uint *)((longlong)plVar5 + 0x24) = *(uint *)((longlong)plVar5 + 0x24) | 0x42;
          *(undefined1 *)((longlong)plVar5 + 0x22) = 1;
        }
      }
    }
    in_RAX = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3;
    if (in_RAX != 0) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar6 = in_RAX & 0xffffffffffffff00;
  }
  else {
    plVar5 = *(longlong **)(param_1 + 0x18);
    if (*(longlong **)(param_2 + 8) == plVar5) {
      fVar19 = 0.0;
      FUN_1e5dcdd4760(&local_res20,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0x54),0);
      (**(code **)(*plVar5 + 0x38))(plVar5,&local_d8);
      local_res8 = 0.0;
      lVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x68))();
      lVar2 = DAT_1e5dd3ea8c8;
      fVar10 = local_d4;
      fVar13 = local_d8;
      fVar12 = 0.0;
      if (lVar4 != 0) {
        lVar7 = *(longlong *)(lVar4 + 0x40);
        fVar17 = 3.4028235e+38;
        fVar18 = 3.4028235e+38;
        if (lVar7 != 0) {
          cVar3 = *(char *)(DAT_1e5dd3ea8c8 + 0xe66);
          fVar9 = local_d4 + local_res24;
          fVar20 = local_d8 + local_res20;
          do {
            fVar15 = (*(float *)(lVar7 + 0x48) + *(float *)(lVar7 + 0x40)) * 0.5 -
                     *(float *)(lVar4 + 0x24);
            fVar16 = (*(float *)(lVar7 + 0x4c) + *(float *)(lVar7 + 0x44)) * 0.5 -
                     *(float *)(lVar4 + 0x28);
            fVar14 = fVar20 + fVar15;
            fVar12 = fVar9 + fVar16;
            if (cVar3 == '\0') {
              fVar10 = (float)FUN_1e5dd167440(fVar14,0x41800000);
              fVar14 = fVar14 - fVar10;
              fVar10 = (float)FUN_1e5dd167440(fVar12,0x41800000);
              fVar12 = fVar12 - fVar10;
              fVar10 = local_d4;
              fVar13 = local_d8;
            }
            fVar11 = fVar18;
            if (3.4028235e+38 <= fVar18) {
              fVar11 = 3.4028235e+38;
            }
            fVar14 = (fVar14 - fVar13) - fVar15;
            if (ABS(fVar14) < ABS(fVar11)) {
              fVar18 = fVar14;
              fVar19 = fVar15;
            }
            fVar14 = fVar17;
            if (3.4028235e+38 <= fVar17) {
              fVar14 = 3.4028235e+38;
            }
            fVar12 = (fVar12 - fVar10) - fVar16;
            if (ABS(fVar12) < ABS(fVar14)) {
              fVar17 = fVar12;
              local_res8 = fVar16;
            }
            lVar7 = *(longlong *)(lVar7 + 0x50);
            fVar12 = local_res8;
          } while (lVar7 != 0);
        }
      }
      fVar13 = fVar13 + local_res20 + fVar19;
      fVar10 = fVar10 + local_res24 + fVar12;
      if (*(char *)(lVar2 + 0xe66) == '\0') {
        fVar17 = (float)FUN_1e5dd167440(fVar13,0x41800000);
        local_res20 = ((fVar13 - fVar17) - local_d8) - fVar19;
        fVar13 = (float)FUN_1e5dd167440(fVar10,0x41800000);
        local_res24 = ((fVar10 - fVar13) - local_d4) - fVar12;
      }
      puVar1 = *(undefined8 **)(param_1 + 0x28);
      for (puVar8 = *(undefined8 **)(param_1 + 0x20); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        (**(code **)(*(longlong *)*puVar8 + 0x28))((longlong *)*puVar8,&local_res20);
      }
    }
    else if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
      *(undefined2 *)(param_1 + 0x10) = 0x100;
      return 1;
    }
    uVar6 = (ulonglong)*(byte *)(param_1 + 0x10);
  }
  return uVar6;
}

