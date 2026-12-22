/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3eb00
 * RVA: 0x3EB00
 * Ghidra symbol: FUN_1e5dcc3eb00
 * Signature: undefined FUN_1e5dcc3eb00(void)
 */

longlong FUN_1e5dcc3eb00(char *param_1,longlong param_2,ulonglong param_3,int param_4,
                        longlong *param_5,longlong *param_6,int *param_7)

{
  longlong *plVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *******pppppppiVar10;
  char cVar11;
  char cVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined8 local_res8;
  longlong local_res10;
  ulonglong local_res18;
  int local_res20;
  int ******local_f8 [2];
  longlong local_e8;
  ulonglong local_e0;
  undefined1 local_d8 [32];
  undefined1 local_b8 [56];
  undefined1 local_80 [64];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*param_1 != '\x01') {
    local_res8 = FUN_1e5dcc45a80();
    uVar8 = FUN_1e5dcc43c20(local_d8);
    FUN_1e5dcc43cd0(local_b8,0x130,uVar8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_b8,&DAT_1e5dd2f18d0);
  }
  plVar1 = (longlong *)**(longlong **)(param_1 + 8);
  plVar14 = (longlong *)plVar1[1];
  cVar12 = *(char *)((longlong)plVar14 + 0x19);
  plVar20 = plVar1;
  if (cVar12 == '\0') {
    plVar13 = plVar14;
    do {
      uVar2 = plVar13[6];
      plVar7 = plVar13 + 4;
      if (0xf < (ulonglong)plVar13[7]) {
        plVar7 = (longlong *)*plVar7;
      }
      uVar18 = uVar2;
      if (9 < uVar2) {
        uVar18 = 9;
      }
      iVar3 = memcmp(plVar7,"accessors",uVar18);
      if (iVar3 == 0) {
        if (uVar2 < 9) {
          cVar11 = -1;
        }
        else {
          if (9 < uVar2) goto LAB_1e5dcc3eb9d;
          cVar11 = '\0';
          plVar20 = plVar13;
        }
      }
      else if (iVar3 < 0) {
        cVar11 = -1;
      }
      else {
LAB_1e5dcc3eb9d:
        cVar11 = '\x01';
        plVar20 = plVar13;
      }
      plVar7 = plVar13 + 2;
      if (-1 < cVar11) {
        plVar7 = plVar13;
      }
      plVar13 = (longlong *)*plVar7;
    } while (*(char *)((longlong)plVar13 + 0x19) == '\0');
  }
  iVar3 = local_res20;
  if (*(char *)((longlong)plVar20 + 0x19) == '\0') {
    plVar13 = plVar20 + 4;
    uVar2 = plVar20[6];
    if (0xf < (ulonglong)plVar20[7]) {
      plVar13 = (longlong *)*plVar13;
    }
    uVar18 = uVar2;
    if (9 < uVar2) {
      uVar18 = 9;
    }
    iVar4 = memcmp(plVar13,"accessors",uVar18);
    if (iVar4 == 0) {
      if (9 < uVar2) goto LAB_1e5dcc3ef64;
    }
    else if (-1 < iVar4) goto LAB_1e5dcc3ef64;
    if (plVar20 != plVar1) {
      plVar13 = plVar1;
      if (cVar12 == '\0') {
        do {
          uVar2 = plVar14[6];
          plVar7 = plVar14 + 4;
          if (0xf < (ulonglong)plVar14[7]) {
            plVar7 = (longlong *)*plVar7;
          }
          uVar18 = uVar2;
          if (0xb < uVar2) {
            uVar18 = 0xb;
          }
          iVar3 = memcmp(plVar7,"bufferViews",uVar18);
          if (iVar3 == 0) {
            if (uVar2 < 0xb) {
              cVar12 = -1;
            }
            else {
              if (0xb < uVar2) goto LAB_1e5dcc3ec6d;
              cVar12 = '\0';
              plVar13 = plVar14;
            }
          }
          else if (iVar3 < 0) {
            cVar12 = -1;
          }
          else {
LAB_1e5dcc3ec6d:
            cVar12 = '\x01';
            plVar13 = plVar14;
          }
          plVar7 = plVar14 + 2;
          if (-1 < cVar12) {
            plVar7 = plVar14;
          }
          plVar14 = (longlong *)*plVar7;
          iVar3 = local_res20;
        } while (*(char *)((longlong)plVar14 + 0x19) == '\0');
      }
      if (*(char *)((longlong)plVar13 + 0x19) == '\0') {
        plVar14 = plVar13 + 4;
        uVar2 = plVar13[6];
        if (0xf < (ulonglong)plVar13[7]) {
          plVar14 = (longlong *)*plVar14;
        }
        uVar18 = uVar2;
        if (0xb < uVar2) {
          uVar18 = 0xb;
        }
        iVar4 = memcmp(plVar14,"bufferViews",uVar18);
        if (iVar4 == 0) {
          if (0xb < uVar2) goto LAB_1e5dcc3efa0;
        }
        else if (-1 < iVar4) goto LAB_1e5dcc3efa0;
        if (plVar13 != plVar1) {
          if ((-1 < iVar3) && (iVar4 = FUN_1e5dcc435a0(plVar20 + 8), iVar3 < iVar4)) {
            uVar8 = FUN_1e5dcc43740(plVar20 + 8,(longlong)iVar3);
            local_res8._0_4_ = 0xffffffff;
            iVar3 = FUN_1e5dcc41a90(uVar8,"bufferView",&local_res8);
            lVar19 = (longlong)iVar3;
            if ((-1 < iVar3) && (iVar3 = FUN_1e5dcc435a0(plVar13 + 8), (int)lVar19 < iVar3)) {
              uVar9 = FUN_1e5dcc43740(plVar13 + 8,lVar19);
              lVar19 = 0;
              local_res8._0_4_ = 0;
              iVar3 = FUN_1e5dcc41a90(uVar9,"byteOffset",&local_res8);
              local_res8._0_4_ = 0;
              iVar4 = FUN_1e5dcc41a90(uVar8,"byteOffset",&local_res8);
              local_res8._0_4_ = 0;
              iVar5 = FUN_1e5dcc41d80(uVar8);
              lVar21 = (longlong)iVar5;
              local_res8._0_4_ = 0;
              iVar5 = FUN_1e5dcc42080(uVar8);
              FUN_1e5dcc42380(uVar8,local_f8);
              pppppppiVar10 = local_f8;
              if (0xf < local_e0) {
                pppppppiVar10 = (int *******)local_f8[0];
              }
              lVar17 = 4;
              if ((local_e8 == 4) && (*(int *)pppppppiVar10 == 0x32434556)) {
                lVar16 = 2;
              }
              else {
                pppppppiVar10 = local_f8;
                if (0xf < local_e0) {
                  pppppppiVar10 = (int *******)local_f8[0];
                }
                if ((local_e8 == 4) && (*(int *)pppppppiVar10 == 0x33434556)) {
                  lVar16 = 3;
                }
                else {
                  pppppppiVar10 = local_f8;
                  if (0xf < local_e0) {
                    pppppppiVar10 = (int *******)local_f8[0];
                  }
                  if ((local_e8 == 4) && (*(int *)pppppppiVar10 == 0x34434556)) {
                    lVar16 = 4;
                  }
                  else {
                    pppppppiVar10 = local_f8;
                    if (0xf < local_e0) {
                      pppppppiVar10 = (int *******)local_f8[0];
                    }
                    if (local_e8 == 6) {
                      iVar6 = *(int *)pppppppiVar10 + -0x4c414353;
                      if (iVar6 == 0) {
                        iVar6 = *(ushort *)((longlong)pppppppiVar10 + 4) - 0x5241;
                      }
                      lVar16 = 1;
                      if (iVar6 == 0) {
                        lVar16 = 1;
                      }
                    }
                    else {
                      lVar16 = 1;
                    }
                  }
                }
              }
              if (iVar5 == 0x1400 || iVar5 == 0x1401) {
                lVar17 = 1;
              }
              else if (iVar5 == 0x1402 || iVar5 == 0x1403) {
                lVar17 = 2;
              }
              local_res8 = (ulonglong)local_res8._4_4_ << 0x20;
              iVar6 = FUN_1e5dcc41a90(uVar9,"byteStride");
              lVar15 = (longlong)iVar6;
              if (iVar6 == 0) {
                lVar15 = lVar17 * lVar16;
              }
              if (((ulonglong)(lVar15 * lVar21 + (longlong)iVar4 + (longlong)iVar3) <= local_res18)
                 || (lVar21 == 0)) {
                if (param_5 != (longlong *)0x0) {
                  *param_5 = lVar21;
                }
                if (param_6 != (longlong *)0x0) {
                  *param_6 = lVar15;
                }
                if (param_7 != (int *)0x0) {
                  *param_7 = iVar5;
                }
                lVar19 = local_res10 + (longlong)iVar4 + (longlong)iVar3;
              }
              if (local_e0 < 0x10) {
                return lVar19;
              }
              if ((0xfff < local_e0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_f8[0] + (-8 - (longlong)local_f8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
              return lVar19;
            }
          }
          return 0;
        }
      }
LAB_1e5dcc3efa0:
      FUN_1e5dcc0ca20(local_d8,"bufferViews");
      FUN_1e5dcc43ff0(local_b8);
      FUN_1e5dcc44090(local_80);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_80,&DAT_1e5dd2f1a58);
    }
  }
LAB_1e5dcc3ef64:
  FUN_1e5dcc0ca20(local_b8,"accessors");
  FUN_1e5dcc43ff0(local_d8);
  FUN_1e5dcc44090(local_80);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_80,&DAT_1e5dd2f1a58);
}

