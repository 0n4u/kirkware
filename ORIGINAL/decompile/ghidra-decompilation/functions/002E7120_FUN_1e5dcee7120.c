/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7120
 * RVA: 0x2E7120
 * Ghidra symbol: FUN_1e5dcee7120
 * Signature: undefined FUN_1e5dcee7120(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_1e5dcee7120(longlong param_1,undefined4 *param_2,undefined8 *param_3,longlong param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7,char param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  int *piVar11;
  undefined8 *******pppppppuVar12;
  undefined8 uVar13;
  undefined8 *******pppppppuVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 *******pppppppuVar17;
  char *pcVar18;
  ulonglong uVar19;
  byte *pbVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 *******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined1 local_68 [48];
  
  local_a4 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0xf;
  local_88 = (undefined8 *******)0x0;
  if (param_8 == '\0') {
    local_a8._0_3_ = CONCAT12(param_7,0x2521);
    local_a8 = (uint)(uint3)local_a8;
  }
  else {
    local_a8._0_3_ = CONCAT12(param_8,0x2521);
    local_a8 = CONCAT13(param_7,(uint3)local_a8);
  }
  piVar11 = (int *)FUN_1e5dd0c5c70();
  iVar4 = *piVar11;
  uVar19 = 0x10;
  local_98 = piVar11;
  while( true ) {
    uVar9 = local_70;
    uVar8 = local_78;
    if (local_70 - local_78 < uVar19) {
      if (0x7fffffffffffffff - local_78 < uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar1 = uVar19 + local_78;
      uVar16 = uVar1 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (local_70 >> 1) < local_70) {
          uVar16 = 0x7fffffffffffffff;
        }
        else {
          uVar2 = (local_70 >> 1) + local_70;
          if (uVar16 < uVar2) {
            uVar16 = uVar2;
          }
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_1e5dcc108e0(uVar16 + 1);
      pppppppuVar14 = local_88;
      lVar15 = uVar8 + (longlong)pppppppuVar12;
      local_78 = uVar1;
      local_70 = uVar16;
      if (uVar9 < 0x10) {
        FUN_1e5dd16b4d0(pppppppuVar12,&local_88,uVar8);
        FUN_1e5dd16b110(lVar15,0,uVar19);
        *(undefined1 *)(lVar15 + uVar19) = 0;
        piVar11 = local_98;
        local_88 = pppppppuVar12;
      }
      else {
        FUN_1e5dd16b4d0(pppppppuVar12,local_88,uVar8);
        FUN_1e5dd16b110(lVar15,0);
        *(undefined1 *)(lVar15 + uVar19) = 0;
        pppppppuVar17 = pppppppuVar14;
        if ((0xfff < uVar9 + 1) &&
           (pppppppuVar17 = (undefined8 *******)pppppppuVar14[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar14 + (-8 - (longlong)pppppppuVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppuVar17);
        piVar11 = local_98;
        local_88 = pppppppuVar12;
      }
    }
    else {
      pppppppuVar14 = &local_88;
      if (0xf < local_70) {
        pppppppuVar14 = local_88;
      }
      lVar15 = (longlong)pppppppuVar14 + local_78;
      local_78 = uVar19 + local_78;
      FUN_1e5dd16b110(lVar15,0,uVar19);
      *(undefined1 *)(lVar15 + uVar19) = 0;
    }
    pppppppuVar14 = &local_88;
    if (0xf < local_70) {
      pppppppuVar14 = local_88;
    }
    lVar15 = FUN_1e5dd0d3114(pppppppuVar14,local_78,&local_a8,param_6,
                             *(undefined8 *)(param_1 + 0x10));
    if (lVar15 != 0) {
      *piVar11 = iVar4;
      pppppppuVar14 = &local_88;
      if (0xf < local_70) {
        pppppppuVar14 = local_88;
      }
      local_98 = (int *)*param_3;
      uStack_90 = *(undefined4 *)(param_3 + 1);
      uStack_8c = *(undefined4 *)((longlong)param_3 + 0xc);
      plVar7 = (longlong *)param_3[1];
      pbVar20 = (byte *)((longlong)pppppppuVar14 + 1);
      uVar21 = *(undefined4 *)param_3;
      uVar22 = *(undefined4 *)((longlong)param_3 + 4);
      if (pbVar20 != (byte *)((longlong)pppppppuVar14 + lVar15)) goto LAB_1e5dcee73c3;
      goto LAB_1e5dcee7423;
    }
    if (*piVar11 == 0x16) break;
    uVar19 = uVar19 * 2;
  }
  *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) & 0x13;
  *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 4;
  uVar10 = *(uint *)(param_4 + 0x10) & *(uint *)(param_4 + 0x14);
  if (uVar10 != 0) {
    if ((uVar10 & 4) == 0) {
      pcVar18 = "ios_base::failbit set";
      if ((uVar10 & 2) == 0) {
        pcVar18 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar18 = "ios_base::badbit set";
    }
    uVar13 = FUN_1e5dcc2e9d0(&local_98,1);
    FUN_1e5dcc2f1b0(local_68,pcVar18,uVar13);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f17d0);
  }
  uVar21 = *(undefined4 *)((longlong)param_3 + 4);
  uVar22 = *(undefined4 *)(param_3 + 1);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
  *param_2 = *(undefined4 *)param_3;
  param_2[1] = uVar21;
  param_2[2] = uVar22;
  param_2[3] = uVar6;
  if (local_70 < 0x10) {
    return param_2;
  }
  pppppppuVar14 = local_88;
  if (local_70 + 1 < 0x1000) goto LAB_1e5dcee7457;
  pppppppuVar14 = (undefined8 *******)local_88[-1];
  uVar19 = (longlong)local_88 + (-8 - (longlong)pppppppuVar14);
  goto joined_r0x01e5dcee7452;
LAB_1e5dcee73c3:
  do {
    bVar3 = *pbVar20;
    if (plVar7 == (longlong *)0x0) {
LAB_1e5dcee740b:
      local_98 = (int *)CONCAT71(local_98._1_7_,1);
    }
    else {
      if (*(longlong *)plVar7[8] == 0) {
LAB_1e5dcee73fa:
        uVar10 = (**(code **)(*plVar7 + 0x18))(plVar7,bVar3);
      }
      else {
        iVar4 = *(int *)plVar7[0xb];
        if (iVar4 < 1) goto LAB_1e5dcee73fa;
        *(int *)plVar7[0xb] = iVar4 + -1;
        pbVar5 = *(byte **)plVar7[8];
        *(byte **)plVar7[8] = pbVar5 + 1;
        *pbVar5 = bVar3;
        uVar10 = (uint)bVar3;
      }
      if (uVar10 == 0xffffffff) goto LAB_1e5dcee740b;
    }
    pbVar20 = pbVar20 + 1;
  } while (pbVar20 != (byte *)((longlong)pppppppuVar14 + lVar15));
  uVar21 = (undefined4)local_98;
  uVar22 = local_98._4_4_;
LAB_1e5dcee7423:
  *param_2 = uVar21;
  param_2[1] = uVar22;
  param_2[2] = uStack_90;
  param_2[3] = uStack_8c;
  if (local_70 < 0x10) {
    return param_2;
  }
  pppppppuVar14 = local_88;
  if (local_70 + 1 < 0x1000) goto LAB_1e5dcee7457;
  pppppppuVar14 = (undefined8 *******)local_88[-1];
  uVar19 = (longlong)local_88 + (-8 - (longlong)pppppppuVar14);
joined_r0x01e5dcee7452:
  if (0x1f < uVar19) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcee7457:
  thunk_FUN_1e5dcd2e250(pppppppuVar14);
  return param_2;
}

