/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce79e60
 * RVA: 0x279E60
 * Ghidra symbol: FUN_1e5dce79e60
 * Signature: undefined FUN_1e5dce79e60(void)
 */

/* WARNING: Type propagation algorithm not settling */

longlong FUN_1e5dce79e60(longlong *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******_Buf1;
  longlong lVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  longlong lVar17;
  ulonglong _Size;
  byte bVar18;
  ulonglong uVar19;
  byte bVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 *******local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 *******local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 *******local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  lVar12 = FUN_1e5dce6f290(param_1,0xe,0x28);
  uVar10 = FUN_1e5dce7abe0(*(undefined8 *)*param_2);
  *(undefined4 *)(lVar12 + 0x10) = uVar10;
  *(uint *)(lVar12 + 0x14) = (uint)((ulonglong)(param_2[3] - param_2[2] >> 1) >> 1) & 0x7fffffff;
  uVar10 = FUN_1e5dce7abe0(*(undefined8 *)param_2[7]);
  *(undefined4 *)(lVar12 + 0x18) = uVar10;
  uVar2 = *(uint *)((longlong)param_2 + 0x2c);
  *(uint *)(lVar12 + 0x1c) = uVar2;
  uVar3 = *(uint *)(param_2 + 6);
  *(uint *)(lVar12 + 0x20) = uVar3;
  if ((*(uint *)(*param_1 + 0x28) & 0x100000) != 0) {
    if (((*(uint *)(param_1 + 0xb) & uVar2) == *(uint *)(param_1 + 0xb)) ||
       ((*(uint *)((longlong)param_1 + 0x5c) & uVar2) == *(uint *)((longlong)param_1 + 0x5c))) {
      *(uint *)(lVar12 + 0x1c) = uVar2 | *(uint *)(param_1 + 0xc);
    }
    if (((*(uint *)(param_1 + 0xb) & uVar3) == *(uint *)(param_1 + 0xb)) ||
       ((*(uint *)((longlong)param_1 + 0x5c) & uVar3) == *(uint *)((longlong)param_1 + 0x5c))) {
      *(uint *)(lVar12 + 0x20) = uVar3 | *(uint *)(param_1 + 0xc);
    }
  }
  *(char *)(lVar12 + 0x24) = (char)param_2[5];
  *(bool *)(lVar12 + 0x25) = *(char *)((longlong)param_2 + 0x29) == '\0';
  lVar4 = *(longlong *)(*param_1 + 0x160);
  puVar5 = (undefined8 *)*param_2;
  puVar16 = (undefined8 *)*puVar5;
  while (puVar16 != puVar5) {
    lVar14 = *param_1;
    if (*(char *)((longlong)puVar16 + 0x1a) == '\0') {
      uVar21 = 1;
    }
    else {
      uVar21 = (ulonglong)(*(char *)((longlong)puVar16 + 0x1b) != '\0') + 2;
    }
    if ((ulonglong)(*(longlong *)(lVar14 + 0x158) - *(longlong *)(lVar14 + 0x168)) < uVar21) {
      FUN_1e5dce45040((longlong *)(lVar14 + 0x158),
                      (uVar21 - *(longlong *)(lVar14 + 0x160)) + *(longlong *)(lVar14 + 0x168));
    }
    pbVar15 = *(byte **)(lVar14 + 0x168);
    *(byte **)(lVar14 + 0x168) = pbVar15 + uVar21;
    bVar20 = *(byte *)((longlong)puVar16 + 0x1a);
    if ((char)param_1[3] != '\0') {
      bVar20 = *(byte *)((ulonglong)bVar20 + 0x104 + *(longlong *)param_1[1]);
    }
    *pbVar15 = bVar20;
    if (*(char *)((longlong)puVar16 + 0x1a) == '\0') {
      *pbVar15 = 0;
    }
    else {
      bVar20 = *(byte *)((longlong)puVar16 + 0x1b);
      if (bVar20 == 0) {
        pbVar15[1] = 0;
      }
      else {
        if ((char)param_1[3] != '\0') {
          bVar20 = *(byte *)((ulonglong)bVar20 + 0x104 + *(longlong *)param_1[1]);
        }
        pbVar15[1] = bVar20;
        pbVar15[2] = 0;
      }
    }
    puVar6 = (undefined8 *)puVar16[2];
    if (*(char *)((longlong)puVar6 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*puVar6 + 0x19);
      puVar16 = puVar6;
      puVar6 = (undefined8 *)*puVar6;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*puVar6 + 0x19);
        puVar16 = puVar6;
        puVar6 = (undefined8 *)*puVar6;
      }
    }
    else {
      cVar1 = *(char *)((longlong)puVar16[1] + 0x19);
      puVar9 = (undefined8 *)puVar16[1];
      puVar6 = puVar16;
      while ((puVar16 = puVar9, cVar1 == '\0' && (puVar6 == (undefined8 *)puVar16[2]))) {
        cVar1 = *(char *)((longlong)puVar16[1] + 0x19);
        puVar9 = (undefined8 *)puVar16[1];
        puVar6 = puVar16;
      }
    }
  }
  pbVar15 = (byte *)param_2[2];
  pbVar7 = (byte *)param_2[3];
  do {
    if (pbVar15 == pbVar7) {
      puVar5 = (undefined8 *)param_2[7];
      puVar16 = (undefined8 *)*puVar5;
      while( true ) {
        do {
          if (puVar16 == puVar5) {
            lVar12 = (lVar12 - lVar4) + *(longlong *)(*param_1 + 0x160);
            param_1[2] = lVar12;
            return lVar12;
          }
          uStack_90 = 0;
          local_88 = 0;
          uStack_80 = 0xf;
          local_98 = (undefined8 *******)0x0;
          if (*(char *)((longlong)puVar16 + 0x1b) == '\0') {
            FUN_1e5dce74170(*(undefined8 *)param_1[1],&local_b8);
            if (0xf < uStack_80) {
              if ((0xfff < uStack_80 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_98 = local_b8;
            uStack_90 = uStack_b0;
            local_88 = local_a8;
            uStack_80 = uStack_a0;
            local_a8 = 0;
            uStack_a0 = 0xf;
            local_b8 = (undefined8 *******)((ulonglong)local_b8 & 0xffffffffffffff00);
            FUN_1e5dcc10ce0(&local_b8);
          }
          else {
            FUN_1e5dce74170(*(undefined8 *)param_1[1],&local_78);
            if (0xf < uStack_80) {
              if ((0xfff < uStack_80 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_98 = local_78;
            uStack_90 = uStack_70;
            local_88 = CONCAT44(uStack_64,local_68);
            uStack_80 = CONCAT44(uStack_5c,uStack_60);
          }
          if (local_88 == 0) {
            if (0xf < uStack_80) {
              FUN_1e5dcc11830(&local_98,local_98);
            }
            return 0;
          }
          lVar14 = *param_1;
          uVar21 = local_88 + 1;
          if ((ulonglong)(*(longlong *)(lVar14 + 0x158) - *(longlong *)(lVar14 + 0x168)) < uVar21) {
            FUN_1e5dce45040((longlong *)(lVar14 + 0x158),
                            (uVar21 - *(longlong *)(lVar14 + 0x160)) + *(longlong *)(lVar14 + 0x168)
                           );
          }
          lVar17 = *(longlong *)(lVar14 + 0x168);
          *(ulonglong *)(lVar14 + 0x168) = uVar21 + lVar17;
          FUN_1e5dd16b4d0(lVar17);
          *(undefined1 *)(local_88 + lVar17) = 0;
          puVar6 = (undefined8 *)puVar16[2];
          if (*(char *)((longlong)puVar6 + 0x19) == '\0') {
            cVar1 = *(char *)((longlong)*puVar6 + 0x19);
            puVar16 = puVar6;
            puVar6 = (undefined8 *)*puVar6;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*puVar6 + 0x19);
              puVar16 = puVar6;
              puVar6 = (undefined8 *)*puVar6;
            }
          }
          else {
            cVar1 = *(char *)((longlong)puVar16[1] + 0x19);
            puVar9 = (undefined8 *)puVar16[1];
            puVar6 = puVar16;
            while ((puVar16 = puVar9, cVar1 == '\0' && (puVar6 == (undefined8 *)puVar16[2]))) {
              cVar1 = *(char *)((longlong)puVar16[1] + 0x19);
              puVar9 = (undefined8 *)puVar16[1];
              puVar6 = puVar16;
            }
          }
        } while (uStack_80 < 0x10);
        if ((0xfff < uStack_80 + 1) &&
           (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) break;
        thunk_FUN_1e5dcd2e250();
      }
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pppppppuVar13 = (undefined8 *******)(ulonglong)*pbVar15;
    uVar21 = (ulonglong)pbVar15[1];
    if ((char)param_1[3] == '\0') {
      bVar20 = pbVar15[3];
      bVar18 = pbVar15[2];
    }
    else {
      lVar14 = *(longlong *)param_1[1];
      bVar20 = *(byte *)((ulonglong)pbVar15[3] + 0x104 + lVar14);
      bVar18 = *(byte *)((ulonglong)pbVar15[2] + 0x104 + lVar14);
      uVar21 = (ulonglong)*(byte *)(uVar21 + 0x104 + lVar14);
      pppppppuVar13 =
           (undefined8 *******)(ulonglong)*(byte *)((longlong)pppppppuVar13 + lVar14 + 0x104);
    }
    pbVar15 = pbVar15 + 4;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (undefined8 *******)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (undefined8 *******)0x0;
    if ((*(uint *)(*param_1 + 0x28) & 0x200000) == 0) {
      if ((char)uVar21 == '\0') {
        uStack_70 = 0;
        uStack_90 = 0;
        local_88 = 1;
        uStack_80 = 0xf;
        local_98 = pppppppuVar13;
        local_78 = pppppppuVar13;
      }
      else {
        FUN_1e5dcc39800(&local_98,0,1,pppppppuVar13);
        FUN_1e5dcc39800(&local_98,local_88,1,uVar21);
      }
      if (bVar20 == 0) {
        pppppppuVar13 = &local_b8;
        if (0xf < uStack_a0) {
          pppppppuVar13 = local_b8;
        }
        lVar14 = (longlong)pppppppuVar13 + local_a8;
      }
      else {
        FUN_1e5dcc39800(&local_b8,local_a8,1,bVar18);
        pppppppuVar13 = &local_b8;
        if (0xf < uStack_a0) {
          pppppppuVar13 = local_b8;
        }
        lVar14 = (longlong)pppppppuVar13 + local_a8;
      }
      pppppppuVar13 = &local_b8;
      if (0xf < uStack_a0) {
        pppppppuVar13 = local_b8;
      }
      FUN_1e5dcc39800(&local_b8,lVar14 - (longlong)pppppppuVar13,1);
    }
    else {
      FUN_1e5dce44e40(&local_78,**(undefined4 **)param_1[1]);
      if (0xf < uStack_80) {
        if ((0xfff < uStack_80 + 1) &&
           (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))))
        goto LAB_1e5dce7a854;
        thunk_FUN_1e5dcd2e250();
      }
      local_98 = local_78;
      uStack_90 = uStack_70;
      local_88 = CONCAT44(uStack_64,local_68);
      uStack_80 = CONCAT44(uStack_5c,uStack_60);
      FUN_1e5dce44e40(&local_78,**(undefined4 **)param_1[1]);
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))))
        goto LAB_1e5dce7a854;
        thunk_FUN_1e5dcd2e250();
      }
      local_b8 = local_78;
      uStack_b0 = uStack_70;
      local_a8 = CONCAT44(uStack_64,local_68);
      uStack_a0 = CONCAT44(uStack_5c,uStack_60);
      if (local_88 == 0) {
        uStack_70 = 0;
        local_78 = (undefined8 *******)0x0;
        if (0xf < uStack_80) {
          FUN_1e5dcc11830(&local_98,local_98);
        }
        local_98 = local_78;
        uStack_90 = uStack_70;
        local_88 = 1;
        uStack_80 = 0xf;
      }
      if (local_a8 == 0) {
        uStack_70 = 0;
        local_78 = (undefined8 *******)0x0;
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
LAB_1e5dce7a854:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_b8 = local_78;
        uStack_b0 = uStack_70;
        local_a8 = 1;
        uStack_a0 = 0xf;
      }
    }
    uVar19 = uStack_80;
    uVar22 = local_88;
    uVar8 = uStack_a0;
    uVar21 = local_a8;
    pppppppuVar13 = &local_b8;
    if (0xf < uStack_a0) {
      pppppppuVar13 = local_b8;
    }
    _Buf1 = &local_98;
    if (0xf < uStack_80) {
      _Buf1 = local_98;
    }
    _Size = local_88;
    if (local_a8 < local_88) {
      _Size = local_a8;
    }
    iVar11 = memcmp(_Buf1,pppppppuVar13,_Size);
    if (iVar11 == 0) {
      if ((uVar21 <= uVar22) && (uVar21 < uVar22)) goto LAB_1e5dce7a413;
    }
    else if (-1 < iVar11) {
LAB_1e5dce7a413:
      if (0xf < uVar8) {
        FUN_1e5dcc11830(&local_b8,local_b8,uVar8);
        uVar19 = uStack_80;
      }
      local_a8 = 0;
      uStack_a0 = 0xf;
      local_b8 = (undefined8 *******)((ulonglong)local_b8 & 0xffffffffffffff00);
      if (uVar19 < 0x10) {
        return 0;
      }
      FUN_1e5dcc11830(&local_98,local_98,uVar19);
      return 0;
    }
    lVar14 = *param_1;
    uVar22 = uVar21 + 2 + uVar22;
    if ((ulonglong)(*(longlong *)(lVar14 + 0x158) - *(longlong *)(lVar14 + 0x168)) < uVar22) {
      FUN_1e5dce45040((longlong *)(lVar14 + 0x158),
                      (uVar22 - *(longlong *)(lVar14 + 0x160)) + *(longlong *)(lVar14 + 0x168));
    }
    lVar17 = *(longlong *)(lVar14 + 0x168);
    *(ulonglong *)(lVar14 + 0x168) = uVar22 + lVar17;
    pppppppuVar13 = &local_98;
    if (0xf < uStack_80) {
      pppppppuVar13 = local_98;
    }
    FUN_1e5dd16b4d0(lVar17,pppppppuVar13,local_88);
    *(undefined1 *)(local_88 + lVar17) = 0;
    lVar17 = lVar17 + local_88;
    FUN_1e5dd16b4d0(lVar17 + 1);
    *(undefined1 *)(local_a8 + 1 + lVar17) = 0;
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (undefined8 *******)((ulonglong)local_b8 & 0xffffffffffffff00);
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  } while( true );
}

