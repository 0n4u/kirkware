/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce79540
 * RVA: 0x279540
 * Ghidra symbol: FUN_1e5dce79540
 * Signature: undefined FUN_1e5dce79540(void)
 */

/* WARNING: Type propagation algorithm not settling */

longlong FUN_1e5dce79540(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *******pppppppuVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******pppppppuVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong lVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  byte bVar20;
  size_t _Size;
  ulonglong uVar21;
  ulonglong _Size_00;
  byte bVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined1 *puVar25;
  byte local_res20;
  undefined1 local_res21 [7];
  undefined8 *******local_c8 [2];
  size_t local_b8;
  ulonglong local_b0;
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 *******local_88;
  undefined8 *******local_80;
  longlong *local_78;
  undefined8 *******local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  
  lVar11 = FUN_1e5dce6f290(param_1,0xf,0x110);
  lVar17 = param_2[5];
  FUN_1e5dd16b110(lVar11 + 0x10,0,0x100);
  puVar1 = (undefined8 *)*param_2;
  puVar19 = (undefined8 *)*puVar1;
  local_78 = param_1 + 3;
  while (puVar19 != puVar1) {
    uVar16 = 0;
    puVar25 = (undefined1 *)(lVar11 + 0x10);
    do {
      bVar20 = *(byte *)((longlong)puVar19 + 0x1a);
      bVar22 = (byte)uVar16;
      if ((char)param_1[3] != '\0') {
        bVar20 = *(byte *)((ulonglong)bVar20 + 0x104 + *(longlong *)param_1[1]);
        bVar22 = *(byte *)((uVar16 & 0xff) + 0x104 + *(longlong *)param_1[1]);
      }
      if (bVar22 == bVar20) {
        *puVar25 = 1;
      }
      uVar23 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar23;
      puVar25 = puVar25 + 1;
    } while (uVar23 < 0x100);
    puVar2 = (undefined8 *)puVar19[2];
    if (*(char *)((longlong)puVar2 + 0x19) == '\0') {
      cVar9 = *(char *)((longlong)*puVar2 + 0x19);
      puVar19 = puVar2;
      puVar2 = (undefined8 *)*puVar2;
      while (cVar9 == '\0') {
        cVar9 = *(char *)((longlong)*puVar2 + 0x19);
        puVar19 = puVar2;
        puVar2 = (undefined8 *)*puVar2;
      }
    }
    else {
      cVar9 = *(char *)((longlong)puVar19[1] + 0x19);
      puVar8 = (undefined8 *)puVar19[1];
      puVar2 = puVar19;
      while ((puVar19 = puVar8, cVar9 == '\0' && (puVar2 == (undefined8 *)puVar19[2]))) {
        cVar9 = *(char *)((longlong)puVar19[1] + 0x19);
        puVar8 = (undefined8 *)puVar19[1];
        puVar2 = puVar19;
      }
    }
  }
  pbVar18 = (byte *)param_2[2];
  pbVar3 = (byte *)param_2[3];
  while (pbVar18 != pbVar3) {
    uVar16 = (ulonglong)*pbVar18;
    if ((char)*local_78 == '\0') {
      bVar20 = pbVar18[2];
    }
    else {
      lVar4 = *(longlong *)param_1[1];
      bVar20 = *(byte *)((ulonglong)pbVar18[2] + 0x104 + lVar4);
      uVar16 = (ulonglong)*(byte *)(uVar16 + 0x104 + lVar4);
    }
    pbVar18 = pbVar18 + 4;
    bVar22 = (byte)uVar16;
    if ((*(uint *)(*param_1 + 0x28) & 0x200000) == 0) {
      if (bVar20 < bVar22) goto LAB_1e5dce797fc;
      FUN_1e5dd16b110(uVar16 + 0x10 + lVar11,1,(ulonglong)(byte)(bVar20 - bVar22) + 1);
    }
    else {
      local_res21[0] = 0;
      local_res20 = bVar22;
      FUN_1e5dce44e40(local_c8,**(undefined4 **)param_1[1],&local_res20,local_res21);
      local_res20 = bVar20;
      FUN_1e5dce44e40(&local_a8,**(undefined4 **)param_1[1],&local_res20);
      uVar16 = local_98;
      pppppppuVar12 = local_a8;
      _Size = local_b8;
      pppppppuVar6 = local_c8[0];
      local_88 = local_a8;
      pppppppuVar13 = &local_a8;
      if (0xf < uStack_90) {
        pppppppuVar13 = local_a8;
      }
      local_80 = local_c8[0];
      pppppppuVar14 = local_c8;
      if (0xf < local_b0) {
        pppppppuVar14 = local_c8[0];
      }
      uVar21 = local_b8;
      if (local_98 < local_b8) {
        uVar21 = local_98;
      }
      iVar10 = memcmp(pppppppuVar14,pppppppuVar13,uVar21);
      if (iVar10 != 0) {
        if (iVar10 < 0) goto LAB_1e5dce79805;
LAB_1e5dce79785:
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) &&
             (0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar12[-1])))) {
LAB_1e5dce79e06:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (local_b0 < 0x10) goto LAB_1e5dce797fc;
        pppppppuVar12 = pppppppuVar6;
        if ((0xfff < local_b0 + 1) &&
           (pppppppuVar12 = (undefined8 *******)pppppppuVar6[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar6 + (-8 - (longlong)pppppppuVar12))))
        goto LAB_1e5dce79e38;
        goto LAB_1e5dce797f7;
      }
      if ((uVar16 <= _Size) && (uVar16 < _Size)) goto LAB_1e5dce79785;
