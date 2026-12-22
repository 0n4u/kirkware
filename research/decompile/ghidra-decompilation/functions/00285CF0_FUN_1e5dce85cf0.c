/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce85cf0
 * RVA: 0x285CF0
 * Ghidra symbol: FUN_1e5dce85cf0
 * Signature: undefined FUN_1e5dce85cf0(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dce85cf0(char *param_1,longlong param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *_Buf1;
  ulonglong *******pppppppuVar9;
  undefined8 *******_Buf2;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *******pppppppuVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong *******pppppppuVar16;
  bool bVar17;
  bool bVar18;
  ulonglong *******local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined8 *******local_198;
  undefined8 uStack_190;
  size_t local_188;
  ulonglong local_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150 [32];
  undefined1 local_130 [32];
  undefined1 local_110 [32];
  undefined4 local_f0;
  undefined1 local_e8 [32];
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined1 local_a8 [32];
  undefined1 local_88 [56];
  undefined8 *local_50;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  local_1b8 = (ulonglong *******)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  lVar12 = -1;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (param_1[lVar14] != '\0');
  FUN_1e5dcc0ca90(&local_1b8,param_1);
  local_198 = (undefined8 *******)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(param_2 + lVar12) != '\0');
  FUN_1e5dcc0ca90(&local_198,param_2);
  pppppppuVar13 = local_198;
  pppppppuVar16 = local_1b8;
  lVar12 = 0;
  do {
    lVar14 = lVar12;
    bVar17 = *(char *)(param_2 + lVar14) == (&DAT_1e5dd25ff60)[lVar14];
    if (!bVar17) goto LAB_1e5dce85dc7;
    lVar12 = lVar14 + 1;
  } while (lVar14 + 1 != 5);
  bVar17 = *(char *)(param_2 + lVar14) == (&DAT_1e5dd25ff60)[lVar14];
LAB_1e5dce85dc7:
  lVar12 = 0;
  do {
    lVar14 = lVar12 + 1;
    uVar11 = local_1a0;
    uVar10 = local_1a8;
    puVar2 = DAT_1e5dd3d5f88;
    puVar8 = DAT_1e5dd3d5f90;
    if (param_1[lVar12] != "legit"[lVar12]) {
      lVar12 = 0;
      goto LAB_1e5dce85e10;
    }
    lVar12 = lVar14;
  } while (lVar14 != 6);
  iVar5 = 0;
  goto joined_r0x01e5dce85f40;
  while (lVar12 = lVar14, lVar14 != 5) {
LAB_1e5dce85e10:
    lVar14 = lVar12 + 1;
    if (param_1[lVar12] != (&DAT_1e5dd25fc60)[lVar12]) {
      lVar12 = 0;
      goto LAB_1e5dce85e40;
    }
  }
  iVar5 = 1;
  goto joined_r0x01e5dce85f40;
  while (lVar12 = lVar14, lVar14 != 8) {
LAB_1e5dce85e40:
    lVar14 = lVar12 + 1;
    if (param_1[lVar12] != "players"[lVar12]) {
      iVar5 = strcmp(param_1,"entities");
      if (iVar5 == 0) {
        iVar5 = 3;
        puVar2 = DAT_1e5dd3d5f88;
        puVar8 = DAT_1e5dd3d5f90;
        uVar10 = local_1a8;
        uVar11 = local_1a0;
        goto joined_r0x01e5dce85f40;
      }
      iVar5 = strcmp(param_1,"exploits");
      uVar11 = local_1a0;
      uVar10 = local_1a8;
      puVar2 = DAT_1e5dd3d5f88;
      puVar8 = DAT_1e5dd3d5f90;
      if (iVar5 == 0) {
        iVar5 = 4;
        goto joined_r0x01e5dce85f40;
      }
      lVar12 = 0;
      goto LAB_1e5dce85ea3;
    }
  }
  iVar5 = 2;
  goto joined_r0x01e5dce85f40;
  while (lVar12 = lVar14, lVar14 != 5) {
LAB_1e5dce85ea3:
    lVar14 = lVar12 + 1;
    if (param_1[lVar12] != *(char *)((longlong)&DAT_1e5dd25fc8c + lVar12)) {
      lVar12 = 0;
      goto LAB_1e5dce85ed0;
    }
  }
  iVar5 = 5;
  goto joined_r0x01e5dce85f40;
  while (lVar12 = lVar14, lVar14 != 4) {
LAB_1e5dce85ed0:
    lVar14 = lVar12 + 1;
    if (param_1[lVar12] != *(char *)((longlong)&DAT_1e5dd25fc94 + lVar12)) {
      lVar12 = 0;
      goto LAB_1e5dce85ef3;
    }
  }
  iVar5 = 6;
  goto joined_r0x01e5dce85f40;
  while (lVar12 = lVar14, lVar14 != 7) {
LAB_1e5dce85ef3:
    lVar14 = lVar12 + 1;
    if (param_1[lVar12] != "logger"[lVar12]) {
      iVar5 = strcmp(param_1,"playerlist");
      uVar10 = local_1a8;
      if (iVar5 != 0) goto LAB_1e5dce8622a;
      iVar5 = 8;
      puVar2 = DAT_1e5dd3d5f88;
      puVar8 = DAT_1e5dd3d5f90;
      uVar11 = local_1a0;
      goto joined_r0x01e5dce85f40;
    }
  }
  iVar5 = 7;
joined_r0x01e5dce85f40:
  for (; uVar4 = local_1a8, puVar3 = DAT_1e5dd3d5f90, bVar18 = puVar2 != DAT_1e5dd3d5f90,
      DAT_1e5dd3d5f90 = puVar8, bVar18; puVar2 = puVar2 + 0x11) {
    pppppppuVar9 = (ulonglong *******)&local_1b8;
    if (0xf < uVar11) {
      pppppppuVar9 = pppppppuVar16;
    }
    sVar1 = puVar2[2];
    _Buf1 = puVar2;
    if (0xf < (ulonglong)puVar2[3]) {
      _Buf1 = (undefined8 *)*puVar2;
    }
    bVar18 = sVar1 == local_1a8;
    local_1a8 = uVar10;
    if ((bVar18) && ((sVar1 == 0 || (iVar6 = memcmp(_Buf1,pppppppuVar9,sVar1), iVar6 == 0)))) {
      _Buf2 = &local_198;
      if (0xf < local_180) {
        _Buf2 = pppppppuVar13;
      }
      sVar1 = puVar2[10];
      puVar8 = puVar2 + 8;
      if (0xf < (ulonglong)puVar2[0xb]) {
        puVar8 = (undefined8 *)puVar2[8];
      }
      if ((sVar1 == local_188) && ((sVar1 == 0 || (iVar6 = memcmp(puVar8,_Buf2,sVar1), iVar6 == 0)))
         ) {
        local_c8 = local_a8;
        uVar7 = FUN_1e5dcc0f400(local_a8,puVar2 + 0xd);
        local_c0 = local_88;
        local_170 = (ulonglong ******)0x0;
        uStack_168 = (ulonglong ******)0x0;
        local_160 = 0;
        uStack_158 = 0;
        pppppppuVar9 = (ulonglong *******)&local_1b8;
        if (0xf < uVar11) {
          pppppppuVar9 = pppppppuVar16;
        }
        if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar4 < 0x10) {
          local_160 = uVar4;
          uStack_158 = 0xf;
          local_170 = *pppppppuVar9;
          uStack_168 = pppppppuVar9[1];
        }
        else {
          uVar10 = uVar4 | 0xf;
          if (uVar10 < 0x8000000000000000) {
            if (uVar10 < 0x16) {
              uVar10 = 0x16;
            }
          }
          else {
            uVar10 = 0x7fffffffffffffff;
          }
          local_170 = (ulonglong ******)FUN_1e5dcc108e0(uVar10 + 1);
          local_160 = uVar4;
          uStack_158 = uVar10;
          FUN_1e5dd16b4d0(local_170,pppppppuVar9,uVar4 + 1);
        }
        local_178 = (undefined8 *)local_150;
        FUN_1e5dcc0f400(local_150,puVar2);
        plVar15 = puVar2 + 4;
        FUN_1e5dcc0f400(local_130,plVar15);
        FUN_1e5dcc0f400(local_110,puVar2 + 8);
        local_f0 = *(undefined4 *)(puVar2 + 0xc);
        FUN_1e5dcc0f400(local_e8,puVar2 + 0xd);
        local_50 = (undefined8 *)0x0;
        puVar8 = (undefined8 *)FUN_1e5dd09bee4(0xb0);
        *puVar8 = &PTR_FUN_1e5dd278fb8;
        local_b8 = puVar8 + 1;
        *(undefined4 *)local_b8 = (undefined4)local_170;
        *(undefined4 *)((longlong)puVar8 + 0xc) = local_170._4_4_;
        *(undefined4 *)(puVar8 + 2) = (undefined4)uStack_168;
        *(undefined4 *)((longlong)puVar8 + 0x14) = uStack_168._4_4_;
        *(undefined4 *)(puVar8 + 3) = (undefined4)local_160;
        *(undefined4 *)((longlong)puVar8 + 0x1c) = local_160._4_4_;
        *(undefined4 *)(puVar8 + 4) = (undefined4)uStack_158;
        *(undefined4 *)((longlong)puVar8 + 0x24) = uStack_158._4_4_;
        local_160 = 0;
        uStack_158 = 0xf;
        local_170 = (ulonglong ******)((ulonglong)local_170 & 0xffffffffffffff00);
        local_b0 = puVar8 + 5;
        local_178 = puVar8;
        FUN_1e5dcc0f400(local_b0,local_150);
        FUN_1e5dcc0f400(puVar8 + 9,local_130);
        FUN_1e5dcc0f400(puVar8 + 0xd,local_110);
        *(undefined4 *)(puVar8 + 0x11) = local_f0;
        FUN_1e5dcc0f400(puVar8 + 0x12,local_e8);
        if (0xf < (ulonglong)puVar2[7]) {
          plVar15 = (longlong *)*plVar15;
        }
        local_50 = puVar8;
        FUN_1e5dce93380(iVar5,0,!bVar17,plVar15,local_88,0,1,uVar7,iVar5 != 7);
        FUN_1e5dcc9d6f0();
        uVar11 = local_1a0;
        pppppppuVar13 = local_198;
        pppppppuVar16 = local_1b8;
        if (0xf < uStack_158) {
          if ((0xfff < uStack_158 + 1) &&
             (0x1f < ((longlong)local_170 - *(longlong *)((longlong)local_170 - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
          uVar11 = local_1a0;
          pppppppuVar13 = local_198;
          pppppppuVar16 = local_1b8;
        }
      }
    }
    puVar8 = DAT_1e5dd3d5f90;
    uVar10 = local_1a8;
    local_1a8 = uVar4;
    DAT_1e5dd3d5f90 = puVar3;
  }
LAB_1e5dce8622a:
  local_1a8 = uVar10;
  if (0xf < local_180) {
    if ((0xfff < local_180 + 1) &&
       (0x1f < (ulonglong)((longlong)pppppppuVar13 + (-8 - (longlong)pppppppuVar13[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_1a0) {
    pppppppuVar9 = pppppppuVar16;
    if ((0xfff < local_1a0 + 1) &&
       (pppppppuVar9 = (ulonglong *******)pppppppuVar16[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar16 + (-8 - (longlong)pppppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar9);
  }
  return;
}

