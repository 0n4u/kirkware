/* Ghidra decompilation of payload RVA 0x31E550.
   Recorded boundary 4958 bytes; Ghidra body 4958 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x0031e97e) */
/* WARNING: Removing unreachable block (ram,0x0031ea1c) */
/* WARNING: Removing unreachable block (ram,0x0031eb35) */
/* WARNING: Removing unreachable block (ram,0x0031eee5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031e550(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 **ppuVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 *****pppppuVar16;
  undefined8 uVar17;
  undefined1 *puVar18;
  undefined8 *****pppppuVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  byte bVar22;
  undefined8 **ppuVar23;
  longlong lVar24;
  undefined1 uVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar26;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined8 **appuStack_2b8 [2];
  undefined8 **ppuStack_2a8;
  undefined8 **ppuStack_2a0;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  ulonglong uStack_270;
  undefined8 *puStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  ulonglong uStack_250;
  undefined8 *puStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  ulonglong uStack_230;
  undefined8 ****appppuStack_228 [2];
  longlong lStack_218;
  ulonglong uStack_210;
  undefined8 ****appppuStack_208 [2];
  longlong lStack_1f8;
  ulonglong uStack_1f0;
  ulonglong auStack_1e8 [8];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 *apuStack_168 [3];
  ulonglong uStack_150;
  undefined8 *puStack_148;
  undefined1 auStack_128 [28];
  undefined4 uStack_10c;
  undefined1 uStack_104;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  
  appuStack_2b8[0] = (undefined8 **)((ulonglong)appuStack_2b8[0] & 0xffffffff00000000);
  if (DAT_00b6ca01 == '\0') {
    uStack_260 = 0;
    uStack_258 = 4;
    uStack_250 = 0xf;
    puStack_268 = (undefined8 *)(ulonglong)_DAT_0066677c;
    lVar11 = FUN_00056f80(&puStack_268);
    if (lVar11 != 0) {
      appuStack_2b8[0] = (undefined8 **)&uStack_288;
      uStack_288 = (undefined8 *)0x0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      uStack_288 = (undefined8 *)FUN_000108e0(0x20);
      uVar12 = uRam0000000000681c48;
      uStack_278 = 0x1d;
      uStack_270 = 0x1f;
      *uStack_288 = _DAT_00681c40;
      uStack_288[1] = uVar12;
      uStack_288[2] = _DAT_00681c50;
      *(undefined4 *)(uStack_288 + 3) = _DAT_00681c58;
      *(undefined1 *)((longlong)uStack_288 + 0x1c) = DAT_00681c5c;
      *(undefined1 *)((longlong)uStack_288 + 0x1d) = 0;
      uStack_240 = (undefined8 *)0x0;
      uStack_238 = 4;
      uStack_230 = 0xf;
      puStack_248 = (undefined8 *)(ulonglong)_DAT_0066677c;
      FUN_0031cd70(&puStack_248,&uStack_288);
      appuStack_2b8[0] = (undefined8 **)&uStack_288;
      uStack_288 = (undefined8 *)0x0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      uStack_288 = (undefined8 *)FUN_000108e0(0x30);
      uVar12 = uRam0000000000681d50;
      uStack_278 = 0x22;
      uStack_270 = 0x2f;
      *uStack_288 = _DAT_00681d48;
      uStack_288[1] = uVar12;
      uVar4 = uRam0000000000681d64;
      uVar3 = uRam0000000000681d60;
      uVar26 = uRam0000000000681d5c;
      *(undefined4 *)(uStack_288 + 2) = _DAT_00681d58;
      *(undefined4 *)((longlong)uStack_288 + 0x14) = uVar26;
      *(undefined4 *)(uStack_288 + 3) = uVar3;
      *(undefined4 *)((longlong)uStack_288 + 0x1c) = uVar4;
      *(undefined2 *)(uStack_288 + 4) = _DAT_00681d68;
      *(undefined1 *)((longlong)uStack_288 + 0x22) = 0;
      uStack_240 = (undefined8 *)0x0;
      uStack_238 = 4;
      uStack_230 = 0xf;
      puStack_248 = (undefined8 *)(ulonglong)_DAT_0066677c;
      FUN_0031cd70(&puStack_248,&uStack_288);
      DAT_00b6ca01 = '\x01';
    }
  }
  uVar12 = (**(code **)(*_DAT_007ea858 + 0x120))(_DAT_007ea858,param_2);
  iVar9 = FUN_0056bee0(uVar12,0x681d70);
  if (iVar9 == 0) {
    FUN_00057020(&ppuStack_2a8);
    ppuVar7 = ppuStack_2a0;
    for (ppuVar23 = ppuStack_2a8; ppuVar23 != ppuVar7; ppuVar23 = ppuVar23 + 5) {
      FUN_0000f400(apuStack_168,ppuVar23);
      puStack_148 = ppuVar23[4];
      uStack_258 = 0xe;
      uStack_250 = 0xf;
      puStack_268 = _DAT_00681d20;
      uStack_260._0_6_ = CONCAT24(_DAT_00681d2c,_DAT_00681d28);
      uStack_260 = (ulonglong)(uint6)uStack_260;
      FUN_0014ce20(_DAT_00b6b160,puStack_148,&puStack_268);
      FUN_00010ce0(apuStack_168);
    }
    FUN_0000eac0(&ppuStack_2a8);
  }
  uVar12 = (**(code **)(*_DAT_007ea858 + 0x120))(_DAT_007ea858,param_2);
  iVar9 = FUN_0056bee0(uVar12,0x681d30);
  if (iVar9 != 0) goto LAB_0031f694;
  if (((DAT_00b6bc18 == '\0') && (DAT_00b6bc19 == '\0')) || (DAT_00b6c870 == '\0')) {
    bVar22 = 0;
  }
  else {
    bVar22 = 1;
  }
  cVar8 = (**(code **)(*_DAT_007ea8a8 + 0xd0))();
  uStack_238 = 0xb;
  uStack_230 = 0xf;
  puStack_248 = _DAT_00679b08;
  uStack_240 = (undefined8 *)(ulonglong)CONCAT12(DAT_00679b12,_DAT_00679b10);
  appuStack_2b8[0] = (undefined8 **)CONCAT44(appuStack_2b8[0]._4_4_,1);
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&ppuStack_2a8,&puStack_248);
  if ((*(char *)(*plVar13 + 0x30) == '\0') || (cVar8 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xf < uStack_230) {
    if ((0xfff < uStack_230 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_248 + (-8 - puStack_248[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      uVar25 = param_3;
LAB_0031f873:
      FUN_004c2024(0,0,0,0,uVar25);
      goto LAB_0031f888;
    }
    FUN_0049c290();
  }
  uStack_238 = 0;
  uStack_230 = 0xf;
  puStack_248 = (undefined8 *)((ulonglong)puStack_248 & 0xffffffffffffff00);
  if (bVar2) {
    if (bVar22 == 0) {
      if (DAT_00b6ca30 != '\0') {
        uStack_278 = 0xb;
        uStack_270 = 0xf;
        uStack_288 = _DAT_00681d10;
        uStack_280 = (ulonglong)CONCAT12(DAT_00681d1a,_DAT_00681d18);
        FUN_000290b0((int)_DAT_00681d10,&uStack_288);
        DAT_00b6ca30 = '\0';
      }
    }
    else {
      if (DAT_00b6ca30 == '\0') {
        DAT_00b6ca30 = '\x01';
      }
      uStack_258 = 0xf;
      uStack_250 = 0xf;
      puStack_268 = _DAT_00681d00;
      uStack_260._0_6_ = CONCAT24(_DAT_00681d0c,_DAT_00681d08);
      uStack_260 = (ulonglong)CONCAT16(DAT_00681d0e,(uint6)uStack_260);
      appuStack_2b8[0] = &puStack_268;
      (**(code **)(*_DAT_007ea8a8 + 0x38))(_DAT_007ea8a8,&puStack_268);
      FUN_00010ce0(&puStack_268);
LAB_0031ea95:
      (**(code **)(*_DAT_007ea850 + 0x138))();
    }
  }
  else if (bVar22 != 0) goto LAB_0031ea95;
  (**(code **)(*_DAT_007ea858 + 0xf8))(_DAT_007ea858,param_2,bVar22);
  (**(code **)(*_DAT_007ea858 + 0x100))(_DAT_007ea858,param_2,bVar22);
  (**(code **)(*_DAT_007ea850 + 0x58))(_DAT_007ea850,bVar22 ^ 1);
  lVar11 = _DAT_0080a950;
  uVar12 = _DAT_0080a948;
  LOCK();
  UNLOCK();
  if (_DAT_0080a940 != 0) {
    iVar9 = 1;
LAB_0031eb10:
    do {
      iVar10 = iVar9;
      if (iVar9 != 0) {
        do {
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        if (0x3f < iVar9) {
          iVar9 = 0x40;
          goto LAB_0031eb10;
        }
      }
      iVar9 = iVar9 * 2;
    } while( true );
  }
  _DAT_0080a940 = 0;
  uStack_280 = 0;
  uStack_278 = 6;
  uStack_270 = 0xf;
  uStack_288._0_6_ = CONCAT24(_DAT_00663bec,_DAT_00663be8);
  uStack_288 = (undefined8 *)(ulonglong)(uint6)uStack_288;
  lVar14 = FUN_00056f80(&uStack_288);
  if (((((char)uVar12 != '\0') && (lVar11 != 0)) && (lVar14 != 0)) && (_DAT_007ea92c == 0)) {
    appuStack_2b8[0] = apuStack_168;
    puVar15 = (undefined8 *)FUN_00323d90(&uStack_1a8);
    if (0xf < (ulonglong)puVar15[3]) {
      puVar15 = (undefined8 *)*puVar15;
    }
    uVar12 = FUN_0000ca20(apuStack_168,puVar15);
    auStack_1e8[0] = 0;
    auStack_1e8[1] = 0;
    auStack_1e8[2] = 0;
    auStack_1e8[3] = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(char *)(lVar11 + lVar24) != '\0');
    FUN_0000ca90(auStack_1e8,lVar11);
    FUN_00059370(appppuStack_228,lVar14,auStack_1e8,uVar12);
    FUN_00010ce0(&uStack_1a8);
    if (lStack_218 == 0) {
      ppuStack_2a8 = (undefined8 **)0x0;
      ppuStack_2a0 = (undefined8 **)0x0;
      ppuStack_2a8 = (undefined8 **)FUN_0049bee4(0x48);
      *ppuStack_2a8 = ppuStack_2a8;
      ppuStack_2a8[1] = ppuStack_2a8;
      ppuStack_2a8[2] = ppuStack_2a8;
      *(undefined2 *)(ppuStack_2a8 + 3) = 0x101;
      FUN_00284350(extraout_XMM0_Da_00,&ppuStack_2a8);
      FUN_000633e0(&ppuStack_2a8,&ppuStack_2a8,ppuStack_2a8[1]);
      FUN_0049c290(ppuStack_2a8,0x48);
      FUN_002826e0(0x681cd0,0);
    }
    else {
      appuStack_2b8[0]._0_4_ = -1;
      pppppuVar16 = appppuStack_228;
      if (0xf < uStack_210) {
        pppppuVar16 = (undefined8 *****)appppuStack_228[0];
      }
      lVar11 = FUN_004bdd7c(pppppuVar16,0x3a);
      if (lVar11 != 0) {
        appuStack_2b8[0]._0_4_ = FUN_004d3494(lVar11 + 1);
        lVar11 = FUN_004bdd7c(lVar11 + 1,0x3a);
        if (lVar11 != 0) {
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(lVar11 + 2 + lVar14) != '\0');
          FUN_0002a700(appppuStack_228);
        }
      }
      iVar9 = (int)(_DAT_00b69e90 - _DAT_00b69e88 >> 3) * -0x55555555;
      if ((int)appuStack_2b8[0] < iVar9) {
        iVar9 = (int)appuStack_2b8[0];
      }
      iVar10 = 1;
      if (1 < iVar9) {
        iVar10 = iVar9;
      }
      appuStack_2b8[0] = (undefined8 **)CONCAT44(appuStack_2b8[0]._4_4_,iVar10);
      ppuStack_2a8 = (undefined8 **)0x0;
      ppuStack_2a0 = (undefined8 **)0x0;
      ppuStack_2a8 = (undefined8 **)FUN_0049bee4(0x48);
      *ppuStack_2a8 = ppuStack_2a8;
      ppuStack_2a8[1] = ppuStack_2a8;
      ppuStack_2a8[2] = ppuStack_2a8;
      *(undefined2 *)(ppuStack_2a8 + 3) = 0x101;
      pppppuVar16 = (undefined8 *****)FUN_0033d7a0(&ppuStack_2a8,appuStack_2b8);
      uVar26 = extraout_XMM0_Da;
      if (pppppuVar16 != appppuStack_228) {
        pppppuVar19 = appppuStack_228;
        if (0xf < uStack_210) {
          pppppuVar19 = (undefined8 *****)appppuStack_228[0];
        }
        uVar26 = FUN_0002a700(pppppuVar16,pppppuVar19,lStack_218);
      }
      FUN_00284350(uVar26,&ppuStack_2a8);
      pppppuVar16 = appppuStack_228;
      if (0xf < uStack_210) {
        pppppuVar16 = (undefined8 *****)appppuStack_228[0];
      }
      FUN_0027cd20(pppppuVar16,2);
      FUN_000633e0(&ppuStack_2a8,&ppuStack_2a8,ppuStack_2a8[1]);
      FUN_0049c290(ppuStack_2a8,0x48);
    }
    ppuVar7 = ppuStack_2a8;
    ppuStack_2a8._0_4_ = (uint)ppuStack_2a8 & 0xffffff00;
    uVar6 = (uint)ppuStack_2a8;
    ppuStack_2a8 = (undefined8 **)((ulonglong)ppuVar7 & 0xffffffffffffff00);
    ppuStack_2a0 = (undefined8 **)0x0;
    FUN_002e3f00(uVar6,&ppuStack_2a8);
    FUN_00010ce0(appppuStack_228);
  }
  lVar11 = _DAT_0080a950;
  uVar12 = _DAT_0080a948;
  LOCK();
  UNLOCK();
  if (_DAT_0080a940 != 0) {
    iVar9 = 1;
LAB_0031eec0:
    do {
      iVar10 = iVar9;
      if (iVar9 != 0) {
        do {
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        if (0x3f < iVar9) {
          iVar9 = 0x40;
          goto LAB_0031eec0;
        }
      }
      iVar9 = iVar9 * 2;
    } while( true );
  }
  _DAT_0080a940 = 0;
  uStack_280 = 0;
  uStack_278 = 4;
  uStack_270 = 0xf;
  uStack_288 = (undefined8 *)(ulonglong)_DAT_0066677c;
  lVar14 = FUN_00056f80(&uStack_288);
  if ((((char)uVar12 != '\0') && (lVar11 != 0)) && ((lVar14 != 0 && (_DAT_007ea92c == 2)))) {
    ppuStack_2a8 = apuStack_168;
    puVar15 = (undefined8 *)FUN_00323d90(auStack_1e8);
    if (0xf < (ulonglong)puVar15[3]) {
      puVar15 = (undefined8 *)*puVar15;
    }
    uVar12 = FUN_0000ca20(apuStack_168,puVar15);
    uVar17 = FUN_0000ca20(&uStack_1a8,lVar11);
    FUN_00059370(appppuStack_208,lVar14,uVar17,uVar12);
    FUN_00010ce0(auStack_1e8);
    if (lStack_1f8 == 0) {
      uVar26 = FUN_000607e0(&ppuStack_2a8);
      FUN_00284350(uVar26,&ppuStack_2a8);
      FUN_000633e0(&ppuStack_2a8,&ppuStack_2a8,ppuStack_2a8[1]);
      FUN_0049c290(ppuStack_2a8,0x48);
      FUN_002826e0(0x681cd0,0);
    }
    else {
      appuStack_2b8[0]._0_4_ = -1;
      pppppuVar16 = appppuStack_208;
      if (0xf < uStack_1f0) {
        pppppuVar16 = (undefined8 *****)appppuStack_208[0];
      }
      lVar11 = FUN_004bdd7c(pppppuVar16,0x3a);
      if (lVar11 != 0) {
        appuStack_2b8[0]._0_4_ = FUN_004d3494(lVar11 + 1);
        lVar11 = FUN_004bdd7c(lVar11 + 1,0x3a);
        if (lVar11 != 0) {
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(lVar11 + 2 + lVar14) != '\0');
          FUN_0002a700(appppuStack_208);
        }
      }
      iVar9 = (int)(_DAT_00b69e90 - _DAT_00b69e88 >> 3) * -0x55555555;
      if ((int)appuStack_2b8[0] < iVar9) {
        iVar9 = (int)appuStack_2b8[0];
      }
      iVar10 = 1;
      if (1 < iVar9) {
        iVar10 = iVar9;
      }
      appuStack_2b8[0] = (undefined8 **)CONCAT44(appuStack_2b8[0]._4_4_,iVar10);
      ppuStack_2a8 = (undefined8 **)0x0;
      ppuStack_2a0 = (undefined8 **)0x0;
      ppuStack_2a8 = (undefined8 **)FUN_0049bee4(0x48);
      *ppuStack_2a8 = ppuStack_2a8;
      ppuStack_2a8[1] = ppuStack_2a8;
      ppuStack_2a8[2] = ppuStack_2a8;
      *(undefined2 *)(ppuStack_2a8 + 3) = 0x101;
      pppppuVar16 = (undefined8 *****)FUN_0033d7a0(&ppuStack_2a8,appuStack_2b8);
      uVar26 = extraout_XMM0_Da_01;
      if (pppppuVar16 != appppuStack_208) {
        pppppuVar19 = appppuStack_208;
        if (0xf < uStack_1f0) {
          pppppuVar19 = (undefined8 *****)appppuStack_208[0];
        }
        uVar26 = FUN_0002a700(pppppuVar16,pppppuVar19,lStack_1f8);
      }
      FUN_00284350(uVar26,&ppuStack_2a8);
      pppppuVar16 = appppuStack_208;
      if (0xf < uStack_1f0) {
        pppppuVar16 = (undefined8 *****)appppuStack_208[0];
      }
      FUN_0027cd20(pppppuVar16,2);
      FUN_000633e0(&ppuStack_2a8,&ppuStack_2a8,ppuStack_2a8[1]);
      FUN_0049c290(ppuStack_2a8,0x48);
    }
    ppuVar7 = ppuStack_2a8;
    ppuStack_2a8._0_4_ = (uint)ppuStack_2a8 & 0xffffff00;
    uVar6 = (uint)ppuStack_2a8;
    ppuStack_2a8 = (undefined8 **)((ulonglong)ppuVar7 & 0xffffffffffffff00);
    ppuStack_2a0 = (undefined8 **)0x0;
    FUN_002e3f00(uVar6,&ppuStack_2a8);
    FUN_00010ce0(appppuStack_208);
  }
  puVar5 = _DAT_00b6b618;
  puVar15 = _DAT_00b6b610;
  uVar25 = 0;
  puStack_248 = _DAT_00b6b610;
  _DAT_00b6b610 = (undefined8 *)0x0;
  uStack_240 = _DAT_00b6b618;
  _DAT_00b6b618 = (undefined8 *)0x0;
  uStack_238 = _DAT_00b6b620;
  _DAT_00b6b620 = 0;
  for (; puVar15 != puVar5; puVar15 = puVar15 + 5) {
    if (*(char *)(puVar15 + 4) == '\0') {
      uStack_280 = 0;
      uStack_278 = 6;
      uStack_270 = 0xf;
      uStack_288._0_6_ = CONCAT24(_DAT_00663bec,_DAT_00663be8);
      uStack_288 = (undefined8 *)(ulonglong)(uint6)uStack_288;
      lVar11 = FUN_00056f80(&uStack_288);
    }
    else {
      auStack_1e8[1] = 0;
      auStack_1e8[2] = 4;
      auStack_1e8[3] = 0xf;
      auStack_1e8[0] = (ulonglong)_DAT_0066677c;
      lVar11 = FUN_00056f80(auStack_1e8);
    }
    if ((lVar11 != 0) && (puVar15[2] != 0)) {
      ppuStack_2a8 = &puStack_268;
      puStack_268 = (undefined8 *)0x0;
      uStack_260 = 0;
      uStack_258 = 0;
      uStack_250 = 0;
      puStack_268 = (undefined8 *)FUN_000108e0(0x20);
      uVar12 = uRam0000000000681cf0;
      uStack_258 = 0x12;
      uStack_250 = 0x1f;
      *puStack_268 = _DAT_00681ce8;
      puStack_268[1] = uVar12;
      *(undefined2 *)(puStack_268 + 2) = _DAT_00681cf8;
      *(undefined1 *)((longlong)puStack_268 + 0x12) = 0;
      puVar20 = puVar15;
      if (0xf < (ulonglong)puVar15[3]) {
        puVar20 = (undefined8 *)*puVar15;
      }
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_190 = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (*(char *)((longlong)puVar20 + lVar14) != '\0');
      FUN_0000ca90(&uStack_1a8);
      FUN_00059370(apuStack_168,lVar11,&uStack_1a8);
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)apuStack_168[0] + (-8 - apuStack_168[0][-1]))))
        goto LAB_0031f873;
        FUN_0049c290();
      }
    }
  }
  FUN_0000eac0(&puStack_248);
  uStack_288 = (undefined8 *)0x0;
  uStack_280 = 0;
  uStack_278 = 0;
  uStack_270 = 0;
  uStack_288 = (undefined8 *)FUN_000108e0(0x20);
  uVar4 = uRam000000000067992c;
  uVar3 = uRam0000000000679928;
  uVar26 = uRam0000000000679924;
  uStack_278 = 0x14;
  uStack_270 = 0x1f;
  *(undefined4 *)uStack_288 = _DAT_00679920;
  *(undefined4 *)((longlong)uStack_288 + 4) = uVar26;
  *(undefined4 *)(uStack_288 + 1) = uVar3;
  *(undefined4 *)((longlong)uStack_288 + 0xc) = uVar4;
  *(undefined4 *)(uStack_288 + 2) = _DAT_00679930;
  *(undefined1 *)((longlong)uStack_288 + 0x14) = 0;
  appuStack_2b8[0] = (undefined8 **)CONCAT44(appuStack_2b8[0]._4_4_,2);
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&ppuStack_2a8,&uStack_288);
  if ((*(char *)(*plVar13 + 0x30) == '\0') || (DAT_00b6ca00 != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xf < uStack_270) {
    if ((0xfff < uStack_270 + 1) &&
       (0x1f < (ulonglong)((longlong)uStack_288 + (-8 - uStack_288[-1])))) {
LAB_0031f888:
      FUN_004c2024(0,0,0,0,uVar25);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290();
  }
  if (bVar2) {
    _DAT_00b6ca10 = (undefined8 *)FUN_0049bee4(8);
    *_DAT_00b6ca10 = 0x682a30;
    _DAT_00b6ca08 = (undefined8 *)FUN_0049bee4(8);
    *_DAT_00b6ca08 = 0x682a48;
    (**(code **)(*_DAT_007ea840 + 0x18))(_DAT_007ea840,_DAT_00b6ca10,0x681dd8,0);
    (**(code **)(*_DAT_007ea840 + 0x18))(_DAT_007ea840,_DAT_00b6ca08,0x681de8,0);
    DAT_00b6ca00 = '\x01';
  }
  else {
    puStack_268 = (undefined8 *)0x0;
    uStack_260 = 0;
    uStack_258 = 0;
    uStack_250 = 0;
    puStack_268 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam000000000067992c;
    uVar3 = uRam0000000000679928;
    uVar26 = uRam0000000000679924;
    uStack_258 = 0x14;
    uStack_250 = 0x1f;
    *(undefined4 *)puStack_268 = _DAT_00679920;
    *(undefined4 *)((longlong)puStack_268 + 4) = uVar26;
    *(undefined4 *)(puStack_268 + 1) = uVar3;
    *(undefined4 *)((longlong)puStack_268 + 0xc) = uVar4;
    *(undefined4 *)(puStack_268 + 2) = _DAT_00679930;
    *(undefined1 *)((longlong)puStack_268 + 0x14) = 0;
    appuStack_2b8[0] = (undefined8 **)CONCAT44(appuStack_2b8[0]._4_4_,4);
    plVar13 = (longlong *)FUN_00010600(0xb6e200,&ppuStack_2a8,&puStack_268);
    if ((*(char *)(*plVar13 + 0x30) == '\0') && (DAT_00b6ca00 != '\0')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (0xf < uStack_250) {
      if ((0xfff < uStack_250 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_268 + (-8 - puStack_268[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0049c290();
    }
    uStack_258 = 0;
    uStack_250 = 0xf;
    puStack_268 = (undefined8 *)((ulonglong)puStack_268 & 0xffffffffffffff00);
    if (bVar2) {
      (**(code **)(*_DAT_007ea840 + 0x28))(_DAT_007ea840,_DAT_00b6ca10);
      (**(code **)(*_DAT_007ea840 + 0x28))(_DAT_007ea840,_DAT_00b6ca08);
      if (_DAT_00b6ca10 != (undefined8 *)0x0) {
        (**(code **)*_DAT_00b6ca10)(_DAT_00b6ca10,1);
      }
      if (_DAT_00b6ca08 != (undefined8 *)0x0) {
        (**(code **)*_DAT_00b6ca08)(_DAT_00b6ca08,1);
      }
      DAT_00b6ca00 = '\0';
    }
  }
LAB_0031f694:
  uVar12 = (**(code **)(*_DAT_007ea858 + 0x120))(_DAT_007ea858,param_2);
  iVar9 = FUN_0056bee0(uVar12,0x681db8);
  if (((iVar9 == 0) && (_DAT_007ea800 != (longlong *)0x0)) &&
     ((cVar8 = FUN_0001d4b0(), cVar8 == '\0' || (DAT_00b6bc70 != '\0')))) {
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_bc = 0;
    uStack_c0 = 0;
    uStack_a4 = 1;
    uStack_104 = 0;
    uStack_b8 = 0;
    uStack_a2 = 0;
    uStack_10c = 0;
    cVar8 = (**(code **)(*_DAT_007ea810 + 0x1d8))(_DAT_007ea810,auStack_128);
    if (cVar8 != '\0') {
      _DAT_007d4a18 = uStack_f0;
      _DAT_007d4a44 = uStack_e8;
      _DAT_007d4a4c = uStack_e0;
      _DAT_007d4a50 = CONCAT44(uStack_d8,uStack_dc);
      _DAT_007d4a58 = uStack_d4;
    }
    puVar18 = (undefined1 *)(**(code **)(*_DAT_007ea800 + 0x68))();
    cVar8 = (**(code **)(*_DAT_007ea8a8 + 0xd0))();
    if ((cVar8 != '\0') && (puVar18 != (undefined1 *)0x0)) {
      pcVar1 = *(code **)(*_DAT_007ea7f0 + 400);
      cVar8 = FUN_0001d4b0();
      puVar21 = auStack_128;
      if (cVar8 != '\0') {
        puVar21 = puVar18;
      }
      (*pcVar1)(_DAT_007ea7f0,puVar21,auStack_1e8,&uStack_1a8,&DAT_007d49d8,apuStack_168);
    }
  }
  (*_DAT_00823878)(param_1,param_2,param_3,param_4);
  return;
}

