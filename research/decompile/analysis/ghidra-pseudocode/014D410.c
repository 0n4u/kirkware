/* Ghidra decompilation of payload RVA 0x14D410.
   Recorded boundary 1764 bytes; Ghidra body 1764 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0014d410(longlong param_1,undefined8 param_2,undefined8 *param_3,uint param_4,
                      uint param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 *puStack_e0;
  code *pcStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  ulonglong uStack_c0;
  ulonglong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  ulonglong uStack_98;
  longlong lStack_90;
  longlong lStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  undefined8 *puStack_50;
  longlong *plStack_48;
  
  uVar13 = (ulonglong)param_5;
  puStack_e0 = param_3;
  if (param_5 == 0) {
    uVar8 = FUN_0000f400(&uStack_d0,param_3);
    FUN_0014ce20(param_1,param_2,uVar8,param_4);
LAB_0014daac:
    FUN_00010ce0(param_3);
    uVar13 = 0;
  }
  else {
    FUN_00058280(1);
    uVar9 = FUN_00057130(param_2);
    uVar15 = ((((((((uVar9 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar9 >> 8 & 0xff) *
                   0x100000001b3 ^ uVar9 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar9 >> 0x18 & 0xff) *
                 0x100000001b3 ^ uVar9 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar9 >> 0x28 & 0xff) *
               0x100000001b3 ^ uVar9 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar9 >> 0x38) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30);
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar15 * 0x10);
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar12 == lVar1) {
LAB_0014d551:
      lVar12 = 0;
    }
    else {
      uVar2 = *(ulonglong *)(lVar12 + 0x10);
      while (uVar9 != uVar2) {
        if (lVar12 == *(longlong *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x10))
        goto LAB_0014d551;
        lVar12 = *(longlong *)(lVar12 + 8);
        uVar2 = *(ulonglong *)(lVar12 + 0x10);
      }
    }
    if (lVar12 == 0) {
      lVar12 = lVar1;
    }
    if (lVar12 == lVar1) {
      FUN_00055e80(param_2,param_4);
      if ((int)param_5 < 1) goto LAB_0014daa4;
      do {
        (*_DAT_007ea458)(param_2);
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    else {
      FUN_0000ede0(lVar12 + 0x18,&uStack_e8,param_3);
      lVar1 = CONCAT44(uStack_e4,uStack_e8);
      if (lVar1 == *(longlong *)(lVar12 + 0x20)) {
        FUN_00055e80(param_2,param_4);
        if ((int)param_5 < 1) {
LAB_0014daa4:
          FUN_00058280(0);
          goto LAB_0014daac;
        }
        do {
          (*_DAT_007ea458)(param_2);
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      else {
        plVar14 = (longlong *)**(longlong **)(lVar1 + 0x38);
        if (plVar14 != *(longlong **)(lVar1 + 0x38)) {
          do {
            uVar13 = (ulonglong)param_4;
            lVar12 = plVar14[6];
            uStack_e8 = (int)lVar12;
            iVar6 = (*_DAT_007ea140)(param_2);
            FUN_00055970(param_2,(int)lVar12);
            if (0 < (int)param_4) {
              uVar9 = uVar13;
              do {
                (*_DAT_007ea168)(param_2,~param_4);
                uVar9 = uVar9 - 1;
                param_3 = puStack_e0;
              } while (uVar9 != 0);
            }
            iVar7 = FUN_00055730(param_2,param_4,param_5);
            if (iVar7 == 0) {
              iVar7 = (*_DAT_007ea140)(param_2);
              uVar11 = iVar7 - iVar6;
              if ((0 < (int)uVar11) && (cVar5 = FUN_00055ba0(param_2,0xffffffff), cVar5 == '\0')) {
                if (0 < (int)param_4) {
                  do {
                    (*_DAT_007ea138)(param_2,~uVar11);
                    uVar13 = uVar13 - 1;
                  } while (uVar13 != 0);
                }
                FUN_00058280(0);
                FUN_00010ce0(param_3);
                return (ulonglong)uVar11;
              }
              FUN_00055e80(param_2,uVar11);
              plVar10 = (longlong *)*plVar14;
            }
            else {
              FUN_000557e0(&uStack_d0,param_2,0xffffffff);
              FUN_00055e80(param_2);
              plVar10 = (longlong *)*_DAT_00b69888;
              cVar5 = *(char *)((longlong)plVar10 + 0x19);
              uVar13 = uStack_c0;
              while (uStack_c0 = uVar13, cVar5 == '\0') {
                pcStack_d8 = (code *)plVar10[8];
                puStack_50 = &uStack_b0;
                uStack_b0 = 0;
                uStack_a8 = 0;
                uStack_a0 = 0;
                uStack_98 = 0;
                puVar17 = (undefined8 *)&uStack_d0;
                if (0xf < uStack_b8) {
                  puVar17 = (undefined8 *)CONCAT71(uStack_cf,uStack_d0);
                }
                if (0x7fffffffffffffff < uVar13) goto LAB_0014daf2;
                if (uVar13 < 0x10) {
                  uStack_a0 = uVar13;
                  uStack_98 = 0xf;
                  uStack_b0 = *puVar17;
                  uStack_a8 = puVar17[1];
                }
                else {
                  uVar9 = uVar13 | 0xf;
                  if (uVar9 < 0x8000000000000000) {
                    if (uVar9 < 0x16) {
                      uVar9 = 0x16;
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                  uStack_b0 = FUN_000108e0(uVar9 + 1);
                  uStack_a0 = uVar13;
                  uStack_98 = uVar9;
                  FUN_0056b4d0(uStack_b0,puVar17,uVar13 + 1);
                }
                plStack_48 = &lStack_90;
                lStack_90 = 0;
                lStack_88 = 0;
                uStack_80 = 0;
                uStack_78 = 0;
                uVar13 = plVar14[4];
                plVar16 = plVar14 + 2;
                if (0xf < (ulonglong)plVar14[5]) {
                  plVar16 = (longlong *)plVar14[2];
                }
                if (0x7fffffffffffffff < uVar13) goto LAB_0014daec;
                if (uVar13 < 0x10) {
                  uStack_78 = 0xf;
                  lStack_90 = *plVar16;
                  lStack_88 = plVar16[1];
                  uStack_80 = uVar13;
                }
                else {
                  uVar9 = uVar13 | 0xf;
                  if (uVar9 < 0x8000000000000000) {
                    if (uVar9 < 0x16) {
                      uVar9 = 0x16;
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                  lStack_90 = FUN_000108e0(uVar9 + 1);
                  uStack_80 = uVar13;
                  uStack_78 = uVar9;
                  FUN_0056b4d0(lStack_90,plVar16,uVar13 + 1);
                }
                uStack_70 = 0;
                uStack_68 = 0;
                uStack_60 = 0;
                uStack_58 = 0;
                uVar13 = puStack_e0[2];
                puVar17 = puStack_e0;
                if (0xf < (ulonglong)puStack_e0[3]) {
                  puVar17 = (undefined8 *)*puStack_e0;
                }
                if (0x7fffffffffffffff < uVar13) goto LAB_0014dae6;
                if (uVar13 < 0x10) {
                  uStack_58 = 0xf;
                  uStack_70 = *puVar17;
                  uStack_68 = puVar17[1];
                  uStack_60 = uVar13;
                }
                else {
                  uVar9 = uVar13 | 0xf;
                  if (uVar9 < 0x8000000000000000) {
                    if (uVar9 < 0x16) {
                      uVar9 = 0x16;
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                  uStack_70 = FUN_000108e0(uVar9 + 1);
                  uStack_60 = uVar13;
                  uStack_58 = uVar9;
                  FUN_0056b4d0(uStack_70,puVar17,uVar13 + 1);
                }
                param_3 = puStack_e0;
                (*pcStack_d8)(param_2,&uStack_70,&lStack_90,&uStack_b0);
                plVar16 = (longlong *)plVar10[2];
                if (*(char *)((longlong)plVar16 + 0x19) == '\0') {
                  cVar5 = *(char *)(*plVar16 + 0x19);
                  plVar10 = plVar16;
                  plVar16 = (longlong *)*plVar16;
                  while (cVar5 == '\0') {
                    cVar5 = *(char *)(*plVar16 + 0x19);
                    plVar10 = plVar16;
                    plVar16 = (longlong *)*plVar16;
                  }
                }
                else {
                  cVar5 = *(char *)(plVar10[1] + 0x19);
                  plVar4 = (longlong *)plVar10[1];
                  plVar16 = plVar10;
                  while ((plVar10 = plVar4, cVar5 == '\0' && (plVar16 == (longlong *)plVar10[2]))) {
                    cVar5 = *(char *)(plVar10[1] + 0x19);
                    plVar4 = (longlong *)plVar10[1];
                    plVar16 = plVar10;
                  }
                }
                uVar13 = uStack_c0;
                cVar5 = *(char *)((longlong)plVar10 + 0x19);
              }
              FUN_000530d0(param_2,uStack_e8);
              plVar10 = plVar14 + 2;
              if (0xf < (ulonglong)plVar14[5]) {
                plVar10 = (longlong *)plVar14[2];
              }
              uVar9 = 0xcbf29ce484222325;
              uVar13 = 0;
              if (plVar14[4] != 0) {
                do {
                  uVar9 = (uVar9 ^ *(byte *)((longlong)plVar10 + uVar13)) * 0x100000001b3;
                  uVar13 = uVar13 + 1;
                  param_3 = puStack_e0;
                } while (uVar13 < (ulonglong)plVar14[4]);
              }
              plVar10 = (longlong *)
                        ((uVar9 & *(ulonglong *)(lVar1 + 0x60)) * 0x10 + *(longlong *)(lVar1 + 0x48)
                        );
              if ((longlong *)plVar10[1] == plVar14) {
                if ((longlong *)*plVar10 == plVar14) {
                  lVar12 = *(longlong *)(lVar1 + 0x38);
                  *plVar10 = lVar12;
                  plVar10[1] = lVar12;
                }
                else {
                  plVar10[1] = plVar14[1];
                }
              }
              else if ((longlong *)*plVar10 == plVar14) {
                *plVar10 = *plVar14;
              }
              plVar10 = (longlong *)*plVar14;
              *(longlong *)(lVar1 + 0x40) = *(longlong *)(lVar1 + 0x40) + -1;
              *(longlong **)plVar14[1] = plVar10;
              plVar10[1] = plVar14[1];
              FUN_00010ce0(plVar14 + 2);
              FUN_0049c290(plVar14,0x38);
              if (0xf < uStack_b8) {
                if ((0xfff < uStack_b8 + 1) &&
                   (0x1f < (CONCAT71(uStack_cf,uStack_d0) -
                           *(longlong *)(CONCAT71(uStack_cf,uStack_d0) + -8)) - 8U)) {
                  FUN_004c2024(0,0,0,0,0);
LAB_0014dae6:
                  FUN_00005ce0();
LAB_0014daec:
                  FUN_00005ce0();
LAB_0014daf2:
                  FUN_00005ce0();
                  pcVar3 = (code *)swi(3);
                  uVar13 = (*pcVar3)();
                  return uVar13;
                }
                FUN_0049c290();
              }
              uStack_c0 = 0;
              uStack_b8 = 0xf;
              uStack_d0 = 0;
            }
            plVar14 = plVar10;
          } while (plVar10 != *(longlong **)(lVar1 + 0x38));
        }
        uVar13 = (ulonglong)param_5;
        FUN_00055e80(param_2,param_4);
        if ((int)param_5 < 1) goto LAB_0014daa4;
        do {
          (*_DAT_007ea458)(param_2);
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    uVar13 = (ulonglong)param_5;
    FUN_00058280(0);
    FUN_00010ce0(param_3);
  }
  return uVar13;
}

