/* Ghidra decompilation of payload RVA 0x14CE20.
   Recorded boundary 1505 bytes; Ghidra body 1505 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014ce20(longlong param_1,undefined8 param_2,longlong *param_3,uint param_4,
                 undefined8 param_5,undefined8 param_6)

{
  char cVar1;
  code *pcVar2;
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *unaff_RBP;
  longlong unaff_RDI;
  ulonglong uVar11;
  longlong unaff_R12;
  ulonglong unaff_R13;
  longlong unaff_R14;
  undefined8 *puVar12;
  longlong *plVar13;
  float fVar14;
  float unaff_XMM6_Da;
  float fVar15;
  float fVar16;
  float unaff_XMM10_Da;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  undefined8 uStack_108;
  undefined8 uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  ulonglong uStack_d8;
  ulonglong uStack_d0;
  longlong lStack_c8;
  longlong lStack_c0;
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  ulonglong uStack_98;
  ulonglong uStack_90;
  code *pcStack_88;
  longlong lStack_80;
  undefined8 *puStack_78;
  longlong *plStack_70;
  undefined1 auStack_60 [32];
  
  FUN_00058280(1);
  uVar6 = FUN_00057130(param_2);
  plVar9 = (longlong *)
           ((((uVar6 >> 0x30 & 0xff ^
              ((((((uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar6 >> 8 & 0xff) *
                  0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
              0x100000001b3) * 0x100000001b3 ^ uVar6 >> 0x38) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18));
  lVar7 = plVar9[1];
  lVar8 = *(longlong *)(param_1 + 8);
  if (lVar7 == lVar8) {
LAB_0014cf28:
    lVar7 = 0;
  }
  else {
    uVar11 = *(ulonglong *)(lVar7 + 0x10);
    while (uVar6 != uVar11) {
      if (lVar7 == *plVar9) goto LAB_0014cf28;
      lVar7 = *(longlong *)(lVar7 + 8);
      uVar11 = *(ulonglong *)(lVar7 + 0x10);
    }
  }
  if (lVar7 == 0) {
    lVar7 = lVar8;
  }
  if (lVar7 != lVar8) {
    plVar9 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      plVar9 = (longlong *)*param_3;
    }
    uVar11 = 0xcbf29ce484222325;
    uVar6 = 0;
    if (param_3[2] != 0) {
      do {
        uVar11 = (uVar11 ^ *(byte *)((longlong)plVar9 + uVar6)) * 0x100000001b3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)param_3[2]);
    }
    lVar8 = FUN_00010f60(lVar7 + 0x18,auStack_60,param_3,uVar11);
    lVar8 = *(longlong *)(lVar8 + 8);
    lStack_80 = lVar8;
    if (((lVar8 != 0) && (lVar8 != *(longlong *)(lVar7 + 0x20))) &&
       (plVar9 = (longlong *)**(longlong **)(lVar8 + 0x38), plVar9 != *(longlong **)(lVar8 + 0x38)))
    {
      do {
        lVar7 = plVar9[6];
        FUN_00055970(param_2,(int)lVar7);
        if (0 < (int)param_4) {
          uVar6 = (ulonglong)param_4;
          do {
            (*_DAT_007ea168)(param_2,~param_4);
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        iVar4 = FUN_00055730(param_2,param_4,0);
        if (iVar4 == 0) {
          plVar10 = (longlong *)*plVar9;
        }
        else {
          FUN_000557e0(&uStack_a8,param_2,0xffffffff);
          FUN_00055e80(param_2);
          plVar10 = (longlong *)*_DAT_00b69888;
          cVar1 = *(char *)((longlong)plVar10 + 0x19);
          uVar6 = uStack_98;
          while (uStack_98 = uVar6, cVar1 == '\0') {
            pcStack_88 = (code *)plVar10[8];
            puStack_78 = &uStack_108;
            uStack_108 = 0;
            uStack_100 = 0;
            uStack_f8 = 0;
            uStack_f0 = 0;
            puVar12 = (undefined8 *)&uStack_a8;
            if (0xf < uStack_90) {
              puVar12 = (undefined8 *)CONCAT71(uStack_a7,uStack_a8);
            }
            if (0x7fffffffffffffff < uVar6) {
              FUN_00005ce0();
              goto LAB_0014d3e0;
            }
            if (uVar6 < 0x10) {
              uStack_f0 = 0xf;
              uStack_108 = *puVar12;
              uStack_100 = puVar12[1];
              uStack_f8 = uVar6;
            }
            else {
              uVar11 = uVar6 | 0xf;
              if (uVar11 < 0x8000000000000000) {
                if (uVar11 < 0x16) {
                  uVar11 = 0x16;
                }
              }
              else {
                uVar11 = 0x7fffffffffffffff;
              }
              uStack_108 = FUN_000108e0(uVar11 + 1);
              uStack_f8 = uVar6;
              uStack_f0 = uVar11;
              FUN_0056b4d0(uStack_108,puVar12,uVar6 + 1);
            }
            plStack_70 = &lStack_e8;
            lStack_e8 = 0;
            lStack_e0 = 0;
            uStack_d8 = 0;
            uStack_d0 = 0;
            uVar6 = plVar9[4];
            plVar13 = plVar9 + 2;
            if (0xf < (ulonglong)plVar9[5]) {
              plVar13 = (longlong *)plVar9[2];
            }
            if (0x7fffffffffffffff < uVar6) goto LAB_0014d3ff;
            if (uVar6 < 0x10) {
              uStack_d0 = 0xf;
              lStack_e8 = *plVar13;
              lStack_e0 = plVar13[1];
              uStack_d8 = uVar6;
            }
            else {
              uVar11 = uVar6 | 0xf;
              if (uVar11 < 0x8000000000000000) {
                if (uVar11 < 0x16) {
                  uVar11 = 0x16;
                }
              }
              else {
                uVar11 = 0x7fffffffffffffff;
              }
              lStack_e8 = FUN_000108e0(uVar11 + 1);
              uStack_d8 = uVar6;
              uStack_d0 = uVar11;
              FUN_0056b4d0(lStack_e8,plVar13,uVar6 + 1);
            }
            lStack_c8 = 0;
            lStack_c0 = 0;
            uStack_b8 = 0;
            uStack_b0 = 0;
            uVar6 = param_3[2];
            plVar13 = param_3;
            if (0xf < (ulonglong)param_3[3]) {
              plVar13 = (longlong *)*param_3;
            }
            if (0x7fffffffffffffff < uVar6) goto LAB_0014d3f9;
            if (uVar6 < 0x10) {
              uStack_b0 = 0xf;
              lStack_c8 = *plVar13;
              lStack_c0 = plVar13[1];
              uStack_b8 = uVar6;
            }
            else {
              uVar11 = uVar6 | 0xf;
              if (uVar11 < 0x8000000000000000) {
                if (uVar11 < 0x16) {
                  uVar11 = 0x16;
                }
              }
              else {
                uVar11 = 0x7fffffffffffffff;
              }
              lStack_c8 = FUN_000108e0(uVar11 + 1);
              uStack_b8 = uVar6;
              uStack_b0 = uVar11;
              FUN_0056b4d0(lStack_c8,plVar13,uVar6 + 1);
            }
            (*pcStack_88)(param_2,&lStack_c8,&lStack_e8,&uStack_108);
            plVar13 = (longlong *)plVar10[2];
            if (*(char *)((longlong)plVar13 + 0x19) == '\0') {
              cVar1 = *(char *)(*plVar13 + 0x19);
              plVar10 = plVar13;
              plVar13 = (longlong *)*plVar13;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*plVar13 + 0x19);
                plVar10 = plVar13;
                plVar13 = (longlong *)*plVar13;
              }
            }
            else {
              cVar1 = *(char *)(plVar10[1] + 0x19);
              plVar3 = (longlong *)plVar10[1];
              plVar13 = plVar10;
              while ((plVar10 = plVar3, cVar1 == '\0' && (plVar13 == (longlong *)plVar10[2]))) {
                cVar1 = *(char *)(plVar10[1] + 0x19);
                plVar3 = (longlong *)plVar10[1];
                plVar13 = plVar10;
              }
            }
            lVar8 = lStack_80;
            uVar6 = uStack_98;
            cVar1 = *(char *)((longlong)plVar10 + 0x19);
          }
          FUN_000530d0(param_2,(int)lVar7);
          plVar10 = plVar9 + 2;
          if (0xf < (ulonglong)plVar9[5]) {
            plVar10 = (longlong *)plVar9[2];
          }
          uVar11 = 0xcbf29ce484222325;
          uVar6 = 0;
          if (plVar9[4] != 0) {
            do {
              uVar11 = (uVar11 ^ *(byte *)((longlong)plVar10 + uVar6)) * 0x100000001b3;
              uVar6 = uVar6 + 1;
            } while (uVar6 < (ulonglong)plVar9[4]);
          }
          plVar10 = (longlong *)
                    ((uVar11 & *(ulonglong *)(lVar8 + 0x60)) * 0x10 + *(longlong *)(lVar8 + 0x48));
          if ((longlong *)plVar10[1] == plVar9) {
            if ((longlong *)*plVar10 == plVar9) {
              lVar7 = *(longlong *)(lVar8 + 0x38);
              *plVar10 = lVar7;
              plVar10[1] = lVar7;
            }
            else {
              plVar10[1] = plVar9[1];
            }
          }
          else if ((longlong *)*plVar10 == plVar9) {
            *plVar10 = *plVar9;
          }
          plVar10 = (longlong *)*plVar9;
          *(longlong *)(lVar8 + 0x40) = *(longlong *)(lVar8 + 0x40) + -1;
          *(longlong **)plVar9[1] = plVar10;
          plVar10[1] = plVar9[1];
          FUN_00010ce0(plVar9 + 2);
          FUN_0049c290(plVar9,0x38);
          if (0xf < uStack_90) {
            if ((0xfff < uStack_90 + 1) &&
               (0x1f < (CONCAT71(uStack_a7,uStack_a8) -
                       *(longlong *)(CONCAT71(uStack_a7,uStack_a8) + -8)) - 8U)) {
LAB_0014d3e0:
              FUN_004c2024(0,0,0,0,0);
LAB_0014d3f9:
              FUN_00005ce0();
LAB_0014d3ff:
              FUN_00005ce0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            FUN_0049c290();
          }
          uStack_98 = 0;
          uStack_90 = 0xf;
          uStack_a8 = 0;
        }
        plVar9 = plVar10;
      } while (plVar10 != *(longlong **)(lVar8 + 0x38));
    }
  }
  FUN_00055e80(param_2,param_4);
  FUN_00058280(0);
  if ((ulonglong)param_3[3] < 0x10) {
LAB_00010d1f:
    param_3[2] = 0;
    param_3[3] = 0xf;
    *(undefined1 *)param_3 = 0;
    return;
  }
  lVar7 = *param_3;
  lVar8 = lVar7;
  if ((param_3[3] + 1U < 0x1000) || (lVar8 = *(longlong *)(lVar7 + -8), (lVar7 - lVar8) - 8U < 0x20)
     ) {
    FUN_0049c290(lVar8);
    goto LAB_00010d1f;
  }
  FUN_004c2024(0,0,0,0);
  param_5 = *(undefined8 *)((longlong)param_3 + 0x39d4);
  param_6 = CONCAT44(*(float *)(param_3 + 0x73c) * *(float *)(param_3 + 0x71e),
                     *(undefined4 *)((longlong)param_3 + 0x39dc));
  uVar5 = FUN_001c7170(&param_5);
  plVar9 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar9 = (longlong *)unaff_RBP[4];
  }
  lVar7 = param_3[0x7af];
  fVar14 = *(float *)(param_3 + 0x7b0);
  fVar16 = unaff_XMM10_Da;
  if (plVar9 != (longlong *)0x0) {
    FUN_001ff070(lVar7,unaff_RBP + 0x8b,fVar14);
    lVar7 = param_3[0x7af];
    fVar14 = *(float *)(param_3 + 0x7b0);
    fVar16 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  fVar15 = unaff_XMM6_Da * fRam0000000000683500;
  plVar9 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar9 = (longlong *)unaff_RBP[-4];
  }
  if (plVar9 != (longlong *)0x0) {
    FUN_001ff070(lVar7,unaff_RBP + 0x8b,fVar14);
    fVar14 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar7 = param_3[0x809];
  *(float *)(unaff_RBP + 0x8b) = fVar15 + fVar16 + *(float *)(lVar7 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar7 + 0x2c) * unaff_XMM12_Da - fVar14 * unaff_XMM12_Da) +
       *(float *)(lVar7 + 0x24);
  lVar7 = unaff_RDI;
  if ((uVar5 & 0xff000000) != 0) {
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(lVar8 + 0x682019) != (char)unaff_R12);
    if (lVar8 != -1) {
      param_5 = *(undefined8 *)(unaff_R14 + 0x88);
      param_6 = *(undefined8 *)(unaff_R14 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(unaff_R14 + 0x38) + 8),unaff_R14,
                   *(undefined4 *)(*(longlong *)(unaff_R14 + 0x38) + 0x10),unaff_RBP + 0x8b);
      param_3 = _DAT_007ea8c8;
      unaff_XMM6_Da = _DAT_006faa50;
    }
  }
  *(undefined1 *)(param_3[0x809] + 0xb8) = 1;
  lVar7 = *(longlong *)(param_3[0x809] + 0x298);
  plVar9 = unaff_RBP + -8;
  if (0xf < (ulonglong)unaff_RBP[-5]) {
    plVar9 = (longlong *)unaff_RBP[-8];
  }
  param_5 = *(undefined8 *)((longlong)param_3 + 0x39e4);
  param_6 = CONCAT44(*(float *)(param_3 + 0x73e) * *(float *)(param_3 + 0x71e),
                     *(undefined4 *)((longlong)param_3 + 0x39ec));
  uVar5 = FUN_001c7170(&param_5);
  plVar10 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar10 = (longlong *)unaff_RBP[4];
  }
  lVar8 = param_3[0x7af];
  fVar14 = *(float *)(param_3 + 0x7b0);
  fVar16 = unaff_XMM10_Da;
  if (plVar10 != (longlong *)0x0) {
    FUN_001ff070(lVar8,unaff_RBP + 0x8b,fVar14);
    lVar8 = param_3[0x7af];
    fVar14 = *(float *)(param_3 + 0x7b0);
    fVar16 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  plVar10 = unaff_RBP + 10;
  if (0xf < (ulonglong)unaff_RBP[0xd]) {
    plVar10 = (longlong *)unaff_RBP[10];
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_001ff070(lVar8,unaff_RBP + 0x8b,fVar14);
    unaff_XMM10_Da = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
    lVar8 = param_3[0x7af];
    fVar14 = *(float *)(param_3 + 0x7b0);
  }
  fVar15 = unaff_XMM6_Da * fRam0000000000683500;
  plVar10 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar10 = (longlong *)unaff_RBP[-4];
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_001ff070(lVar8,unaff_RBP + 0x8b,fVar14);
    fVar14 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar8 = param_3[0x809];
  *(float *)(unaff_RBP + 0x8b) = fVar15 + fVar16 + unaff_XMM10_Da + *(float *)(lVar8 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar8 + 0x2c) * unaff_XMM12_Da - fVar14 * unaff_XMM12_Da) +
       *(float *)(lVar8 + 0x24);
  if ((uVar5 & 0xff000000) != 0) {
    do {
      unaff_RDI = unaff_RDI + 1;
    } while (*(char *)((longlong)plVar9 + unaff_RDI) != (char)unaff_R12);
    if (plVar9 != (longlong *)(unaff_RDI + (longlong)plVar9)) {
      param_5 = *(undefined8 *)(lVar7 + 0x88);
      param_6 = *(undefined8 *)(lVar7 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar7 + 0x38) + 8),lVar7,
                   *(undefined4 *)(*(longlong *)(lVar7 + 0x38) + 0x10),unaff_RBP + 0x8b);
    }
  }
  FUN_001d2910();
  FUN_001c7b50(4);
  if ((ulonglong)unaff_RBP[-1] < 0x10) {
code_r0x0029860c:
    *(undefined4 *)(unaff_RBP + -2) = unaff_XMM11_Da;
    *(undefined4 *)((longlong)unaff_RBP + -0xc) = unaff_XMM11_Db;
    *(undefined4 *)(unaff_RBP + -1) = unaff_XMM11_Dc;
    *(undefined4 *)((longlong)unaff_RBP + -4) = unaff_XMM11_Dd;
    *(undefined1 *)(unaff_RBP + -4) = 0;
    if (0xf < unaff_R13) {
      if ((0xfff < unaff_R13 + 1) &&
         (0x1f < (unaff_RBP[0x1a] - *(longlong *)(unaff_RBP[0x1a] + -8)) - 8U))
      goto code_r0x00298887;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[0x8c]) {
      if ((0xfff < unaff_RBP[0x8c] + 1U) &&
         (0x1f < (unaff_RBP[0x12] - *(longlong *)(unaff_RBP[0x12] + -8)) - 8U))
      goto code_r0x0029889c;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[0x8d]) {
      if ((0xfff < unaff_RBP[0x8d] + 1U) &&
         (0x1f < (unaff_RBP[0x1e] - *(longlong *)(unaff_RBP[0x1e] + -8)) - 8U))
      goto code_r0x002988b1;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[8]) {
      if ((0xfff < unaff_RBP[8] + 1U) && (0x1f < (*unaff_RBP - *(longlong *)(*unaff_RBP + -8)) - 8U)
         ) goto code_r0x002988c6;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[-5]) {
      if ((0xfff < unaff_RBP[-5] + 1U) &&
         (0x1f < (unaff_RBP[-8] - *(longlong *)(unaff_RBP[-8] + -8)) - 8U)) goto code_r0x002988db;
      FUN_0049c290();
    }
    unaff_RBP[-6] = unaff_R12;
    unaff_RBP[-5] = 0xf;
    *(undefined1 *)(unaff_RBP + -8) = 0;
    if (0xf < (ulonglong)unaff_RBP[0xd]) {
      if ((0xfff < unaff_RBP[0xd] + 1U) &&
         (0x1f < (unaff_RBP[10] - *(longlong *)(unaff_RBP[10] + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    *(undefined4 *)(unaff_RBP + 0xc) = unaff_XMM11_Da;
    *(undefined4 *)((longlong)unaff_RBP + 100) = unaff_XMM11_Db;
    *(undefined4 *)(unaff_RBP + 0xd) = unaff_XMM11_Dc;
    *(undefined4 *)((longlong)unaff_RBP + 0x6c) = unaff_XMM11_Dd;
    *(undefined1 *)(unaff_RBP + 10) = 0;
    if (0xf < (ulonglong)unaff_RBP[7]) {
      FUN_00011830(unaff_RBP + 4,unaff_RBP[4]);
    }
    return;
  }
  if ((unaff_RBP[-1] + 1U < 0x1000) ||
     ((unaff_RBP[-4] - *(longlong *)(unaff_RBP[-4] + -8)) - 8U < 0x20)) {
    FUN_0049c290();
    goto code_r0x0029860c;
  }
  FUN_004c2024(0,0,0,0);
code_r0x00298887:
  FUN_004c2024(0,0,0,0);
code_r0x0029889c:
  FUN_004c2024(0,0,0,0);
code_r0x002988b1:
  FUN_004c2024(0,0,0,0);
code_r0x002988c6:
  FUN_004c2024(0,0,0,0);
code_r0x002988db:
  FUN_004c2024(0,0,0,0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