LAB_1e5dce79805:
      uVar21 = 0;
      do {
        local_res20 = (byte)uVar21;
        FUN_1e5dce44e40(&local_70,**(undefined4 **)param_1[1],&local_res20);
        uVar7 = uStack_58;
        uVar24 = local_60;
        pppppppuVar6 = local_70;
        pppppppuVar12 = &local_70;
        if (0xf < uStack_58) {
          pppppppuVar12 = local_70;
        }
        pppppppuVar13 = local_c8;
        if (0xf < local_b0) {
          pppppppuVar13 = local_80;
        }
        if (local_60 < local_b8) {
          _Size = local_60;
        }
        iVar10 = memcmp(pppppppuVar13,pppppppuVar12,_Size);
        if (iVar10 == 0) {
          if ((local_b8 < uVar24) || (local_b8 == uVar24)) {
LAB_1e5dce7987b:
            pppppppuVar12 = &local_a8;
            if (0xf < uStack_90) {
              pppppppuVar12 = local_88;
            }
            pppppppuVar13 = &local_70;
            if (0xf < uVar7) {
              pppppppuVar13 = pppppppuVar6;
            }
            _Size_00 = uVar24;
            if (uVar16 < uVar24) {
              _Size_00 = uVar16;
            }
            iVar10 = memcmp(pppppppuVar13,pppppppuVar12,_Size_00);
            if (iVar10 == 0) {
              if ((uVar24 < uVar16) || (uVar24 == uVar16)) {
LAB_1e5dce798b3:
                *(undefined1 *)(uVar21 + 0x10 + lVar11) = 1;
              }
            }
            else if (iVar10 < 0) goto LAB_1e5dce798b3;
          }
        }
        else if (iVar10 < 0) goto LAB_1e5dce7987b;
        if (0xf < uVar7) {
          pppppppuVar12 = pppppppuVar6;
          if ((0xfff < uVar7 + 1) &&
             (pppppppuVar12 = (undefined8 *******)pppppppuVar6[-1],
             0x1f < (ulonglong)((longlong)pppppppuVar6 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(pppppppuVar12);
        }
        uVar23 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar23;
        _Size = local_b8;
      } while (uVar23 < 0x100);
      if (0xf < uStack_90) {
        if ((0xfff < uStack_90 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
        goto LAB_1e5dce79e06;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < local_b0) {
        if ((0xfff < local_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_1e5dce79e38:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  uVar23 = *(uint *)((longlong)param_2 + 0x2c);
  uVar16 = (ulonglong)uVar23;
  if (((*(uint *)(*param_1 + 0x28) & 0x100000) != 0) &&
     (((*(uint *)(param_1 + 0xb) & uVar23) == *(uint *)(param_1 + 0xb) ||
      ((*(uint *)((longlong)param_1 + 0x5c) & uVar23) == *(uint *)((longlong)param_1 + 0x5c))))) {
    uVar16 = (ulonglong)(uVar23 | *(uint *)(param_1 + 0xc));
  }
  if ((int)uVar16 != 0) {
    uVar24 = 0;
    uVar21 = uVar16 & 0x3ff;
    puVar25 = (undefined1 *)(lVar11 + 0x10);
    do {
      iVar10 = (int)uVar24;
      plVar5 = (longlong *)param_1[1];
      uVar23 = (uint)uVar16;
      if ((((uVar21 == 0) ||
           ((*(ushort *)(*plVar5 + 0x204 + (uVar24 & 0xff) * 2) & uVar23 & 0x3ff) == 0)) &&
          (((uVar23 >> 10 & 1) == 0 || ((char)uVar24 != '_')))) &&
         (((uVar23 >> 0xd & 1) == 0 || (3 < (byte)((char)uVar24 - 10U))))) {
        if ((uVar23 >> 0xc & 1) != 0) {
          cVar9 = FUN_1e5dce6c570(plVar5,uVar24 & 0xff,8);
          iVar10 = (int)uVar24;
          if ((cVar9 != '\0') &&
             (cVar9 = FUN_1e5dce6c570(plVar5,uVar24 & 0xff,0x2000), cVar9 == '\0'))
          goto LAB_1e5dce79a8c;
        }
      }
      else {
LAB_1e5dce79a8c:
        *puVar25 = 1;
      }
      uVar24 = (ulonglong)(iVar10 + 1U);
      puVar25 = puVar25 + 1;
    } while (iVar10 + 1U < 0x100);
  }
  uVar23 = *(uint *)(param_2 + 6);
  uVar16 = (ulonglong)uVar23;
  if (((*(uint *)(*param_1 + 0x28) & 0x100000) != 0) &&
     (((*(uint *)(param_1 + 0xb) & uVar23) == *(uint *)(param_1 + 0xb) ||
      ((*(uint *)((longlong)param_1 + 0x5c) & uVar23) == *(uint *)((longlong)param_1 + 0x5c))))) {
    uVar16 = (ulonglong)(uVar23 | *(uint *)(param_1 + 0xc));
  }
  if ((int)uVar16 != 0) {
    uVar24 = 0;
    uVar21 = uVar16 & 0x3ff;
    puVar25 = (undefined1 *)(lVar11 + 0x10);
    do {
      iVar10 = (int)uVar24;
      plVar5 = (longlong *)param_1[1];
      uVar23 = (uint)uVar16;
      if ((((uVar21 == 0) ||
           ((*(ushort *)(*plVar5 + 0x204 + (uVar24 & 0xff) * 2) & uVar23 & 0x3ff) == 0)) &&
          (((uVar23 >> 10 & 1) == 0 || ((char)uVar24 != '_')))) &&
         (((uVar23 >> 0xd & 1) == 0 || (3 < (byte)((char)uVar24 - 10U))))) {
        if ((uVar23 >> 0xc & 1) != 0) {
          cVar9 = FUN_1e5dce6c570(plVar5,uVar24 & 0xff,8);
          iVar10 = (int)uVar24;
          if ((cVar9 != '\0') &&
             (cVar9 = FUN_1e5dce6c570(plVar5,uVar24 & 0xff,0x2000), cVar9 == '\0'))
          goto LAB_1e5dce79b6a;
        }
        *puVar25 = 1;
      }
LAB_1e5dce79b6a:
      uVar24 = (ulonglong)(iVar10 + 1U);
      puVar25 = puVar25 + 1;
    } while (iVar10 + 1U < 0x100);
  }
  puVar1 = (undefined8 *)param_2[7];
  puVar19 = (undefined8 *)*puVar1;
joined_r0x01e5dce79b88:
  if (puVar19 == puVar1) {
    if ((char)lVar17 != '\0') {
      pcVar15 = (char *)(lVar11 + 0x11);
      lVar17 = 0x80;
      do {
        pcVar15[-1] = pcVar15[-1] == '\0';
        *pcVar15 = *pcVar15 == '\0';
        pcVar15 = pcVar15 + 2;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
  }
  else {
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (undefined8 *******)0x0;
    FUN_1e5dce74170(*(undefined8 *)param_1[1],&local_70);
    uVar16 = local_60;
    pppppppuVar6 = local_70;
    local_a8 = local_70;
    uStack_a0 = uStack_68;
    local_98 = local_60;
    uStack_90 = uStack_58;
    if (local_60 != 0) {
      uVar21 = 0;
      do {
        FUN_1e5dce74170(*(undefined8 *)param_1[1],local_c8);
        uVar24 = local_b0;
        pppppppuVar12 = local_c8[0];
        pppppppuVar13 = local_c8;
        if (0xf < local_b0) {
          pppppppuVar13 = local_c8[0];
        }
        pppppppuVar14 = &local_a8;
        if (0xf < uStack_58) {
          pppppppuVar14 = pppppppuVar6;
        }
        if ((uVar16 == local_b8) &&
           (iVar10 = memcmp(pppppppuVar14,pppppppuVar13,uVar16), iVar10 == 0)) {
          *(undefined1 *)(uVar21 + 0x10 + lVar11) = 1;
        }
        if (0xf < uVar24) {
          pppppppuVar13 = pppppppuVar12;
          if ((0xfff < uVar24 + 1) &&
             (pppppppuVar13 = (undefined8 *******)pppppppuVar12[-1],
             0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(pppppppuVar13);
        }
        uVar23 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar23;
      } while (uVar23 < 0x100);
      puVar2 = (undefined8 *)puVar19[2];
      if (*(char *)((longlong)puVar2 + 0x19) == '\0') {
        cVar9 = *(char *)((longlong)*puVar2 + 0x19);
        puVar19 = puVar2;
        puVar2 = (undefined8 *)*puVar2;
        while (cVar9 == '\0') {
          cVar9 = *(char *)((longlong)*puVar2 + 0x19);
          puVar19 = puVar2;
          puVar2 = (undefined8 *)*puVar2;
        }
      }
      else {
        cVar9 = *(char *)((longlong)puVar19[1] + 0x19);
        puVar8 = (undefined8 *)puVar19[1];
        puVar2 = puVar19;
        while ((puVar19 = puVar8, cVar9 == '\0' && (puVar2 == (undefined8 *)puVar19[2]))) {
          cVar9 = *(char *)((longlong)puVar19[1] + 0x19);
          puVar8 = (undefined8 *)puVar19[1];
          puVar2 = puVar19;
        }
      }
      if (0xf < uStack_58) {
        pppppppuVar12 = pppppppuVar6;
        if ((0xfff < uStack_58 + 1) &&
           (pppppppuVar12 = (undefined8 *******)pppppppuVar6[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar6 + (-8 - (longlong)pppppppuVar12)))) {
LAB_1e5dce79ded:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppuVar12);
      }
      goto joined_r0x01e5dce79b88;
    }
    if (0xf < uStack_58) {
      pppppppuVar12 = local_70;
      if ((0xfff < uStack_58 + 1) &&
         (pppppppuVar12 = (undefined8 *******)local_70[-1],
         0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)pppppppuVar12))))
      goto LAB_1e5dce79ded;
LAB_1e5dce797f7:
      thunk_FUN_1e5dcd2e250(pppppppuVar12);
    }
LAB_1e5dce797fc:
    lVar11 = 0;
  }
  return lVar11;
}

