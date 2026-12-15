/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd944e0
 * RVA: 0x1944E0
 * Ghidra symbol: FUN_1e5dcd944e0
 * Signature: undefined FUN_1e5dcd944e0(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcd944e0(longlong param_1)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  float *pfVar13;
  ulonglong uVar14;
  longlong *plVar15;
  float *pfVar16;
  float *pfVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *_Buf1;
  float *pfVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  float *pfVar24;
  undefined8 *******pppppppuVar25;
  char *******pppppppcVar26;
  longlong lVar27;
  longlong lVar28;
  float *pfVar29;
  float *pfVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float local_res8 [2];
  undefined8 local_res10;
  float local_res18 [2];
  ulonglong in_stack_fffffffffffffcf8;
  undefined8 local_2f8;
  float local_2f0;
  undefined8 local_2e8;
  float local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  char *******local_2c8;
  undefined8 uStack_2c0;
  ulonglong local_2b8;
  ulonglong uStack_2b0;
  char *******local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong uStack_290;
  undefined8 local_288;
  undefined2 uStack_280;
  undefined6 uStack_27e;
  undefined8 local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 *******local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 local_238 [16];
  longlong local_228;
  undefined1 local_218 [16];
  undefined8 local_208;
  undefined8 uStack_200;
  undefined1 local_1f8 [28];
  int iStack_1dc;
  longlong local_1d8 [2];
  byte abStack_1c8 [56];
  longlong alStack_190 [43];
  
  if (param_1 == 0) {
    return;
  }
  local_res8[0] = 0.0;
  if (DAT_1e5dd3ea8b8 == (float *)0x0) {
    return;
  }
  local_2c8 = (char *******)0x0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2c8 = (char *******)FUN_1e5dcc108e0(0x20);
  local_2b8 = 0x16;
  uStack_2b0 = 0x1f;
  *local_2c8 = (char ******)0x7461705f6373696d;
  local_2c8[1] = (char ******)0x5f7265646e696668;
  *(undefined4 *)(local_2c8 + 2) = 0x62616e65;
  ((char *)((longlong)local_2c8 + 0x14))[0] = 'l';
  ((char *)((longlong)local_2c8 + 0x14))[1] = 'e';
  *(char *)((longlong)local_2c8 + 0x16) = '\0';
  plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_248);
  cVar4 = *(char *)(*plVar11 + 0x30);
  if (0xf < uStack_2b0) {
    if ((0xfff < uStack_2b0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_2b8 = 0;
  uStack_2b0 = 0xf;
  local_2c8 = (char *******)((ulonglong)local_2c8 & 0xffffffffffffff00);
  if (cVar4 == '\0') {
    return;
  }
  if (DAT_1e5dd76967b == '\0') {
    if (DAT_1e5dd7693ee == '\0') {
      return;
    }
    if (DAT_1e5dd769708 != '\0') {
      return;
    }
    DAT_1e5dd3ce98c = CONCAT44(DAT_1e5dd76b6a8._4_4_,(undefined4)DAT_1e5dd76b6a8);
    if (DAT_1e5dd76967e == '\0') {
      *(undefined8 *)(param_1 + 8) = DAT_1e5dd3ce98c;
      *(float *)(param_1 + 0x10) = DAT_1e5dd76b6b0;
      DAT_1e5dd3ce98c = CONCAT44(DAT_1e5dd76b6a8._4_4_,(undefined4)DAT_1e5dd76b6a8);
      DAT_1e5dd3d4a7c = DAT_1e5dd76b6b0;
      DAT_1e5dd3d4a74 = DAT_1e5dd3ce98c;
    }
    else {
      DAT_1e5dd3d4a70 = DAT_1e5dd76b6b0;
      _DAT_1e5dd3d4a68 = DAT_1e5dd3ce98c;
    }
    DAT_1e5dd3ce994 = DAT_1e5dd76b6b0;
    _DAT_1e5dd76b688 = DAT_1e5dd3ce98c;
    _DAT_1e5dd76b690 = DAT_1e5dd76b6b0;
    return;
  }
  fVar37 = (float)*(double *)(DAT_1e5dd3ea8b8 + 4);
  if (((DAT_1e5dd76970a != '\0') && (-1 < DAT_1e5dd2fa908)) &&
     (DAT_1e5dd2fa908 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
    lVar27 = (longlong)DAT_1e5dd2fa908 * 0x1a0 + DAT_1e5dd76b590;
    if ((DAT_1e5dd3ea8a8 == (longlong *)0x0) || (DAT_1e5dd3ea8a0 == (longlong *)0x0)) {
      iVar5 = -1;
LAB_1e5dcd94768:
      plVar11 = (longlong *)0x0;
    }
    else {
      iVar5 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      if ((iVar5 < 0) || (DAT_1e5dd3ea8a0 == (longlong *)0x0)) goto LAB_1e5dcd94768;
      plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar5);
    }
    local_2f8 = 0;
    local_2f0 = 0.0;
    in_stack_fffffffffffffcf8 =
         CONCAT71((int7)(in_stack_fffffffffffffcf8 >> 8),*(undefined1 *)(lVar27 + 0x148));
    cVar4 = FUN_1e5dcd92730(*(undefined4 *)(lVar27 + 400),lVar27 + 0x170,&local_2f8,iVar5,
                            in_stack_fffffffffffffcf8);
    fVar33 = local_2f0;
    uVar31 = local_2f8;
    if ((cVar4 != '\0') && (*(char *)(lVar27 + 0x140) != '\0')) {
      fVar36 = *(float *)(lVar27 + 0x13c);
      if (fVar36 <= 0.0) {
        fVar36 = 40.0;
      }
      if (DAT_1e5dd76942d == '\0') {
        if (plVar11 == (longlong *)0x0) {
          fVar35 = 99999.0;
        }
        else {
          pfVar13 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
          fVar35 = (*pfVar13 - (float)DAT_1e5dd769ba0) * (*pfVar13 - (float)DAT_1e5dd769ba0) +
                   (pfVar13[1] - DAT_1e5dd769ba0._4_4_) * (pfVar13[1] - DAT_1e5dd769ba0._4_4_);
          if (fVar35 < 0.0) {
            fVar35 = (float)FUN_1e5dd1695e0();
          }
          else {
            fVar35 = SQRT(fVar35);
          }
        }
        fVar32 = local_2f8._4_4_;
        fVar38 = (float)local_2f8;
        fVar34 = ((float)local_2f8 - _DAT_1e5dd76b6b8) * ((float)local_2f8 - _DAT_1e5dd76b6b8) +
                 (local_2f8._4_4_ - _DAT_1e5dd76b6bc) * (local_2f8._4_4_ - _DAT_1e5dd76b6bc);
        if (fVar34 < 0.0) {
          fVar34 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar34 = SQRT(fVar34);
        }
        puVar18 = DAT_1e5dd769bb0;
        if ((DAT_1e5dd769c94 < fVar35) || (fVar36 < fVar34)) {
          DAT_1e5dd769ba0._0_4_ = fVar38;
          DAT_1e5dd769ba0._4_4_ = fVar32;
          DAT_1e5dd769ba8 = fVar33;
          if (DAT_1e5dd769bb0 == DAT_1e5dd769bb8) {
            FUN_1e5dcd4a740(&DAT_1e5dd769bb0,&local_2f8);
          }
          else {
            *DAT_1e5dd769bb0 = uVar31;
            *(float *)(puVar18 + 1) = fVar33;
          }
          if (fVar36 < fVar34) {
            _DAT_1e5dd76b6b8 = fVar38;
            _DAT_1e5dd76b6bc = fVar32;
            _DAT_1e5dd76b6c0 = fVar33;
            goto LAB_1e5dcd949ca;
          }
        }
      }
      else {
        fVar38 = local_2f8._4_4_;
        fVar35 = (float)local_2f8;
        fVar32 = ((float)local_2f8 - _DAT_1e5dd76b5e0) * ((float)local_2f8 - _DAT_1e5dd76b5e0) +
                 (local_2f8._4_4_ - _DAT_1e5dd76b5e4) * (local_2f8._4_4_ - _DAT_1e5dd76b5e4);
        if (fVar32 < 0.0) {
          fVar32 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar32 = SQRT(fVar32);
        }
        puVar18 = DAT_1e5dd769bb0;
        if (fVar36 < fVar32) {
          DAT_1e5dd76942d = '\0';
          _DAT_1e5dd76b6b8 = fVar35;
          _DAT_1e5dd76b6bc = fVar38;
          _DAT_1e5dd76b6c0 = fVar33;
          DAT_1e5dd769ba0._0_4_ = fVar35;
          DAT_1e5dd769ba0._4_4_ = fVar38;
          DAT_1e5dd769ba8 = fVar33;
          if (DAT_1e5dd769bb0 == DAT_1e5dd769bb8) {
            FUN_1e5dcd4a740(&DAT_1e5dd769bb0,&local_2f8);
          }
          else {
            *DAT_1e5dd769bb0 = uVar31;
            *(float *)(puVar18 + 1) = fVar33;
          }
LAB_1e5dcd949ca:
          DAT_1e5dd769b5c = 0;
          if (DAT_1e5dd769bc8 != DAT_1e5dd769bd0) {
            DAT_1e5dd769bd0 = DAT_1e5dd769bc8;
          }
          uVar12 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar5);
          FUN_1e5dcda4d20(uVar12);
        }
      }
      _DAT_1e5dd76b720 = uVar31;
      _DAT_1e5dd76b728 = fVar33;
    }
  }
  if ((((0.0 < DAT_1e5dd76b5cc) && (DAT_1e5dd76b5cc <= fVar37)) &&
      (DAT_1e5dd76b5cc = 0.0, -1 < DAT_1e5dd2fa7f4)) &&
     (DAT_1e5dd2fa7f4 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
    DAT_1e5dd76942b = 1;
    DAT_1e5dd76a2f8 = DAT_1e5dd2fa7f4;
    FUN_1e5dcd92c60();
  }
  if (((DAT_1e5dd76942e != '\0') && (0.0 < DAT_1e5dd76b178)) && (DAT_1e5dd76b178 <= fVar37)) {
    DAT_1e5dd76b178 = 0.0;
    DAT_1e5dd76942e = '\0';
    FUN_1e5dcd92ab0();
    FUN_1e5dcd92c60();
  }
  if (((DAT_1e5dd769709 != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if ((plVar11 != (longlong *)0x0) &&
       (cVar4 = (**(code **)(*plVar11 + 0x418))(plVar11), cVar4 != '\0')) {
      pfVar13 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
      fVar33 = (*pfVar13 - _DAT_1e5dd76b6d8) * (*pfVar13 - _DAT_1e5dd76b6d8) +
               (pfVar13[1] - _DAT_1e5dd76b6dc) * (pfVar13[1] - _DAT_1e5dd76b6dc) +
               (pfVar13[2] - _DAT_1e5dd76b6e0) * (pfVar13[2] - _DAT_1e5dd76b6e0);
      if (fVar33 < 0.0) {
        fVar33 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar33 = SQRT(fVar33);
      }
      if (fVar33 <= DAT_1e5dd76b648) {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd769709 = '\0';
        if ((-1 < DAT_1e5dd2fa778) &&
           (DAT_1e5dd2fa778 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa778;
          FUN_1e5dcd92c60();
        }
      }
      else if ((-1 < DAT_1e5dd2fa774) &&
              (DAT_1e5dd2fa774 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
          return;
        }
        DAT_1e5dd769709 = '\0';
        DAT_1e5dd2faba0 = fVar37;
        iVar5 = DAT_1e5dd2fa774;
        goto LAB_1e5dcd94cd6;
      }
    }
  }
  iVar5 = 100;
  if (((DAT_1e5dd43c64e != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if ((plVar11 != (longlong *)0x0) &&
       (cVar4 = (**(code **)(*plVar11 + 0x418))(plVar11), cVar4 != '\0')) {
      iVar7 = FUN_1e5dcc073d0(plVar11);
      iVar9 = 100;
      iVar8 = (**(code **)(*plVar11 + 0x370))(plVar11);
      if ((iVar8 < 1) || (iVar9 = (**(code **)(*plVar11 + 0x370))(plVar11), 0 < iVar9)) {
        fVar33 = ((float)iVar7 * 100.0) / (float)iVar9;
      }
      else {
        fVar33 = 0.0;
      }
      if (DAT_1e5dd76b6d4 <= fVar33) {
        if ((-1 < DAT_1e5dd2fa780) &&
           (DAT_1e5dd2fa780 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
            return;
          }
          DAT_1e5dd43c64e = '\0';
          DAT_1e5dd2faba0 = fVar37;
          iVar5 = DAT_1e5dd2fa780;
          goto LAB_1e5dcd94cd6;
        }
      }
      else {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd43c64e = '\0';
        if ((-1 < DAT_1e5dd2fa7f8) &&
           (DAT_1e5dd2fa7f8 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa7f8;
          FUN_1e5dcd92c60();
        }
      }
    }
  }
  if (DAT_1e5dd769428 != '\0') {
    fVar33 = (float)FUN_1e5dcc05c10(DAT_1e5dd3d4a74._4_4_ - _DAT_1e5dd76b5f4);
    if (DAT_1e5dd2fa7c8 < ABS(fVar33) + ABS((float)DAT_1e5dd3d4a74 - _DAT_1e5dd76b5f0)) {
      if ((-1 < DAT_1e5dd2fa9a0) &&
         (DAT_1e5dd2fa9a0 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
          return;
        }
        DAT_1e5dd769428 = '\0';
        DAT_1e5dd2faba0 = fVar37;
        iVar5 = DAT_1e5dd2fa9a0;
        goto LAB_1e5dcd94cd6;
      }
    }
    else {
      DAT_1e5dd2faba0 = -1.0;
      DAT_1e5dd769428 = '\0';
      if ((-1 < DAT_1e5dd2fa960) &&
         (DAT_1e5dd2fa960 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        DAT_1e5dd76942b = 1;
        DAT_1e5dd76a2f8 = DAT_1e5dd2fa960;
        FUN_1e5dcd92c60();
      }
    }
  }
  if (DAT_1e5dd76967a != '\0') {
    if ((_DAT_1e5dd76b644 & *(uint *)(param_1 + 0x20)) == 0) {
      if ((-1 < DAT_1e5dd2fa988) &&
         (DAT_1e5dd2fa988 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
          return;
        }
        DAT_1e5dd76967a = '\0';
        DAT_1e5dd2faba0 = fVar37;
        iVar5 = DAT_1e5dd2fa988;
        goto LAB_1e5dcd94cd6;
      }
    }
    else {
      DAT_1e5dd2faba0 = -1.0;
      DAT_1e5dd76967a = '\0';
      if ((-1 < DAT_1e5dd2fa994) &&
         (DAT_1e5dd2fa994 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        DAT_1e5dd76942b = 1;
        DAT_1e5dd76a2f8 = DAT_1e5dd2fa994;
        FUN_1e5dcd92c60();
      }
    }
  }
  if (((DAT_1e5dd76967d != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if ((plVar11 != (longlong *)0x0) &&
       (cVar4 = (**(code **)(*plVar11 + 0x418))(plVar11), cVar4 != '\0')) {
      iVar7 = FUN_1e5dcc073d0(plVar11);
      iVar8 = (**(code **)(*plVar11 + 0x370))(plVar11);
      if ((iVar8 < 1) || (iVar5 = (**(code **)(*plVar11 + 0x370))(plVar11), 0 < iVar5)) {
        fVar33 = ((float)iVar7 * 100.0) / (float)iVar5;
      }
      else {
        fVar33 = 0.0;
      }
      if (fVar33 < _DAT_1e5dd2fa790) {
        if ((-1 < DAT_1e5dd2fa99c) &&
           (DAT_1e5dd2fa99c < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
            return;
          }
          DAT_1e5dd76967d = '\0';
          DAT_1e5dd2faba0 = fVar37;
          iVar5 = DAT_1e5dd2fa99c;
          goto LAB_1e5dcd94cd6;
        }
      }
      else {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd76967d = '\0';
        if ((-1 < DAT_1e5dd2fa784) &&
           (DAT_1e5dd2fa784 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa784;
          FUN_1e5dcd92c60();
        }
      }
    }
  }
  if (((DAT_1e5dd7693ef != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    lVar27 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if (lVar27 != 0) {
      uVar14 = FUN_1e5dcc07430(lVar27);
      if ((uVar14 & 1) == 0) {
        if ((-1 < DAT_1e5dd2fa8fc) &&
           (DAT_1e5dd2fa8fc < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
            return;
          }
          DAT_1e5dd7693ef = '\0';
          DAT_1e5dd2faba0 = fVar37;
          iVar5 = DAT_1e5dd2fa8fc;
          goto LAB_1e5dcd94cd6;
        }
      }
      else {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd7693ef = '\0';
        if ((-1 < DAT_1e5dd2fa90c) &&
           (DAT_1e5dd2fa90c < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa90c;
          FUN_1e5dcd92c60();
        }
      }
    }
  }
  if (((DAT_1e5dd769429 != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    lVar27 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if (lVar27 != 0) {
      uVar14 = FUN_1e5dcc07430(lVar27);
      if ((uVar14 & 1) == 0) {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd769429 = '\0';
        if ((-1 < DAT_1e5dd2fa9ac) &&
           (DAT_1e5dd2fa9ac < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa9ac;
          FUN_1e5dcd92c60();
        }
      }
      else if ((-1 < DAT_1e5dd2fa7fc) &&
              (DAT_1e5dd2fa7fc < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
          return;
        }
        DAT_1e5dd769429 = '\0';
        DAT_1e5dd2faba0 = fVar37;
        iVar5 = DAT_1e5dd2fa7fc;
        goto LAB_1e5dcd94cd6;
      }
    }
  }
  if (((DAT_1e5dd43c64f != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    lVar27 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if (lVar27 != 0) {
      pfVar13 = (float *)FUN_1e5dcc2f990(lVar27,local_218);
      fVar33 = pfVar13[1] * pfVar13[1] + *pfVar13 * *pfVar13;
      if (fVar33 < 0.0) {
        fVar33 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar33 = SQRT(fVar33);
      }
      if (DAT_1e5dd2fa794 <= fVar33) {
        if ((-1 < DAT_1e5dd2fa798) &&
           (DAT_1e5dd2fa798 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
            return;
          }
          DAT_1e5dd43c64f = '\0';
          DAT_1e5dd2faba0 = fVar37;
          iVar5 = DAT_1e5dd2fa798;
          goto LAB_1e5dcd94cd6;
        }
      }
      else {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd43c64f = '\0';
        if ((-1 < DAT_1e5dd2fa904) &&
           (DAT_1e5dd2fa904 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa904;
          FUN_1e5dcd92c60();
        }
      }
    }
  }
  uVar14 = DAT_1e5dd2fa980;
  puVar18 = DAT_1e5dd2fa968;
  if (DAT_1e5dd769678 != '\0') {
    if (DAT_1e5dd7693ea == '\0') {
      return;
    }
    if (DAT_1e5dd2fa978 == 0) {
LAB_1e5dcd95515:
      bVar1 = true;
    }
    else {
      puVar19 = &DAT_1e5dd2fa8d8;
      if (0xf < DAT_1e5dd2fa8f0) {
        puVar19 = DAT_1e5dd2fa8d8;
      }
      _Buf1 = &DAT_1e5dd2fa968;
      if (0xf < DAT_1e5dd2fa980) {
        _Buf1 = DAT_1e5dd2fa968;
      }
      if ((DAT_1e5dd2fa978 == DAT_1e5dd2fa8e8) &&
         (iVar5 = memcmp(_Buf1,puVar19,DAT_1e5dd2fa978), iVar5 == 0)) goto LAB_1e5dcd95515;
      bVar1 = false;
    }
    DAT_1e5dd7693ea = '\0';
    DAT_1e5dd2fa978 = 0;
    puVar19 = &DAT_1e5dd2fa968;
    if (0xf < uVar14) {
      puVar19 = puVar18;
    }
    *(undefined1 *)puVar19 = 0;
    DAT_1e5dd769678 = '\0';
    if (bVar1) {
      if ((DAT_1e5dd2fa964 < 0) ||
         ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= DAT_1e5dd2fa964)) {
        if ((DAT_1e5dd2fa788 < 0) ||
           ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= DAT_1e5dd2fa788)) {
          FUN_1e5dcd92ab0();
        }
        else {
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa788;
        }
      }
      else {
        DAT_1e5dd76942b = 1;
        DAT_1e5dd76a2f8 = DAT_1e5dd2fa964;
      }
      FUN_1e5dcd92c60();
    }
  }
  if (DAT_1e5dd7693eb != '\0') {
    if (DAT_1e5dd2fa7cc < 0) {
      if (DAT_1e5dd3ea8a0 != (longlong *)0x0) {
        iVar5 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x30))();
        pfVar16 = &DAT_1e5dd76b5b0;
        pfVar13 = &DAT_1e5dd76b5b0;
        if (DAT_1e5dd76b698 < DAT_1e5dd76b5b0) {
          pfVar13 = &DAT_1e5dd76b698;
        }
        fVar33 = *pfVar13;
        if (DAT_1e5dd76b5b0 < DAT_1e5dd76b698) {
          pfVar16 = &DAT_1e5dd76b698;
        }
        fVar36 = *pfVar16;
        pfVar16 = &DAT_1e5dd76b5b4;
        pfVar13 = &DAT_1e5dd76b5b4;
        if (DAT_1e5dd76b69c < DAT_1e5dd76b5b4) {
          pfVar13 = &DAT_1e5dd76b69c;
        }
        fVar35 = *pfVar13;
        if (DAT_1e5dd76b5b4 < DAT_1e5dd76b69c) {
          pfVar16 = &DAT_1e5dd76b69c;
        }
        fVar38 = *pfVar16;
        pfVar16 = &DAT_1e5dd76b5b8;
        pfVar13 = &DAT_1e5dd76b5b8;
        if (DAT_1e5dd76b6a0 < DAT_1e5dd76b5b8) {
          pfVar13 = &DAT_1e5dd76b6a0;
        }
        fVar32 = *pfVar13;
        if (DAT_1e5dd76b5b8 < DAT_1e5dd76b6a0) {
          pfVar16 = &DAT_1e5dd76b6a0;
        }
        fVar34 = *pfVar16;
        iVar7 = 0;
        if (-1 < iVar5 + 1) {
          do {
            plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar7);
            uVar31 = local_2d8;
            if (plVar11 != (longlong *)0x0) {
              plVar15 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
              cVar4 = (**(code **)(*plVar15 + 0x40))(plVar15);
              uVar31 = local_2d8;
              if (cVar4 == '\0') {
                puVar18 = (undefined8 *)(**(code **)(*plVar11 + 0x48))(plVar11);
                uVar31 = *puVar18;
                if (((((fVar33 <= (float)uVar31) && ((float)uVar31 <= fVar36)) &&
                     (local_2d8._4_4_ = (float)((ulonglong)uVar31 >> 0x20),
                     fVar35 <= local_2d8._4_4_)) &&
                    ((local_2d8._4_4_ <= fVar38 && (fVar32 <= *(float *)(puVar18 + 1))))) &&
                   ((*(float *)(puVar18 + 1) <= fVar34 &&
                    (local_2d8 = uVar31, cVar4 = FUN_1e5dcd925b0(plVar11,&DAT_1e5dd2fa7d0),
                    uVar31 = local_2d8, cVar4 != '\0')))) goto LAB_1e5dcd956fa;
              }
            }
            local_2d8 = uVar31;
            iVar7 = iVar7 + 1;
          } while (iVar7 <= iVar5 + 1);
        }
      }
LAB_1e5dcd9587c:
      bVar1 = false;
    }
    else {
      if ((DAT_1e5dd3ea8a0 == (longlong *)0x0) ||
         (plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(), plVar11 == (longlong *)0x0
         )) goto LAB_1e5dcd9587c;
      plVar15 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
      cVar4 = (**(code **)(*plVar15 + 0x40))(plVar15);
      if (cVar4 != '\0') goto LAB_1e5dcd9587c;
      pfVar13 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
      local_2d8 = *(undefined8 *)pfVar13;
      pfVar29 = &DAT_1e5dd76b5b4;
      pfVar16 = &DAT_1e5dd76b5b4;
      if (DAT_1e5dd76b5b4 < DAT_1e5dd76b69c) {
        pfVar16 = &DAT_1e5dd76b69c;
      }
      pfVar24 = &DAT_1e5dd76b5b8;
      pfVar17 = &DAT_1e5dd76b5b8;
      if (DAT_1e5dd76b6a0 < DAT_1e5dd76b5b8) {
        pfVar17 = &DAT_1e5dd76b6a0;
      }
      pfVar30 = &DAT_1e5dd76b5b0;
      pfVar20 = &DAT_1e5dd76b5b0;
      if (DAT_1e5dd76b698 < DAT_1e5dd76b5b0) {
        pfVar20 = &DAT_1e5dd76b698;
      }
      if (*pfVar13 < *pfVar20) goto LAB_1e5dcd9587c;
      if (DAT_1e5dd76b5b0 < DAT_1e5dd76b698) {
        pfVar30 = &DAT_1e5dd76b698;
      }
      if (*pfVar30 < *pfVar13) goto LAB_1e5dcd9587c;
      if (DAT_1e5dd76b69c < DAT_1e5dd76b5b4) {
        pfVar29 = &DAT_1e5dd76b69c;
      }
      if (((pfVar13[1] < *pfVar29) || (*pfVar16 < pfVar13[1])) || (pfVar13[2] < *pfVar17))
      goto LAB_1e5dcd9587c;
      if (DAT_1e5dd76b5b8 < DAT_1e5dd76b6a0) {
        pfVar24 = &DAT_1e5dd76b6a0;
      }
      if (*pfVar24 < pfVar13[2]) goto LAB_1e5dcd9587c;
LAB_1e5dcd956fa:
      bVar1 = true;
    }
    if (bVar1) {
      if ((DAT_1e5dd2fa7f0 < 0) ||
         ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= DAT_1e5dd2fa7f0)) {
        DAT_1e5dd7693eb = '\0';
        FUN_1e5dcd92ab0();
      }
      else {
        DAT_1e5dd76942b = 1;
        iVar5 = DAT_1e5dd2fa7f0;
LAB_1e5dcd958e1:
        DAT_1e5dd7693eb = '\0';
        DAT_1e5dd76a2f8 = iVar5;
      }
      FUN_1e5dcd92c60();
    }
    else if ((-1 < DAT_1e5dd2fa7a4) &&
            (iVar5 = DAT_1e5dd2fa7a4,
            DAT_1e5dd2fa7a4 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b))
    goto LAB_1e5dcd958e1;
  }
  if (((DAT_1e5dd7693e9 != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if ((plVar11 != (longlong *)0x0) &&
       (cVar4 = (**(code **)(*plVar11 + 0x418))(plVar11), cVar4 != '\0')) {
      puVar18 = (undefined8 *)(**(code **)(*plVar11 + 0x48))(plVar11);
      fVar36 = DAT_1e5dd2fa7a0;
      local_2f8 = *puVar18;
      fVar33 = *(float *)(puVar18 + 1);
      local_2f0 = fVar33;
      if (DAT_1e5dd2fa78c < 0) {
        if (DAT_1e5dd3ea8a0 != (longlong *)0x0) {
          iVar5 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x30))();
          fVar33 = local_2f0;
          iVar7 = 0;
          if (-1 < iVar5 + 1) {
            fVar38 = local_2f8._4_4_;
            fVar35 = (float)local_2f8;
            do {
              plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar7);
              if (plVar11 != (longlong *)0x0) {
                plVar15 = (longlong *)(**(code **)(*plVar11 + 0x20))(plVar11);
                cVar4 = (**(code **)(*plVar15 + 0x40))(plVar15);
                if (cVar4 == '\0') {
                  pfVar13 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
                  fVar32 = (pfVar13[1] - fVar38) * (pfVar13[1] - fVar38) +
                           (*pfVar13 - fVar35) * (*pfVar13 - fVar35) +
                           (pfVar13[2] - fVar33) * (pfVar13[2] - fVar33);
                  if (fVar32 < 0.0) {
                    fVar32 = (float)FUN_1e5dd1695e0();
                  }
                  else {
                    fVar32 = SQRT(fVar32);
                  }
                  if ((fVar32 <= fVar36) &&
                     (cVar4 = FUN_1e5dcd925b0(plVar11,&DAT_1e5dd2fa7a8), cVar4 != '\0')) {
                    bVar1 = true;
                    goto LAB_1e5dcd95b69;
                  }
                }
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 <= iVar5 + 1);
          }
        }
        bVar1 = false;
      }
      else {
        local_2e8 = 0;
        local_2e0 = 0.0;
        uStack_2a0 = 0;
        local_298 = 0;
        uStack_290 = 0xf;
        local_2a8 = (char *******)0x0;
        local_res8[0] = 1.4013e-45;
        in_stack_fffffffffffffcf8 = in_stack_fffffffffffffcf8 & 0xffffffffffffff00;
        cVar4 = FUN_1e5dcd92730(DAT_1e5dd2fa78c,&local_2a8,&local_2e8,0xffffffff,
                                in_stack_fffffffffffffcf8);
        if (cVar4 == '\0') {
LAB_1e5dcd95a38:
          bVar1 = false;
        }
        else {
          fVar33 = ((float)local_2f8 - (float)local_2e8) * ((float)local_2f8 - (float)local_2e8) +
                   (local_2f8._4_4_ - local_2e8._4_4_) * (local_2f8._4_4_ - local_2e8._4_4_) +
                   (fVar33 - local_2e0) * (fVar33 - local_2e0);
          if (fVar33 < 0.0) {
            fVar33 = (float)FUN_1e5dd1695e0();
          }
          else {
            fVar33 = SQRT(fVar33);
          }
          if (DAT_1e5dd2fa7a0 < fVar33) goto LAB_1e5dcd95a38;
          bVar1 = true;
        }
        if (0xf < uStack_290) {
          FUN_1e5dcc11830(&local_2a8,local_2a8);
        }
      }
LAB_1e5dcd95b69:
      if (bVar1) {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd7693e9 = '\0';
        if ((-1 < DAT_1e5dd2fa900) &&
           (DAT_1e5dd2fa900 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
          DAT_1e5dd76942b = 1;
          DAT_1e5dd76a2f8 = DAT_1e5dd2fa900;
          FUN_1e5dcd92c60();
        }
      }
      else if ((-1 < DAT_1e5dd2fa9a4) &&
              (DAT_1e5dd2fa9a4 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= DAT_1e5dd2faba0) && (fVar37 - DAT_1e5dd2faba0 < 0.05)) {
          return;
        }
        DAT_1e5dd7693e9 = '\0';
        DAT_1e5dd2faba0 = fVar37;
        iVar5 = DAT_1e5dd2fa9a4;
        goto LAB_1e5dcd94cd6;
      }
    }
  }
  bVar1 = false;
  if (((DAT_1e5dd7693ed != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if (plVar11 != (longlong *)0x0) {
      puVar18 = (undefined8 *)(**(code **)(*plVar11 + 0x48))(plVar11);
      local_2d8 = *puVar18;
      fVar33 = DAT_1e5dd76b6c8;
      if (DAT_1e5dd76b6c8 <= DAT_1e5dd76b730) {
        fVar33 = DAT_1e5dd76b730;
      }
      fVar36 = DAT_1e5dd76b6cc;
      if (DAT_1e5dd76b734 <= DAT_1e5dd76b6cc) {
        fVar36 = DAT_1e5dd76b734;
      }
      fVar35 = DAT_1e5dd76b6cc;
      if (DAT_1e5dd76b6cc <= DAT_1e5dd76b734) {
        fVar35 = DAT_1e5dd76b734;
      }
      fVar38 = DAT_1e5dd76b6d0;
      if (DAT_1e5dd76b738 <= DAT_1e5dd76b6d0) {
        fVar38 = DAT_1e5dd76b738;
      }
      fVar32 = DAT_1e5dd76b6d0;
      if (DAT_1e5dd76b6d0 <= DAT_1e5dd76b738) {
        fVar32 = DAT_1e5dd76b738;
      }
      fVar34 = DAT_1e5dd76b6c8;
      if (DAT_1e5dd76b730 <= DAT_1e5dd76b6c8) {
        fVar34 = DAT_1e5dd76b730;
      }
      if ((((fVar34 <= (float)local_2d8) && ((float)local_2d8 <= fVar33)) &&
          ((local_2d8._4_4_ = (float)((ulonglong)local_2d8 >> 0x20), fVar36 <= local_2d8._4_4_ &&
           ((local_2d8._4_4_ <= fVar35 && (fVar38 <= *(float *)(puVar18 + 1))))))) &&
         (*(float *)(puVar18 + 1) <= fVar32)) {
        DAT_1e5dd2faba0 = -1.0;
        DAT_1e5dd76942b = 1;
        DAT_1e5dd7693ed = '\0';
        if (DAT_1e5dd76b5a8 < 0) {
          DAT_1e5dd2faba0 = -1.0;
          DAT_1e5dd7693ed = 0;
          DAT_1e5dd76942b = 1;
          return;
        }
        iVar5 = DAT_1e5dd76b5a8;
        if ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= DAT_1e5dd76b5a8) {
          DAT_1e5dd2faba0 = -1.0;
          DAT_1e5dd7693ed = 0;
          DAT_1e5dd76942b = 1;
          return;
        }
LAB_1e5dcd94cd6:
        DAT_1e5dd76a2f8 = iVar5;
        FUN_1e5dcd92c60();
        return;
      }
      if ((-1 < DAT_1e5dd2fa998) &&
         (DAT_1e5dd2fa998 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        DAT_1e5dd7693ed = '\0';
        iVar5 = DAT_1e5dd2fa998;
        goto LAB_1e5dcd94cd6;
      }
    }
  }
  uVar31 = local_2d8;
  if (((DAT_1e5dd76967f != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    uVar31 = local_2d8;
    if (plVar11 != (longlong *)0x0) {
      puVar18 = (undefined8 *)(**(code **)(*plVar11 + 0x48))(plVar11);
      uVar31 = *puVar18;
      fVar33 = DAT_1e5dd76b6e8;
      if (DAT_1e5dd76b6e8 <= DAT_1e5dd76b638) {
        fVar33 = DAT_1e5dd76b638;
      }
      fVar36 = DAT_1e5dd76b6ec;
      if (DAT_1e5dd76b63c <= DAT_1e5dd76b6ec) {
        fVar36 = DAT_1e5dd76b63c;
      }
      fVar35 = DAT_1e5dd76b6ec;
      if (DAT_1e5dd76b6ec <= DAT_1e5dd76b63c) {
        fVar35 = DAT_1e5dd76b63c;
      }
      fVar38 = DAT_1e5dd76b6f0;
      if (DAT_1e5dd76b640 <= DAT_1e5dd76b6f0) {
        fVar38 = DAT_1e5dd76b640;
      }
      fVar32 = DAT_1e5dd76b6f0;
      if (DAT_1e5dd76b6f0 <= DAT_1e5dd76b640) {
        fVar32 = DAT_1e5dd76b640;
      }
      fVar34 = DAT_1e5dd76b6e8;
      if (DAT_1e5dd76b638 <= DAT_1e5dd76b6e8) {
        fVar34 = DAT_1e5dd76b638;
      }
      if ((((fVar34 <= (float)uVar31) && ((float)uVar31 <= fVar33)) &&
          ((local_2d8._4_4_ = (float)((ulonglong)uVar31 >> 0x20), fVar36 <= local_2d8._4_4_ &&
           ((local_2d8._4_4_ <= fVar35 && (fVar38 <= *(float *)(puVar18 + 1))))))) &&
         (*(float *)(puVar18 + 1) <= fVar32)) {
        DAT_1e5dd76967f = '\0';
        local_2d8 = uVar31;
        cVar4 = FUN_1e5dcd92ab0();
        if (cVar4 == '\0') {
          return;
        }
        FUN_1e5dcd92c60();
        uVar31 = local_2d8;
      }
    }
  }
  local_2d8 = uVar31;
  if (DAT_1e5dd76942c == '\0') {
LAB_1e5dcd96029:
    fVar33 = DAT_1e5dd769de8;
    if (((DAT_1e5dd76967b != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
       (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
      uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
      fVar33 = fVar37;
      if (plVar11 != (longlong *)0x0) {
        puVar18 = (undefined8 *)(**(code **)(*plVar11 + 0x48))(plVar11);
        _DAT_1e5dd76b628 = *puVar18;
        DAT_1e5dd76b630 = *(float *)(puVar18 + 1);
      }
    }
  }
  else {
    fVar36 = DAT_1e5dd769de8;
    uVar31 = _DAT_1e5dd76b628;
    fVar33 = DAT_1e5dd76b630;
    if ((DAT_1e5dd3ea8a0 != (longlong *)0x0) && (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
      uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
      fVar36 = DAT_1e5dd769de8;
      uVar31 = _DAT_1e5dd76b628;
      fVar33 = DAT_1e5dd76b630;
      if (plVar11 != (longlong *)0x0) {
        puVar18 = (undefined8 *)(**(code **)(*plVar11 + 0x48))(plVar11);
        uVar31 = *puVar18;
        fVar33 = *(float *)(puVar18 + 1);
        fVar34 = (float)((ulonglong)uVar31 >> 0x20);
        local_2d8._0_4_ = (float)uVar31;
        fVar36 = fVar34;
        fVar35 = (float)local_2d8;
        fVar38 = fVar37;
        uVar12 = uVar31;
        fVar32 = fVar33;
        if (DAT_1e5dd769de8 != 0.0) {
          fVar36 = DAT_1e5dd76b62c;
          fVar35 = DAT_1e5dd76b628;
          fVar38 = DAT_1e5dd769de8;
          uVar12 = _DAT_1e5dd76b628;
          fVar32 = DAT_1e5dd76b630;
        }
        DAT_1e5dd76b630 = fVar32;
        _DAT_1e5dd76b628 = uVar12;
        DAT_1e5dd769de8 = fVar38;
        fVar38 = DAT_1e5dd769de8;
        fVar34 = fVar34 - fVar36;
        fVar35 = fVar34 * fVar34 + ((float)local_2d8 - fVar35) * ((float)local_2d8 - fVar35) +
                 (fVar33 - DAT_1e5dd76b630) * (fVar33 - DAT_1e5dd76b630);
        local_2d8 = uVar31;
        if (fVar35 < 0.0) {
          fVar35 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar35 = SQRT(fVar35);
        }
        fVar36 = fVar37;
        if ((fVar35 <= 15.0) &&
           (fVar36 = DAT_1e5dd769de8, uVar31 = _DAT_1e5dd76b628, fVar33 = DAT_1e5dd76b630,
           DAT_1e5dd2fa8f8 / 1000.0 <= fVar37 - fVar38)) {
          DAT_1e5dd76942c = '\0';
          DAT_1e5dd769de8 = 0.0;
          cVar4 = FUN_1e5dcd92ab0();
          if (cVar4 == '\0') {
            return;
          }
          FUN_1e5dcd92c60();
          fVar36 = DAT_1e5dd769de8;
          uVar31 = _DAT_1e5dd76b628;
          fVar33 = DAT_1e5dd76b630;
        }
      }
    }
    DAT_1e5dd76b630 = fVar33;
    _DAT_1e5dd76b628 = uVar31;
    DAT_1e5dd769de8 = fVar36;
    fVar33 = DAT_1e5dd769de8;
    if (DAT_1e5dd76942c == '\0') goto LAB_1e5dcd96029;
  }
  DAT_1e5dd769de8 = fVar33;
  if (0.0 < DAT_1e5dd76b5ac) {
    if (fVar37 < DAT_1e5dd76b5ac) {
      return;
    }
    DAT_1e5dd76b5ac = 0.0;
    FUN_1e5dcd92c60();
  }
  cVar4 = DAT_1e5dd769708;
  if (DAT_1e5dd769708 != '\0') {
    fVar33 = *DAT_1e5dd3ea8b8;
    if (*DAT_1e5dd3ea8b8 <= 0.0) {
      fVar33 = fVar37;
    }
    if (DAT_1e5dd76942f == '\0') {
      _DAT_1e5dd76b760 = *(undefined8 *)(param_1 + 8);
      _DAT_1e5dd76b768 = *(float *)(param_1 + 0x10);
      DAT_1e5dd76942f = '\x01';
      DAT_1e5dd769a78 = fVar33;
    }
    fVar33 = (fVar33 - DAT_1e5dd769a78) / _DAT_1e5dd2fa990;
    if (fVar33 < 1.0) {
      local_2f8 = CONCAT44(local_2f8._4_4_,
                           ((float)DAT_1e5dd76b5c0 - _DAT_1e5dd76b760) * fVar33 + _DAT_1e5dd76b760);
      fVar36 = (float)FUN_1e5dcc05c10(DAT_1e5dd76b5c0._4_4_ - _DAT_1e5dd76b764);
      local_2f8 = CONCAT44(fVar36 * fVar33 + _DAT_1e5dd76b764,(float)local_2f8);
      local_2f0 = (DAT_1e5dd76b5c8 - _DAT_1e5dd76b768) * fVar33 + _DAT_1e5dd76b768;
      FUN_1e5dcc05c50(&local_2f8);
      if (DAT_1e5dd76967e == '\0') {
        *(undefined8 *)(param_1 + 8) = local_2f8;
        *(float *)(param_1 + 0x10) = local_2f0;
        DAT_1e5dd3d4a74 = local_2f8;
        DAT_1e5dd3d4a7c = local_2f0;
      }
      else {
        _DAT_1e5dd3d4a68 = local_2f8;
        DAT_1e5dd3d4a70 = local_2f0;
      }
      DAT_1e5dd3ce994 = local_2f0;
      DAT_1e5dd3ce98c = local_2f8;
      _DAT_1e5dd76b688 = local_2f8;
      _DAT_1e5dd76b690 = local_2f0;
    }
    else {
      if (DAT_1e5dd76967e == '\0') {
        *(ulonglong *)(param_1 + 8) = CONCAT44(DAT_1e5dd76b5c0._4_4_,(float)DAT_1e5dd76b5c0);
        *(float *)(param_1 + 0x10) = DAT_1e5dd76b5c8;
        DAT_1e5dd3ce98c = CONCAT44(DAT_1e5dd76b5c0._4_4_,(float)DAT_1e5dd76b5c0);
        DAT_1e5dd3d4a74 = CONCAT44(DAT_1e5dd76b5c0._4_4_,(float)DAT_1e5dd76b5c0);
        DAT_1e5dd3d4a7c = DAT_1e5dd76b5c8;
      }
      else {
        DAT_1e5dd3ce98c = CONCAT44(DAT_1e5dd76b5c0._4_4_,(float)DAT_1e5dd76b5c0);
        DAT_1e5dd3d4a70 = DAT_1e5dd76b5c8;
        _DAT_1e5dd3d4a68 = DAT_1e5dd3ce98c;
      }
      DAT_1e5dd3ce994 = DAT_1e5dd76b5c8;
      _DAT_1e5dd76b690 = DAT_1e5dd76b5c8;
      DAT_1e5dd769708 = '\0';
      DAT_1e5dd76942f = '\0';
      _DAT_1e5dd76b688 = DAT_1e5dd3ce98c;
      cVar4 = FUN_1e5dcd92ab0();
      if (cVar4 == '\0') {
        return;
      }
      FUN_1e5dcd92c60();
      cVar4 = DAT_1e5dd769708;
    }
  }
  if ((DAT_1e5dd7693ee != '\0') && (cVar4 == '\0')) {
    if (DAT_1e5dd76967e == '\0') {
      *(ulonglong *)(param_1 + 8) = CONCAT44(DAT_1e5dd76b6a8._4_4_,(undefined4)DAT_1e5dd76b6a8);
      *(float *)(param_1 + 0x10) = DAT_1e5dd76b6b0;
      DAT_1e5dd3ce98c = CONCAT44(DAT_1e5dd76b6a8._4_4_,(undefined4)DAT_1e5dd76b6a8);
      DAT_1e5dd3d4a74 = CONCAT44(DAT_1e5dd76b6a8._4_4_,(undefined4)DAT_1e5dd76b6a8);
      DAT_1e5dd3d4a7c = DAT_1e5dd76b6b0;
    }
    else {
      DAT_1e5dd3ce98c = CONCAT44(DAT_1e5dd76b6a8._4_4_,(undefined4)DAT_1e5dd76b6a8);
      DAT_1e5dd3d4a70 = DAT_1e5dd76b6b0;
      _DAT_1e5dd3d4a68 = DAT_1e5dd3ce98c;
    }
    DAT_1e5dd3ce994 = DAT_1e5dd76b6b0;
    _DAT_1e5dd76b690 = DAT_1e5dd76b6b0;
    _DAT_1e5dd76b688 = DAT_1e5dd3ce98c;
    if (DAT_1e5dd76967c != '\0') {
      DAT_1e5dd76967c = '\0';
      DAT_1e5dd7693ee = '\0';
      cVar4 = FUN_1e5dcd92ab0();
      if (cVar4 != '\0') {
        FUN_1e5dcd92c60();
      }
    }
  }
  if (DAT_1e5dd7693ec == '\0') {
    if ((0.0 < DAT_1e5dd76b5d8) && (fVar37 < DAT_1e5dd76b5d8)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | DAT_1e5dd76b6f4;
      goto LAB_1e5dcd963fa;
    }
    DAT_1e5dd76b5d8 = 0.0;
  }
  else {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | DAT_1e5dd76b6f4;
    DAT_1e5dd7693ec = '\0';
  }
  DAT_1e5dd76b6f4 = 0;
LAB_1e5dcd963fa:
  fVar37 = DAT_1e5dd76b5bc;
  if ((DAT_1e5dd76b6b4 != 0.0) || (DAT_1e5dd76b5bc != 0.0)) {
    *(float *)(param_1 + 0x14) = DAT_1e5dd76b6b4;
    *(float *)(param_1 + 0x18) = fVar37;
  }
  FUN_1e5dcda55b0(param_1);
  sVar3 = DAT_1e5dd769788;
  if ((DAT_1e5dd769818 != 0) || (DAT_1e5dd769788 != 0)) {
    *(short *)(param_1 + 0x30) = DAT_1e5dd769818;
    *(short *)(param_1 + 0x32) = sVar3;
  }
  FUN_1e5dcd94350(param_1);
  while (DAT_1e5dd769679 != '\0') {
    DAT_1e5dd769679 = '\0';
    DAT_1e5dd76942e = '\0';
    DAT_1e5dd76b178 = 0.0;
    cVar4 = FUN_1e5dcd92ab0();
    if (cVar4 == '\0') {
      DAT_1e5dd76967b = '\0';
      break;
    }
    FUN_1e5dcd92c60();
    FUN_1e5dcd94350(param_1);
  }
  if ((-1 < DAT_1e5dd76a2f8) &&
     (DAT_1e5dd76a2f8 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
    if (DAT_1e5dd2fa9a8 != DAT_1e5dd76a2f8) {
      DAT_1e5dd2fa9a8 = DAT_1e5dd76a2f8;
      FUN_1e5dcdad980();
    }
    local_res8[0] = 0.0;
    if (0 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b) {
      do {
        fVar37 = local_res8[0];
        lVar27 = DAT_1e5dd76b590;
        uVar6 = (undefined4)(in_stack_fffffffffffffcf8 >> 0x20);
        lVar28 = (longlong)(int)local_res8[0] * 0x1a0;
        if (*(int *)(lVar28 + 0x14c + DAT_1e5dd76b590) == DAT_1e5dd76a2f8) {
          switch(*(undefined4 *)(lVar28 + DAT_1e5dd76b590)) {
          case 1:
            *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar28 + 0x10 + DAT_1e5dd76b590);
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar28 + 0x18 + lVar27);
            DAT_1e5dd3ce98c = *(undefined8 *)(lVar28 + 0x10 + lVar27);
            DAT_1e5dd3ce994 = *(float *)(lVar28 + 0x18 + lVar27);
            DAT_1e5dd3d4a74 = *(undefined8 *)(lVar28 + 0x10 + lVar27);
            DAT_1e5dd3d4a7c = *(float *)(lVar28 + 0x18 + lVar27);
            _DAT_1e5dd76b688 = *(undefined8 *)(lVar28 + 0x10 + lVar27);
            _DAT_1e5dd76b690 = *(float *)(lVar28 + 0x18 + lVar27);
            break;
          case 2:
            *(uint *)(param_1 + 0x20) =
                 *(uint *)(param_1 + 0x20) | *(uint *)(lVar28 + 0x1c + DAT_1e5dd76b590);
            break;
          case 3:
            plVar11 = (longlong *)DAT_1e5dd769a68[1];
            cVar4 = *(char *)((longlong)plVar11 + 0x19);
            plVar15 = DAT_1e5dd769a68;
            while (cVar4 == '\0') {
              plVar21 = plVar11;
              if (*(int *)((longlong)plVar11 + 0x1c) < (int)local_res8[0]) {
                plVar11 = plVar11 + 2;
                plVar21 = plVar15;
              }
              plVar11 = (longlong *)*plVar11;
              plVar15 = plVar21;
              cVar4 = *(char *)((longlong)plVar11 + 0x19);
            }
            if ((*(char *)((longlong)plVar15 + 0x19) != '\0') ||
               ((int)local_res8[0] < *(int *)((longlong)plVar15 + 0x1c))) {
              plVar15 = DAT_1e5dd769a68;
            }
            if (((plVar15 == DAT_1e5dd769a68) && (DAT_1e5dd3ea8a8 != (longlong *)0x0)) &&
               (*(longlong *)(lVar28 + 0x40 + DAT_1e5dd76b590) != 0)) {
              puVar18 = (undefined8 *)(DAT_1e5dd76b590 + 0x30 + lVar28);
              if (0xf < *(ulonglong *)(lVar28 + 0x48 + DAT_1e5dd76b590)) {
                puVar18 = (undefined8 *)*puVar18;
              }
              puVar19 = (undefined8 *)FUN_1e5dcc0ca20(local_238,puVar18);
              puVar18 = puVar19;
              if (0xf < (ulonglong)puVar19[3]) {
                puVar18 = (undefined8 *)*puVar19;
              }
              local_res10 = puVar19;
              (**(code **)(*DAT_1e5dd3ea8a8 + 0x38))(DAT_1e5dd3ea8a8,puVar18);
              uVar31 = FUN_1e5dcc10ce0(puVar19);
              FUN_1e5dcdacb90(uVar31,local_1f8,local_res8);
              fVar37 = local_res8[0];
            }
            break;
          case 5:
            plVar11 = (longlong *)DAT_1e5dd769a68[1];
            cVar4 = *(char *)((longlong)plVar11 + 0x19);
            plVar15 = DAT_1e5dd769a68;
            while (cVar4 == '\0') {
              plVar21 = plVar11;
              if (*(int *)((longlong)plVar11 + 0x1c) < (int)local_res8[0]) {
                plVar11 = plVar11 + 2;
                plVar21 = plVar15;
              }
              plVar11 = (longlong *)*plVar11;
              plVar15 = plVar21;
              cVar4 = *(char *)((longlong)plVar11 + 0x19);
            }
            if ((*(char *)((longlong)plVar15 + 0x19) != '\0') ||
               ((int)local_res8[0] < *(int *)((longlong)plVar15 + 0x1c))) {
              plVar15 = DAT_1e5dd769a68;
            }
            if (plVar15 == DAT_1e5dd769a68) {
              lVar22 = lVar28 + DAT_1e5dd76b590;
              if (*(longlong *)(lVar22 + 0x80) == 0) {
                lVar27 = DAT_1e5dd76b590 + 0x50 + lVar28;
                if (*(longlong *)(lVar27 + 0x10) != 0) {
                  FUN_1e5dcd97c30(lVar27,*(undefined1 *)(lVar28 + 0x90 + DAT_1e5dd76b590));
                }
              }
              else {
                local_2a8 = (char *******)0x0;
                uStack_2a0 = 0;
                local_298 = 0;
                uStack_290 = 0;
                local_2a8 = (char *******)FUN_1e5dcc108e0(0x20);
                local_298 = 0x16;
                uStack_290 = 0x1f;
                *local_2a8 = (char ******)0x65726365732f3a43;
                local_2a8[1] = (char ******)0x6563697672657374;
                *(undefined4 *)(local_2a8 + 2) = 0x61756c2f;
                ((char *)((longlong)local_2a8 + 0x14))[0] = 's';
                ((char *)((longlong)local_2a8 + 0x14))[1] = '/';
                *(char *)((longlong)local_2a8 + 0x16) = '\0';
                FUN_1e5dcc0f400(&local_2c8,lVar22 + 0x70);
                if (local_2b8 < 4) {
LAB_1e5dcd96a06:
                  bVar2 = true;
                }
                else {
                  local_268 = (undefined8 *******)0x0;
                  uStack_260 = 0;
                  local_258 = 0;
                  uStack_254 = 0;
                  uStack_250 = 0;
                  uStack_24c = 0;
                  if (local_2b8 < local_2b8 - 4) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc20e30();
                  }
                  pppppppcVar26 = (char *******)&local_2c8;
                  if (0xf < uStack_2b0) {
                    pppppppcVar26 = local_2c8;
                  }
                  FUN_1e5dcc0ca90(&local_268,(longlong)pppppppcVar26 + (local_2b8 - 4),4);
                  bVar1 = true;
                  pppppppuVar25 = &local_268;
                  if (0xf < CONCAT44(uStack_24c,uStack_250)) {
                    pppppppuVar25 = local_268;
                  }
                  if (CONCAT44(uStack_254,local_258) != 4) goto LAB_1e5dcd96a06;
                  lVar22 = 0;
                  do {
                    lVar23 = lVar22 + 1;
                    if (*(byte *)((longlong)pppppppuVar25 + lVar22) != (&DAT_1e5dd2699f8)[lVar22]) {
                      uVar10 = -(uint)(*(byte *)((longlong)pppppppuVar25 + lVar22) <
                                      (byte)(&DAT_1e5dd2699f8)[lVar22]) | 1;
                      goto LAB_1e5dcd969fd;
                    }
                    lVar22 = lVar23;
                  } while (lVar23 != 4);
                  uVar10 = 0;
LAB_1e5dcd969fd:
                  if (uVar10 != 0) goto LAB_1e5dcd96a06;
                  bVar2 = false;
                }
                if (bVar1) {
                  bVar1 = false;
                  FUN_1e5dcc10ce0(&local_268);
                }
                if (bVar2) {
                  FUN_1e5dcc2a7f0(&local_2c8,&DAT_1e5dd2699f8,4);
                }
                pppppppcVar26 = (char *******)&local_2c8;
                if (0xf < uStack_2b0) {
                  pppppppcVar26 = local_2c8;
                }
                FUN_1e5dcc2a7f0(&local_2a8,pppppppcVar26,local_2b8);
                pppppppcVar26 = (char *******)&local_2a8;
                if (0xf < uStack_290) {
                  pppppppcVar26 = local_2a8;
                }
                in_stack_fffffffffffffcf8 = CONCAT44(uVar6,1);
                FUN_1e5dcc87bd0(local_1d8,pppppppcVar26,1,0x40,in_stack_fffffffffffffcf8);
                *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
                     &PTR_LAB_1e5dd1f4098;
                *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
                     *(int *)(local_1d8[0] + 4) + -0xb0;
                if ((abStack_1c8[*(int *)(local_1d8[0] + 4)] & 6) == 0) {
                  local_288 = 0;
                  uStack_280 = 1;
                  lVar22 = *(longlong *)
                            ((longlong)alStack_190 + (longlong)*(int *)(local_1d8[0] + 4));
                  uStack_270._0_2_ = (ushort)(lVar22 == 0);
                  uStack_200 = CONCAT62(uStack_27e,1);
                  local_208 = 0;
                  local_278._0_4_ = (undefined4)lVar22;
                  local_278._4_4_ = (undefined4)((ulonglong)lVar22 >> 0x20);
                  local_248 = (undefined4)local_278;
                  uStack_244 = local_278._4_4_;
                  uStack_240 = uStack_270;
                  uStack_23c = uStack_26c;
                  local_278 = lVar22;
                  FUN_1e5dcc84d60(local_238,&local_248,&local_208);
                  FUN_1e5dcccf900(local_1d8);
                  if (local_228 != 0) {
                    FUN_1e5dcd97c30(local_238,*(undefined1 *)(lVar28 + 0x90 + lVar27));
                  }
                  FUN_1e5dcc10ce0(local_238);
                }
                FUN_1e5dcc80da0(local_1d8);
                FUN_1e5dcc10ce0(&local_2c8);
                FUN_1e5dcc10ce0(&local_2a8);
              }
              FUN_1e5dcdacb90();
              fVar37 = local_res8[0];
            }
            break;
          case 8:
            *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar28 + 0xb0 + DAT_1e5dd76b590);
            *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar28 + 0xb4 + lVar27);
            FUN_1e5dcda55b0(param_1);
            break;
          case 9:
            *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(lVar28 + 0xb8 + DAT_1e5dd76b590);
            *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(lVar28 + 0xba + lVar27);
            break;
          case 10:
            if (*(char *)(lVar28 + 0xbc + DAT_1e5dd76b590) != '\0') {
              *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar28 + 0xc0 + DAT_1e5dd76b590);
              *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar28 + 200 + lVar27);
              DAT_1e5dd3ce98c = *(undefined8 *)(lVar28 + 0xc0 + lVar27);
              DAT_1e5dd3ce994 = *(float *)(lVar28 + 200 + lVar27);
              DAT_1e5dd3d4a74 = *(undefined8 *)(lVar28 + 0xc0 + lVar27);
              DAT_1e5dd3d4a7c = *(float *)(lVar28 + 200 + lVar27);
              _DAT_1e5dd76b688 = *(undefined8 *)(lVar28 + 0xc0 + lVar27);
              _DAT_1e5dd76b690 = *(float *)(lVar28 + 200 + lVar27);
            }
            if (*(char *)(lVar28 + 0xcc + lVar27) != '\0') {
              *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(lVar28 + 0xd0 + lVar27);
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar28 + 0xd8 + lVar27);
            }
            FUN_1e5dcda55b0(param_1);
            if (*(char *)(lVar28 + 0xdc + lVar27) != '\0') {
              *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar28 + 0xe0 + lVar27);
            }
            if (*(char *)(lVar28 + 0xe4 + lVar27) != '\0') {
              *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(lVar28 + 0xe5 + lVar27);
            }
            if (*(char *)(lVar28 + 0xe6 + lVar27) != '\0') {
              *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar28 + 0xe8 + lVar27);
            }
            if (*(char *)(lVar28 + 0xec + lVar27) != '\0') {
              *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar28 + 0xf0 + lVar27);
            }
            if (*(char *)(lVar28 + 0xf4 + lVar27) != '\0') {
              *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(lVar28 + 0xf6 + lVar27);
              *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(lVar28 + 0xf8 + lVar27);
            }
            if (*(char *)(lVar28 + 0xfa + lVar27) != '\0') {
              *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(lVar28 + 0xfb + lVar27);
            }
            if (*(char *)(lVar28 + 0xfc + lVar27) != '\0') {
              *(undefined1 *)(param_1 + 0x3e) = *(undefined1 *)(lVar28 + 0xfd + lVar27);
              *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar28 + 0x100 + lVar27);
              *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar28 + 0x108 + lVar27);
              _DAT_1e5dd2fa9b0 = *(undefined8 *)(lVar28 + 0x100 + lVar27);
              DAT_1e5dd2fa9b8 = *(undefined4 *)(lVar28 + 0x108 + lVar27);
            }
            if (*(char *)(lVar28 + 0x10c + lVar27) != '\0') {
              *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(lVar28 + 0x10d + lVar27);
            }
            if (*(char *)(lVar28 + 0x10e + lVar27) != '\0') {
              *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(lVar28 + 0x10f + lVar27);
            }
            break;
          case 0x1e:
            if ((((DAT_1e5dd3ea8a8 == (longlong *)0x0) || (DAT_1e5dd3ea8a0 == (longlong *)0x0)) ||
                (iVar5 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))(), iVar5 < 0)) ||
               (DAT_1e5dd3ea8a0 == (longlong *)0x0)) {
              local_2e8 = 0;
              local_2e0 = 0.0;
            }
            else {
              plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar5);
              local_2e8 = 0;
              local_2e0 = 0.0;
              if ((plVar11 != (longlong *)0x0) &&
                 (cVar4 = (**(code **)(*plVar11 + 0x418))(plVar11), cVar4 != '\0')) {
                in_stack_fffffffffffffcf8 =
                     CONCAT71((int7)(in_stack_fffffffffffffcf8 >> 8),
                              *(undefined1 *)(lVar28 + 0x148 + lVar27));
                cVar4 = FUN_1e5dcd92730(*(undefined4 *)(lVar28 + 400 + lVar27),
                                        lVar27 + 0x170 + lVar28,&local_2e8,iVar5,
                                        in_stack_fffffffffffffcf8);
                if (cVar4 != '\0') {
                  local_2d0 = 0;
                  pfVar13 = (float *)FUN_1e5dcc07470(plVar11,local_218);
                  if ((local_2e8._4_4_ - pfVar13[1]) * (local_2e8._4_4_ - pfVar13[1]) +
                      ((float)local_2e8 - *pfVar13) * ((float)local_2e8 - *pfVar13) < 0.0) {
                    FUN_1e5dd1695e0();
                  }
                  fVar33 = (float)FUN_1e5dd166610();
                  fVar33 = fVar33 * 57.295776;
                  local_2d8 = CONCAT44(local_2d8._4_4_,fVar33);
                  fVar36 = (float)FUN_1e5dd166610();
                  local_2d8 = CONCAT44(fVar36 * 57.295776,(float)local_2d8);
                  local_res10._0_4_ = 89.0;
                  local_res8[0] = -89.0;
                  pfVar13 = local_res8;
                  if (-89.0 <= fVar33) {
                    pfVar13 = (float *)&local_2d8;
                  }
                  pfVar16 = (float *)&local_res10;
                  if (fVar33 <= 89.0) {
                    pfVar16 = pfVar13;
                  }
                  fVar33 = *pfVar16;
                  local_res18[0] = 180.0;
                  local_res8[0] = -180.0;
                  fVar36 = (float)FUN_1e5dd0c2070();
                  local_res10 = (undefined8 *)CONCAT44(local_res10._4_4_,fVar36);
                  pfVar13 = local_res8;
                  if (-180.0 <= fVar36) {
                    pfVar13 = (float *)&local_res10;
                  }
                  pfVar16 = local_res18;
                  if (fVar36 <= 180.0) {
                    pfVar16 = pfVar13;
                  }
                  fVar36 = *pfVar16;
                  local_2f8 = CONCAT44(fVar36,fVar33);
                  local_2f0 = 0.0;
                  if (((*(char *)(lVar28 + 0x124 + lVar27) != '\0') &&
                      (fVar35 = *(float *)(lVar28 + 0x128 + lVar27), 0.0 < fVar35)) &&
                     ((DAT_1e5dd3ea8b8 != (float *)0x0 && (0.0 < DAT_1e5dd3ea8b8[6])))) {
                    fVar35 = DAT_1e5dd3ea8b8[6] / (fVar35 / 1000.0);
                    if (1.0 < fVar35) {
                      fVar35 = 1.0;
                    }
                    local_2f8 = CONCAT44(fVar36,(fVar33 - *(float *)(param_1 + 8)) * fVar35 +
                                                *(float *)(param_1 + 8));
                    fVar33 = (float)FUN_1e5dcc05c10();
                    local_2f8 = CONCAT44(fVar33 * fVar35 + *(float *)(param_1 + 0xc),
                                         (float)local_2f8);
                    FUN_1e5dcc05c50(&local_2f8);
                    fVar33 = (float)local_2f8;
                    fVar36 = local_2f8._4_4_;
                  }
                  if (*(char *)(lVar28 + 300 + lVar27) == '\0') {
                    local_2f8 = CONCAT44(fVar36,fVar33);
                    *(undefined8 *)(param_1 + 8) = local_2f8;
                    *(float *)(param_1 + 0x10) = local_2f0;
                    DAT_1e5dd3d4a74 = CONCAT44(fVar36,fVar33);
                    DAT_1e5dd3d4a7c = local_2f0;
                  }
                  else {
                    _DAT_1e5dd3d4a68 = local_2f8;
                    DAT_1e5dd3d4a70 = local_2f0;
                    fVar33 = (float)local_2f8;
                    fVar36 = local_2f8._4_4_;
                  }
                  _DAT_1e5dd76b688 = CONCAT44(fVar36,fVar33);
                  DAT_1e5dd3ce98c = local_2f8;
                  DAT_1e5dd3ce994 = local_2f0;
                  _DAT_1e5dd76b690 = local_2f0;
                }
              }
            }
          }
        }
        local_res8[0] = (float)((int)fVar37 + 1);
      } while ((int)local_res8[0] < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b);
    }
  }
  return;
}

