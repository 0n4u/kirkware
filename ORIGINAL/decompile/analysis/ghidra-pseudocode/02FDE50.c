/* Ghidra decompilation of payload RVA 0x2FDE50.
   Recorded boundary 2033 bytes; Ghidra body 2033 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffcf8 : 0x00d70ba9 */
/* WARNING: Removing unreachable block (ram,0x00d71246) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong FUN_002fde50(undefined8 param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  int *piVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  longlong unaff_GS_OFFSET;
  bool bVar22;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  longlong lStack_368;
  undefined8 *****pppppuStack_360;
  longlong lStack_310;
  longlong in_stack_fffffffffffffd10;
  ulonglong in_stack_fffffffffffffd18;
  longlong in_stack_fffffffffffffd28;
  longlong lStack_2d0;
  undefined8 *puStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  ulonglong uStack_280;
  undefined8 uStack_278;
  int iStack_270;
  undefined8 *puStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  ulonglong uStack_240;
  undefined8 *puStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  ulonglong uStack_200;
  undefined8 auStack_1b8 [2];
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  
  if (param_3 == (int *)0x0) {
    uVar10 = (*_DAT_007ea918)();
  }
  else {
    if (*param_3 != 0) {
      _DAT_007ea8b0 = param_3;
    }
    if (DAT_007ea565 == '\0') {
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      pppppuStack_360 = &pppppuStack_360;
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      lVar16 = in_stack_fffffffffffffd10 + -0xd70b70;
      do {
        lVar20 = in_stack_fffffffffffffd10 + -0x1532bc;
        lVar19 = in_stack_fffffffffffffd10 + -0x1532bc;
        iVar21 = 0x20;
        do {
          LOCK();
          bVar22 = *(int *)(lVar19 + 0xcd) == 0;
          if (bVar22) {
            *(int *)(lVar19 + 0xcd) = 1;
          }
          UNLOCK();
          if (bVar22) {
            LOCK();
            UNLOCK();
            *(longlong *)(lVar19 + 0xa5) = lVar16;
            *(ulonglong *)(lVar19 + 0xb9) = in_stack_fffffffffffffd10 - 0x1b1b70U ^ 0x7f7b203d;
            *(ulonglong *)(lVar19 + 0xb9) = *(ulonglong *)(lVar19 + 0xb9) ^ 0x7f7b203d;
            if (lVar19 == lVar20) {
              *(ulonglong *)(in_stack_fffffffffffffd10 + -0x166cbc) =
                   *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 |
                   in_stack_fffffffffffffd18 & 0xffffffff;
              LOCK();
              UNLOCK();
              *(longlong *)(lVar19 + 0x122) = in_stack_fffffffffffffd10 + -0x166cbc;
            }
            LOCK();
            UNLOCK();
            LOCK();
            UNLOCK();
            *(longlong *)(lVar19 + 0x11a) = lStack_310 + -0x46a47d88;
            *(longlong *)(lVar19 + 0x11a) = *(longlong *)(lVar19 + 0x11a) + 0x46a47d88;
            *(longlong *)(lVar19 + 0x15c) = lStack_2d0 + lVar16;
            plVar13 = (longlong *)(in_stack_fffffffffffffd10 + -0x20150);
            plVar12 = *(longlong **)(in_stack_fffffffffffffd10 + -0x15321f);
            while ((plVar12 != plVar13 && (lVar19 != lVar20))) {
              plVar12 = *(longlong **)(in_stack_fffffffffffffd10 + -0x15321f);
            }
            lVar18 = 0x9d;
            if (plVar12 != plVar13) {
              LOCK();
              UNLOCK();
              plVar14 = plVar13;
              for (iVar21 = 0xc0; iVar21 != 0; iVar21 = iVar21 + -1) {
                *plVar14 = *plVar14 + lVar16;
                plVar14 = plVar14 + 1;
              }
              LOCK();
              UNLOCK();
              LOCK();
              UNLOCK();
              *(longlong *)(lVar20 + lStack_368) = in_stack_fffffffffffffd10 + -0x20150;
              lVar18 = lStack_368;
            }
            if (*(longlong **)(lVar18 + lVar19) != plVar13) {
              *(longlong **)(lVar18 + lVar19) = plVar13;
            }
            LOCK();
            UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00d718ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar10 = (*(code *)plVar13[in_stack_fffffffffffffd28])
                               (lVar16,plVar12,param_1,in_stack_fffffffffffffd18);
            return uVar10;
          }
          lVar19 = lVar19 + 0x180;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      } while( true );
    }
    FUN_002f9d60();
    iStack_1a4 = 0;
    iStack_1a0 = 0;
    iStack_19c = 0;
    if (cRam00000000007d4a94 == '\0') {
      if (DAT_007d4a80_1 == '\0') {
        iRam00000000007d4a84 = param_3[8];
        FUN_002fc560(param_3);
        param_3[8] = iRam00000000007d4a84;
        _DAT_007ce9a4 = *(undefined8 *)(param_3 + 2);
        _DAT_007ce9ac = param_3[4];
      }
      lVar16 = 2;
      piVar4 = param_3;
      puVar5 = auStack_1b8;
      do {
        puVar17 = puVar5;
        piVar15 = piVar4;
        uVar11 = *(undefined8 *)(piVar15 + 2);
        *puVar17 = *(undefined8 *)piVar15;
        puVar17[1] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 6);
        puVar17[2] = *(undefined8 *)(piVar15 + 4);
        puVar17[3] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 10);
        puVar17[4] = *(undefined8 *)(piVar15 + 8);
        puVar17[5] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 0xe);
        puVar17[6] = *(undefined8 *)(piVar15 + 0xc);
        puVar17[7] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 0x12);
        puVar17[8] = *(undefined8 *)(piVar15 + 0x10);
        puVar17[9] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 0x16);
        puVar17[10] = *(undefined8 *)(piVar15 + 0x14);
        puVar17[0xb] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 0x1a);
        puVar17[0xc] = *(undefined8 *)(piVar15 + 0x18);
        puVar17[0xd] = uVar11;
        uVar11 = *(undefined8 *)(piVar15 + 0x1e);
        puVar17[0xe] = *(undefined8 *)(piVar15 + 0x1c);
        puVar17[0xf] = uVar11;
        lVar16 = lVar16 + -1;
        piVar4 = piVar15 + 0x20;
        puVar5 = puVar17 + 0x10;
      } while (lVar16 != 0);
      uVar11 = *(undefined8 *)(piVar15 + 0x22);
      puVar17[0x10] = *(undefined8 *)(piVar15 + 0x20);
      puVar17[0x11] = uVar11;
      uVar11 = *(undefined8 *)(piVar15 + 0x26);
      puVar17[0x12] = *(undefined8 *)(piVar15 + 0x24);
      puVar17[0x13] = uVar11;
      uVar11 = *(undefined8 *)(piVar15 + 0x2a);
      puVar17[0x14] = *(undefined8 *)(piVar15 + 0x28);
      puVar17[0x15] = uVar11;
      puVar17[0x16] = *(undefined8 *)(piVar15 + 0x2c);
      *(int *)(puVar17 + 0x17) = piVar15[0x2e];
      param_3[8] = iRam00000000007d4a84;
      if (DAT_007d4a80_1 != '\0') {
        if (*param_3 == 0) {
          *(undefined8 *)(param_3 + 2) = _DAT_007d4a74;
          iVar21 = _DAT_007d4a7c;
        }
        else {
          *(undefined8 *)(param_3 + 2) = _DAT_007d4a68;
          iVar21 = _DAT_007d4a70;
        }
        param_3[4] = iVar21;
      }
      puStack_298 = (undefined8 *)0x0;
      uStack_290 = 0;
      uStack_288 = 0;
      uStack_280 = 0;
      puStack_298 = (undefined8 *)FUN_000108e0(0x20);
      uVar11 = uRam000000000067cae8;
      uStack_288 = _DAT_00683a60;
      uStack_280 = uRam0000000000683a68;
      *puStack_298 = uRam000000000067cae0;
      puStack_298[1] = uVar11;
      puStack_298[2] = uRam000000000067caf0;
      *(undefined4 *)(puStack_298 + 3) = uRam000000000067caf8;
      *(undefined1 *)((longlong)puStack_298 + 0x1c) = uRam000000000067cafc;
      *(undefined1 *)((longlong)puStack_298 + 0x1d) = 0;
      plVar12 = (longlong *)FUN_00010600(0xb6e200,&uStack_278,&puStack_298);
      if ((*(char *)(*plVar12 + 0x30) == '\0') || (DAT_007d4a80_1 == '\0')) {
        bVar22 = false;
      }
      else {
        bVar22 = true;
      }
      if (0xf < uStack_280) {
        if ((0xfff < uStack_280 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_298 + (-8 - puStack_298[-1])))) {
          FUN_004c2024(0,0,0,0);
          pcVar1 = (code *)swi(3);
          uVar10 = (*pcVar1)();
          return uVar10;
        }
        FUN_0049c290();
      }
      uStack_288 = _DAT_00683890;
      uStack_280 = uRam0000000000683898;
      puStack_298 = (undefined8 *)((ulonglong)puStack_298 & 0xffffffffffffff00);
      if (bVar22) {
        param_3[8] = iRam00000000007d4a84;
        param_3[6] = iStack_1a0;
        param_3[5] = iStack_1a4;
        param_3[7] = iStack_19c;
      }
    }
    else {
      _DAT_007d4a74 = *(undefined8 *)(param_3 + 2);
      _DAT_007d4a7c = param_3[4];
      _DAT_007ce98c = *(undefined8 *)(param_3 + 2);
      _DAT_007ce994 = param_3[4];
      _DAT_007ce998 = *(undefined8 *)(param_3 + 2);
      _DAT_007ce9a0 = param_3[4];
    }
    iVar3 = iStack_19c;
    iVar2 = iStack_1a0;
    iVar21 = iStack_1a4;
    uVar8 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    uVar11 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar8);
    cVar6 = func_0x000125b0(extraout_XMM0_Qa,uVar11);
    if (((cVar6 != '\0') &&
        (iVar9 = *_DAT_007ea8b0, bVar22 = iRam00000000007ea914 != iVar9,
        iRam00000000007ea914 = iVar9, bVar22)) && (*_DAT_007ea7e8 != '\0')) {
      uStack_278 = _DAT_007ce98c;
      iStack_270 = _DAT_007ce994;
      func_0x00012cc0(iVar9,&uStack_278);
      uStack_278 = _DAT_007ce998;
      iStack_270 = _DAT_007ce9a0;
      func_0x00012dd0(_DAT_007ce998,&uStack_278);
    }
    bVar7 = (*_DAT_007ea918)(param_1,param_2,param_3);
    uVar11 = extraout_XMM0_Qa_00;
    if (cRam00000000007d4a94 == '\0') {
      puStack_298 = (undefined8 *)0x0;
      uStack_290 = 0;
      uStack_288 = 0;
      uStack_280 = 0;
      puStack_298 = (undefined8 *)FUN_000108e0(0x20);
      uVar11 = uRam000000000066e288;
      uStack_288 = _DAT_00683a30;
      uStack_280 = uRam0000000000683a38;
      *puStack_298 = uRam000000000066e280;
      puStack_298[1] = uVar11;
      puStack_298[2] = uRam000000000066e290;
      *(undefined2 *)(puStack_298 + 3) = uRam000000000066e298;
      *(undefined1 *)((longlong)puStack_298 + 0x1a) = 0;
      plVar12 = (longlong *)FUN_00010600(0xb6e200,&uStack_278,&puStack_298);
      cVar6 = *(char *)(*plVar12 + 0x30);
      if (0xf < uStack_280) {
        if ((0xfff < uStack_280 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_298 + (-8 - puStack_298[-1])))) {
          FUN_004c2024(0,0,0,0);
          pcVar1 = (code *)swi(3);
          uVar10 = (*pcVar1)();
          return uVar10;
        }
        FUN_0049c290();
      }
      uStack_288 = _DAT_00683890;
      uStack_280 = uRam0000000000683898;
      puStack_298 = (undefined8 *)((ulonglong)puStack_298 & 0xffffffffffffff00);
      if (cVar6 == '\0') {
        if (DAT_007d4a80 != '\0') {
          if ((bVar7 != 0) &&
             ((**(code **)(*_DAT_007ea8a8 + 0xa0))(_DAT_007ea8a8,&DAT_007d4a74), *param_3 == 0)) {
            (**(code **)(*_DAT_007ea7d8 + 0x68))(_DAT_007ea7d8,&DAT_007d4a74);
          }
          puStack_258 = (undefined8 *)0x0;
          uStack_250 = 0;
          uStack_248 = 0;
          uStack_240 = 0;
          puStack_258 = (undefined8 *)FUN_000108e0(0x20);
          uVar11 = uRam000000000067cae8;
          uStack_248 = _DAT_00683a60;
          uStack_240 = uRam0000000000683a68;
          *puStack_258 = uRam000000000067cae0;
          puStack_258[1] = uVar11;
          puStack_258[2] = uRam000000000067caf0;
          *(undefined4 *)(puStack_258 + 3) = uRam000000000067caf8;
          *(undefined1 *)((longlong)puStack_258 + 0x1c) = uRam000000000067cafc;
          *(undefined1 *)((longlong)puStack_258 + 0x1d) = 0;
          plVar12 = (longlong *)FUN_00010600(0xb6e200,&uStack_278,&puStack_258);
          if ((*(char *)(*plVar12 + 0x30) == '\0') || (DAT_007d4a80_1 == '\0')) {
            bVar22 = false;
          }
          else {
            bVar22 = true;
          }
          uVar11 = extraout_XMM0_Qa_01;
          if (0xf < uStack_240) {
            uVar11 = FUN_00011830(&puStack_258,puStack_258);
          }
          if (bVar22) {
            param_3[8] = iRam00000000007d4a84;
            param_3[6] = iVar2;
            param_3[5] = iVar21;
            param_3[7] = iVar3;
          }
          _DAT_007d4a80 = 0;
          uVar10 = func_0x001bf370(uVar11,param_3);
          return uVar10 & 0xffffffffffffff00;
        }
        _DAT_007d4a74 = *(undefined8 *)(param_3 + 2);
        _DAT_007d4a7c = param_3[4];
      }
      else {
        if (*param_3 == 0) {
          *(undefined8 *)(param_3 + 2) = _DAT_007d4a74;
          iVar9 = _DAT_007d4a7c;
        }
        else {
          *(undefined8 *)(param_3 + 2) = _DAT_007d4a68;
          iVar9 = _DAT_007d4a70;
        }
        param_3[4] = iVar9;
        (**(code **)(*_DAT_007ea8a8 + 0xa0))(_DAT_007ea8a8,&DAT_007d4a74);
      }
      puStack_218 = (undefined8 *)0x0;
      uStack_210 = 0;
      uStack_208 = 0;
      uStack_200 = 0;
      puStack_218 = (undefined8 *)FUN_000108e0(0x20);
      uVar11 = uRam000000000067cae8;
      uStack_208 = _DAT_00683a60;
      uStack_200 = uRam0000000000683a68;
      *puStack_218 = uRam000000000067cae0;
      puStack_218[1] = uVar11;
      puStack_218[2] = uRam000000000067caf0;
      *(undefined4 *)(puStack_218 + 3) = uRam000000000067caf8;
      *(undefined1 *)((longlong)puStack_218 + 0x1c) = uRam000000000067cafc;
      *(undefined1 *)((longlong)puStack_218 + 0x1d) = 0;
      plVar12 = (longlong *)FUN_00010600(0xb6e200,&uStack_278,&puStack_218);
      if ((*(char *)(*plVar12 + 0x30) == '\0') || (DAT_007d4a80_1 == '\0')) {
        bVar22 = false;
      }
      else {
        bVar22 = true;
      }
      uVar11 = extraout_XMM0_Qa_02;
      if (0xf < uStack_200) {
        if ((0xfff < uStack_200 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_218 + (-8 - puStack_218[-1])))) {
          FUN_004c2024(0,0,0,0);
          pcVar1 = (code *)swi(3);
          uVar10 = (*pcVar1)();
          return uVar10;
        }
        uVar11 = FUN_0049c290();
      }
      if (bVar22) {
        param_3[8] = iRam00000000007d4a84;
        param_3[6] = iVar2;
        param_3[5] = iVar21;
        param_3[7] = iVar3;
      }
      _DAT_007d4a80 = 0;
    }
    func_0x001bf370(uVar11,param_3);
    uVar10 = (ulonglong)bVar7;
  }
  return uVar10;
}

