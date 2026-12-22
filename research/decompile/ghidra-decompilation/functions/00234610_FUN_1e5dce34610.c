/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34610
 * RVA: 0x234610
 * Ghidra symbol: FUN_1e5dce34610
 * Signature: undefined FUN_1e5dce34610(void)
 */

void FUN_1e5dce34610(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 *******pppppppuVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 ******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 local_a8 [4];
  int local_88;
  undefined8 ******local_80;
  longlong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  
  cVar4 = *(char *)(param_2 + 0x81);
  *(undefined1 *)(param_2 + 0x81) = 0;
  plVar5 = *(longlong **)(param_1 + 0x830);
  while( true ) {
    if (plVar5 == *(longlong **)(param_1 + 0x838)) {
      return;
    }
    if (*plVar5 == *(longlong *)(param_2 + 0x18)) break;
    plVar5 = plVar5 + 5;
  }
  if (plVar5 == (longlong *)0x0) {
    return;
  }
  if (cVar4 == '\0') {
    if ((char)plVar5[4] != '\0') {
      return;
    }
  }
  else if ((char)plVar5[4] != '\0') goto LAB_1e5dce346ec;
  *(undefined1 *)(param_1 + 0x828) = 1;
  *(uint *)(param_1 + 0x82c) = *(uint *)(param_1 + 0x82c) | 0x10;
  for (plVar7 = *(longlong **)(param_1 + 0x830); plVar7 != *(longlong **)(param_1 + 0x838);
      plVar7 = plVar7 + 5) {
    if (*plVar7 == *(longlong *)(param_2 + 0x18)) goto LAB_1e5dce346e0;
  }
  plVar7 = (longlong *)0x0;
LAB_1e5dce346e0:
  *(undefined1 *)((longlong)plVar7 + 0x22) = 1;
  *(uint *)((longlong)plVar7 + 0x24) = *(uint *)((longlong)plVar7 + 0x24) | 0x10;
  *(undefined1 *)(plVar5 + 4) = 1;
LAB_1e5dce346ec:
  if (cVar4 != '\0') {
    uVar10 = (undefined4)*plVar5;
    uVar11 = *(undefined4 *)((longlong)plVar5 + 4);
    uVar12 = (undefined4)plVar5[1];
    uVar13 = *(undefined4 *)((longlong)plVar5 + 0xc);
    uVar14 = (undefined4)plVar5[2];
    uVar15 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uVar16 = (undefined4)plVar5[3];
    uVar17 = *(undefined4 *)((longlong)plVar5 + 0x1c);
    local_50 = plVar5[4];
    uVar18 = (undefined4)local_50;
    uVar19 = (undefined4)((ulonglong)local_50 >> 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    uStack_c0 = 0;
    local_b8 = 0;
    local_b0 = 0xf;
    local_c8 = (undefined8 *******)0x0;
    local_70 = uVar10;
    uStack_6c = uVar11;
    uStack_68 = uVar12;
    uStack_64 = uVar13;
    local_60 = uVar14;
    uStack_5c = uVar15;
    uStack_58 = uVar16;
    uStack_54 = uVar17;
    if ((*(code **)(param_1 + 0x30) != (code *)0x0) &&
       (uVar6 = (**(code **)(param_1 + 0x30))(uVar3,0,*(undefined8 *)(param_1 + 0x38)), uVar6 != 0))
    {
      if (local_b8 < uVar6) {
        FUN_1e5dcc36b40(&local_c8,uVar6 - local_b8,0);
      }
      else {
        pppppppuVar8 = &local_c8;
        if (0xf < local_b0) {
          pppppppuVar8 = (undefined8 *******)local_c8;
        }
        local_b8 = uVar6;
        *(undefined1 *)((longlong)pppppppuVar8 + uVar6) = 0;
      }
      pppppppuVar8 = &local_c8;
      if (0xf < local_b0) {
        pppppppuVar8 = (undefined8 *******)local_c8;
      }
      (**(code **)(param_1 + 0x30))(uVar3,pppppppuVar8,*(undefined8 *)(param_1 + 0x38));
    }
    local_80 = &local_c8;
    if (0xf < local_b0) {
      local_80 = local_c8;
    }
    local_78 = local_b8 + (longlong)local_80;
    FUN_1e5dce29040(&local_80,local_a8);
    if (local_88 == 6) {
      cVar4 = '\0';
    }
    else {
      cVar4 = FUN_1e5dce36f00(local_a8,&local_70);
      if (local_88 == 1) {
        FUN_1e5dce2c760(local_a8,local_a8);
        thunk_FUN_1e5dcd2e250(local_a8[0],0x68);
      }
      else if (local_88 == 2) {
        FUN_1e5dce2c420(local_a8);
      }
      else if (local_88 == 3) {
        FUN_1e5dcc10ce0(local_a8);
      }
      uVar18 = (undefined4)local_50;
      uVar19 = (undefined4)((ulonglong)local_50 >> 0x20);
      uVar10 = local_70;
      uVar11 = uStack_6c;
      uVar12 = uStack_68;
      uVar13 = uStack_64;
      uVar14 = local_60;
      uVar15 = uStack_5c;
      uVar16 = uStack_58;
      uVar17 = uStack_54;
    }
    if (0xf < local_b0) {
      if ((0xfff < local_b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (cVar4 != '\0') {
      *(undefined4 *)plVar5 = uVar10;
      *(undefined4 *)((longlong)plVar5 + 4) = uVar11;
      *(undefined4 *)(plVar5 + 1) = uVar12;
      *(undefined4 *)((longlong)plVar5 + 0xc) = uVar13;
      *(undefined4 *)(plVar5 + 2) = uVar14;
      *(undefined4 *)((longlong)plVar5 + 0x14) = uVar15;
      *(undefined4 *)(plVar5 + 3) = uVar16;
      *(undefined4 *)((longlong)plVar5 + 0x1c) = uVar17;
      plVar5[4] = CONCAT44(uVar19,uVar18);
    }
  }
  lVar2 = plVar5[1];
  fVar9 = (float)((ulonglong)lVar2 >> 0x20);
  *(longlong *)(param_2 + 0x24) = lVar2;
  fVar1 = *(float *)((longlong)plVar5 + 0x14);
  *(float *)(param_2 + 0x2c) = (float)lVar2 + *(float *)(plVar5 + 2);
  *(float *)(param_2 + 0x30) = fVar9 + fVar1;
  *(float *)(param_2 + 0x24) = (float)(int)(float)lVar2;
  *(float *)(param_2 + 0x28) = (float)(int)fVar9;
  *(float *)(param_2 + 0x2c) = (float)(int)*(float *)(param_2 + 0x2c);
  *(float *)(param_2 + 0x30) = (float)(int)*(float *)(param_2 + 0x30);
  lVar2 = plVar5[1];
  fVar9 = (float)((ulonglong)lVar2 >> 0x20);
  *(longlong *)(param_2 + 0x70) = lVar2;
  fVar1 = *(float *)((longlong)plVar5 + 0x1c);
  *(float *)(param_2 + 0x78) = (float)lVar2 + *(float *)(plVar5 + 3);
  *(float *)(param_2 + 0x7c) = fVar9 + fVar1;
  *(float *)(param_2 + 0x70) = (float)(int)(float)lVar2;
  *(float *)(param_2 + 0x74) = (float)(int)fVar9;
  *(float *)(param_2 + 0x78) = (float)(int)*(float *)(param_2 + 0x78);
  *(float *)(param_2 + 0x7c) = (float)(int)*(float *)(param_2 + 0x7c);
  return;
}

