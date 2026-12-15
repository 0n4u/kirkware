/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf363f0
 * RVA: 0x3363F0
 * Ghidra symbol: FUN_1e5dcf363f0
 * Signature: undefined FUN_1e5dcf363f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf363f0(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  int *piVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar16;
  longlong local_res10;
  undefined *local_res18;
  longlong local_58 [4];
  
  FUN_1e5dce81950(&local_res10,DAT_1e5dd76e4a8,DAT_1e5dd76e4b0);
  lVar7 = DAT_1e5dd76e4b0;
  if (local_res10 != DAT_1e5dd76e4b0) {
    lVar7 = FUN_1e5dce81b10(DAT_1e5dd76e4b0,DAT_1e5dd76e4b0);
    lVar14 = DAT_1e5dd76e4b0;
    for (lVar10 = lVar7; lVar10 != lVar14; lVar10 = lVar10 + 0x88) {
      FUN_1e5dccca020(lVar10);
    }
  }
  DAT_1e5dd76e4b0 = lVar7;
  DAT_1e5dd3ea0c0 = 0;
  DAT_1e5dd3ea0d8 = 0;
  DAT_1e5dd3ea0e8 = 0;
  if (DAT_1e5dd3ea0c8 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd3ea0c8 + 0x68))();
    DAT_1e5dd3ea0c8 = (longlong *)0x0;
  }
  if (DAT_1e5dd3ea0d0 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd3ea0d0 + 0x68))();
    DAT_1e5dd3ea0d0 = (longlong *)0x0;
  }
  if (DAT_1e5dd3ea0e0 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd3ea0e0 + 0x68))();
    DAT_1e5dd3ea0e0 = (longlong *)0x0;
  }
  if (DAT_1e5dd3ea0f0 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd3ea0f0 + 0x68))();
    DAT_1e5dd3ea0f0 = (longlong *)0x0;
  }
  local_res18 = &DAT_1e5dd2faa80;
  iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  lVar7 = DAT_1e5dd3d5fc0;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faacc == 0x7fffffff) {
    DAT_1e5dd2faacc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  lVar10 = DAT_1e5dd3d5fc0;
  if ((DAT_1e5dd3d5fb8 != DAT_1e5dd3d5fc0) &&
     (plVar8 = (longlong *)FUN_1e5dcf3c380(&local_res10,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0),
     lVar10 = DAT_1e5dd3d5fc0, *plVar8 != lVar7)) {
    lVar10 = FUN_1e5dccd1390(lVar7,DAT_1e5dd3d5fc0);
    lVar14 = DAT_1e5dd3d5fc0;
    for (lVar7 = lVar10; lVar7 != lVar14; lVar7 = lVar7 + 0x130) {
      FUN_1e5dccd32c0(lVar7);
    }
  }
  DAT_1e5dd3d5fc0 = lVar10;
  lVar10 = DAT_1e5dd3d5f90;
  lVar7 = DAT_1e5dd3d5f88;
  if (DAT_1e5dd3d5f88 != DAT_1e5dd3d5f90) {
    do {
      piVar9 = (int *)(lVar7 + 0x68);
      if (0xf < *(ulonglong *)(lVar7 + 0x80)) {
        piVar9 = *(int **)piVar9;
      }
      if (*(longlong *)(lVar7 + 0x78) == 6) {
        iVar6 = *piVar9 + -0x65696c63;
        if (iVar6 == 0) {
          iVar6 = *(ushort *)(piVar9 + 1) - 0x746e;
        }
        if (iVar6 == 0) break;
      }
      lVar7 = lVar7 + 0x88;
    } while (lVar7 != DAT_1e5dd3d5f90);
    lVar14 = lVar7;
    if (lVar7 != DAT_1e5dd3d5f90) {
joined_r0x01e5dcf365ec:
      lVar15 = lVar14;
      lVar14 = lVar15 + 0x88;
      if (lVar14 != lVar10) {
        piVar9 = (int *)(lVar15 + 0xf0);
        if (0xf < *(ulonglong *)(lVar15 + 0x108)) {
          piVar9 = *(int **)(lVar15 + 0xf0);
        }
        if (*(longlong *)(lVar15 + 0x100) == 6) goto code_r0x01e5dcf36609;
        goto LAB_1e5dcf3661e;
      }
    }
    FUN_1e5dcccea80(&DAT_1e5dd3d5f88,&local_res10,lVar7,lVar10);
  }
  local_res10 = DAT_1e5dd76e4d8;
  lVar7 = DAT_1e5dd76e4d8;
  lVar10 = DAT_1e5dd76e4d0;
  if (DAT_1e5dd76e4d0 != DAT_1e5dd76e4d8) {
    do {
      plVar8 = *(longlong **)(lVar10 + 0x28);
      if (plVar8 != *(longlong **)(lVar10 + 0x30)) {
        lVar14 = *plVar8;
        lVar15 = plVar8[1];
        if (lVar14 != lVar15) {
          do {
            if (*(char *)(lVar14 + 0x7e) != '\0') {
              piVar9 = (int *)(lVar14 + 0x80);
              if (0xf < *(ulonglong *)(lVar14 + 0x98)) {
                piVar9 = *(int **)piVar9;
              }
              if (*(longlong *)(lVar14 + 0x90) == 6) {
                iVar6 = *piVar9 + -0x65696c63;
                if (iVar6 == 0) {
                  iVar6 = *(ushort *)(piVar9 + 1) - 0x746e;
                }
                if (iVar6 == 0) break;
              }
            }
            lVar14 = lVar14 + 0xa0;
          } while (lVar14 != lVar15);
          if (lVar14 != lVar15) {
            lVar11 = lVar14 + 0xa0;
            if (lVar11 != lVar15) {
              puVar12 = (undefined8 *)(lVar14 + 0x60);
              do {
                if (*(char *)(lVar11 + 0x7e) == '\0') {
LAB_1e5dcf36767:
                  FUN_1e5dcc1eb30(lVar14,lVar11);
                  *(undefined4 *)(puVar12 + -8) = *(undefined4 *)(lVar11 + 0x20);
                  *(undefined4 *)((longlong)puVar12 + -0x3c) = *(undefined4 *)(lVar11 + 0x24);
                  plVar13 = puVar12 + -7;
                  if (plVar13 != (longlong *)(lVar11 + 0x28)) {
                    plVar1 = (longlong *)*puVar12;
                    if (plVar1 != (longlong *)0x0) {
                      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar13);
                      *puVar12 = 0;
                    }
                    FUN_1e5dccd4630(plVar13,(longlong *)(lVar11 + 0x28));
                  }
                  *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(lVar11 + 0x68);
                  *(undefined1 *)((longlong)puVar12 + 9) = *(undefined1 *)(lVar11 + 0x69);
                  uVar16 = *(undefined4 *)(lVar11 + 0x70);
                  uVar3 = *(undefined4 *)(lVar11 + 0x74);
                  uVar4 = *(undefined4 *)(lVar11 + 0x78);
                  *(undefined4 *)((longlong)puVar12 + 0xc) = *(undefined4 *)(lVar11 + 0x6c);
                  *(undefined4 *)(puVar12 + 2) = uVar16;
                  *(undefined4 *)((longlong)puVar12 + 0x14) = uVar3;
                  *(undefined4 *)(puVar12 + 3) = uVar4;
                  *(undefined1 *)((longlong)puVar12 + 0x1c) = *(undefined1 *)(lVar11 + 0x7c);
                  *(undefined1 *)((longlong)puVar12 + 0x1d) = *(undefined1 *)(lVar11 + 0x7d);
                  *(undefined1 *)((longlong)puVar12 + 0x1e) = *(undefined1 *)(lVar11 + 0x7e);
                  FUN_1e5dcc1eb30(puVar12 + 4,lVar11 + 0x80);
                  lVar14 = lVar14 + 0xa0;
                  puVar12 = puVar12 + 0x14;
                }
                else {
                  piVar9 = (int *)(lVar11 + 0x80);
                  if (0xf < *(ulonglong *)(lVar11 + 0x98)) {
                    piVar9 = *(int **)piVar9;
                  }
                  if (*(longlong *)(lVar11 + 0x90) != 6) goto LAB_1e5dcf36767;
                  iVar6 = *piVar9 + -0x65696c63;
                  if (iVar6 == 0) {
                    iVar6 = *(ushort *)(piVar9 + 1) - 0x746e;
                  }
                  if (iVar6 != 0) goto LAB_1e5dcf36767;
                }
                lVar11 = lVar11 + 0xa0;
                lVar7 = local_res10;
              } while (lVar11 != lVar15);
            }
            if (lVar14 != lVar15) {
              lVar7 = plVar8[1];
              if (lVar15 != lVar7) {
                plVar13 = (longlong *)(lVar15 + 0x28);
                puVar12 = (undefined8 *)(lVar14 + 0x60);
                do {
                  FUN_1e5dcc1eb30(lVar14,lVar15);
                  *(int *)(puVar12 + -8) = (int)plVar13[-1];
                  *(undefined4 *)((longlong)puVar12 + -0x3c) =
                       *(undefined4 *)((longlong)plVar13 + -4);
                  plVar1 = puVar12 + -7;
                  if (plVar1 != plVar13) {
                    plVar2 = (longlong *)*puVar12;
                    if (plVar2 != (longlong *)0x0) {
                      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar1);
                      *puVar12 = 0;
                    }
                    FUN_1e5dccd4630(plVar1,plVar13);
                  }
                  *(char *)(puVar12 + 1) = (char)plVar13[8];
                  *(undefined1 *)((longlong)puVar12 + 9) = *(undefined1 *)((longlong)plVar13 + 0x41)
                  ;
                  lVar11 = plVar13[9];
                  uVar16 = *(undefined4 *)((longlong)plVar13 + 0x4c);
                  lVar5 = plVar13[10];
                  *(undefined4 *)((longlong)puVar12 + 0xc) =
                       *(undefined4 *)((longlong)plVar13 + 0x44);
                  *(int *)(puVar12 + 2) = (int)lVar11;
                  *(undefined4 *)((longlong)puVar12 + 0x14) = uVar16;
                  *(int *)(puVar12 + 3) = (int)lVar5;
                  *(undefined1 *)((longlong)puVar12 + 0x1c) =
                       *(undefined1 *)((longlong)plVar13 + 0x54);
                  *(undefined1 *)((longlong)puVar12 + 0x1d) =
                       *(undefined1 *)((longlong)plVar13 + 0x55);
                  *(undefined1 *)((longlong)puVar12 + 0x1e) =
                       *(undefined1 *)((longlong)plVar13 + 0x56);
                  FUN_1e5dcc1eb30(puVar12 + 4,plVar13 + 0xb);
                  lVar14 = lVar14 + 0xa0;
                  puVar12 = puVar12 + 0x14;
                  lVar15 = lVar15 + 0xa0;
                  plVar13 = plVar13 + 0x14;
                } while (lVar15 != lVar7);
              }
              FUN_1e5dcc3bf40(lVar14,plVar8[1]);
              plVar8[1] = lVar14;
              lVar7 = local_res10;
            }
          }
        }
      }
      lVar10 = lVar10 + 0x40;
    } while (lVar10 != lVar7);
  }
  iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2fab50);
  lVar7 = DAT_1e5dd3d5f38;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fab9c == 0x7fffffff) {
    DAT_1e5dd2fab9c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  lVar10 = DAT_1e5dd3d5f30;
  uVar16 = extraout_XMM0_Da;
  if (DAT_1e5dd3d5f30 != DAT_1e5dd3d5f38) {
    do {
      if (*(char *)(lVar10 + 0x45) != '\0') {
        piVar9 = (int *)(lVar10 + 0x48);
        if (0xf < *(ulonglong *)(lVar10 + 0x60)) {
          piVar9 = *(int **)piVar9;
        }
        if (*(longlong *)(lVar10 + 0x58) == 6) {
          iVar6 = *piVar9 + -0x65696c63;
          if (iVar6 == 0) {
            iVar6 = *(ushort *)(piVar9 + 1) - 0x746e;
          }
          if (iVar6 == 0) break;
        }
      }
      lVar10 = lVar10 + 0x68;
    } while (lVar10 != DAT_1e5dd3d5f38);
    lVar14 = lVar10;
    if (lVar10 != DAT_1e5dd3d5f38) {
      while (lVar15 = lVar14, lVar14 = lVar15 + 0x68, lVar14 != lVar7) {
        if (*(char *)(lVar15 + 0xad) == '\0') goto LAB_1e5dcf369d7;
        piVar9 = (int *)(lVar15 + 0xb0);
        if (0xf < *(ulonglong *)(lVar15 + 200)) {
          piVar9 = *(int **)piVar9;
        }
        if (*(longlong *)(lVar15 + 0xc0) != 6) goto LAB_1e5dcf369d7;
        iVar6 = *piVar9 + -0x65696c63;
        if (iVar6 == 0) {
          iVar6 = *(ushort *)(piVar9 + 1) - 0x746e;
        }
        if (iVar6 != 0) {
LAB_1e5dcf369d7:
          FUN_1e5dcc1eb30(lVar10,lVar14);
          FUN_1e5dcc1eb30(lVar10 + 0x20,lVar15 + 0x88);
          *(undefined4 *)(lVar10 + 0x40) = *(undefined4 *)(lVar15 + 0xa8);
          *(undefined1 *)(lVar10 + 0x44) = *(undefined1 *)(lVar15 + 0xac);
          *(undefined1 *)(lVar10 + 0x45) = *(undefined1 *)(lVar15 + 0xad);
          uVar16 = FUN_1e5dcc1eb30(lVar10 + 0x48,lVar15 + 0xb0);
          lVar10 = lVar10 + 0x68;
        }
      }
    }
  }
  FUN_1e5dcd90530(uVar16,&local_res10);
  FUN_1e5dd0a02d0(&DAT_1e5dd2fab50);
  plVar8 = DAT_1e5dd3d5fa8;
  plVar13 = DAT_1e5dd3d5fa0;
  if (DAT_1e5dd3d5fa0 != DAT_1e5dd3d5fa8) {
    do {
      plVar1 = (longlong *)plVar13[7];
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar13);
        plVar13[7] = 0;
      }
      plVar13 = plVar13 + 8;
    } while (plVar13 != plVar8);
    DAT_1e5dd3d5fa8 = DAT_1e5dd3d5fa0;
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  local_58[1] = 0;
  local_58[2] = 6;
  local_58[3] = 0xf;
  local_58[0] = 0x746e65696c63;
  FUN_1e5dcca7f00(local_58);
  if (0xf < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] + 1U) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf36b1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1e5dd40aa10)(param_1);
  return;
code_r0x01e5dcf36609:
  iVar6 = *piVar9 + -0x65696c63;
  if (iVar6 == 0) {
    iVar6 = *(ushort *)(piVar9 + 1) - 0x746e;
  }
  if (iVar6 != 0) {
LAB_1e5dcf3661e:
    FUN_1e5dcc1eb30(lVar7,lVar14);
    FUN_1e5dcc1eb30(lVar7 + 0x20,lVar15 + 0xa8);
    FUN_1e5dcc1eb30(lVar7 + 0x40,lVar15 + 200);
    *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)(lVar15 + 0xe8);
    FUN_1e5dcc1eb30(lVar7 + 0x68,lVar15 + 0xf0);
    lVar7 = lVar7 + 0x88;
  }
  goto joined_r0x01e5dcf365ec;
}

