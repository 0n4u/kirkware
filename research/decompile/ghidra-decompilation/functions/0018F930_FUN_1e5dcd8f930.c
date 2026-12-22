/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8f930
 * RVA: 0x18F930
 * Ghidra symbol: FUN_1e5dcd8f930
 * Signature: undefined FUN_1e5dcd8f930(void)
 */

void FUN_1e5dcd8f930(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar13;
  longlong local_res8;
  undefined *local_res10;
  
  local_res10 = &DAT_1e5dd2faa80;
  iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  lVar6 = DAT_1e5dd3d5fc0;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faacc == 0x7fffffff) {
    DAT_1e5dd2faacc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  lVar7 = DAT_1e5dd3d5fb8;
  if (DAT_1e5dd3d5fb8 != DAT_1e5dd3d5fc0) {
    do {
      FUN_1e5dccd32c0(lVar7);
      lVar7 = lVar7 + 0x130;
    } while (lVar7 != lVar6);
    DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fb8;
  }
  lVar6 = DAT_1e5dd3d5f90;
  lVar7 = DAT_1e5dd3d5f88;
  if (DAT_1e5dd3d5f88 != DAT_1e5dd3d5f90) {
    do {
      FUN_1e5dcc9d6f0(lVar7);
      lVar7 = lVar7 + 0x88;
    } while (lVar7 != lVar6);
    DAT_1e5dd3d5f90 = DAT_1e5dd3d5f88;
  }
  local_res8 = DAT_1e5dd76e4d8;
  lVar6 = DAT_1e5dd76e4d8;
  lVar7 = DAT_1e5dd76e4d0;
  if (DAT_1e5dd76e4d0 != DAT_1e5dd76e4d8) {
    do {
      plVar2 = *(longlong **)(lVar7 + 0x28);
      if (plVar2 != *(longlong **)(lVar7 + 0x30)) {
        lVar11 = *plVar2;
        lVar12 = plVar2[1];
        if (lVar11 != lVar12) {
          do {
            if (*(char *)(lVar11 + 0x7e) != '\0') break;
            lVar11 = lVar11 + 0xa0;
          } while (lVar11 != lVar12);
          if (lVar11 != lVar12) {
            lVar10 = lVar11 + 0xa0;
            if (lVar10 != lVar12) {
              plVar8 = (longlong *)(lVar11 + 200);
              puVar9 = (undefined8 *)(lVar11 + 0x60);
              do {
                if (*(char *)((longlong)plVar8 + 0x56) == '\0') {
                  FUN_1e5dcc1eb30(lVar11,lVar10);
                  *(int *)(puVar9 + -8) = (int)plVar8[-1];
                  *(undefined4 *)((longlong)puVar9 + -0x3c) = *(undefined4 *)((longlong)plVar8 + -4)
                  ;
                  plVar1 = puVar9 + -7;
                  if (plVar1 != plVar8) {
                    plVar3 = (longlong *)*puVar9;
                    if (plVar3 != (longlong *)0x0) {
                      (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != plVar1);
                      *puVar9 = 0;
                    }
                    FUN_1e5dccd4630(plVar1,plVar8);
                  }
                  *(char *)(puVar9 + 1) = (char)plVar8[8];
                  *(undefined1 *)((longlong)puVar9 + 9) = *(undefined1 *)((longlong)plVar8 + 0x41);
                  lVar6 = plVar8[9];
                  uVar13 = *(undefined4 *)((longlong)plVar8 + 0x4c);
                  lVar4 = plVar8[10];
                  *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)((longlong)plVar8 + 0x44)
                  ;
                  *(int *)(puVar9 + 2) = (int)lVar6;
                  *(undefined4 *)((longlong)puVar9 + 0x14) = uVar13;
                  *(int *)(puVar9 + 3) = (int)lVar4;
                  *(undefined1 *)((longlong)puVar9 + 0x1c) =
                       *(undefined1 *)((longlong)plVar8 + 0x54);
                  *(undefined1 *)((longlong)puVar9 + 0x1d) =
                       *(undefined1 *)((longlong)plVar8 + 0x55);
                  *(undefined1 *)((longlong)puVar9 + 0x1e) =
                       *(undefined1 *)((longlong)plVar8 + 0x56);
                  FUN_1e5dcc1eb30(puVar9 + 4,plVar8 + 0xb);
                  lVar11 = lVar11 + 0xa0;
                  puVar9 = puVar9 + 0x14;
                }
                lVar10 = lVar10 + 0xa0;
                plVar8 = plVar8 + 0x14;
                lVar6 = local_res8;
              } while (lVar10 != lVar12);
            }
            if (lVar11 != lVar12) {
              lVar6 = plVar2[1];
              if (lVar12 != lVar6) {
                plVar8 = (longlong *)(lVar12 + 0x28);
                puVar9 = (undefined8 *)(lVar11 + 0x60);
                do {
                  FUN_1e5dcc1eb30(lVar11,lVar12);
                  *(int *)(puVar9 + -8) = (int)plVar8[-1];
                  *(undefined4 *)((longlong)puVar9 + -0x3c) = *(undefined4 *)((longlong)plVar8 + -4)
                  ;
                  plVar1 = puVar9 + -7;
                  if (plVar1 != plVar8) {
                    plVar3 = (longlong *)*puVar9;
                    if (plVar3 != (longlong *)0x0) {
                      (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != plVar1);
                      *puVar9 = 0;
                    }
                    FUN_1e5dccd4630(plVar1,plVar8);
                  }
                  *(char *)(puVar9 + 1) = (char)plVar8[8];
                  *(undefined1 *)((longlong)puVar9 + 9) = *(undefined1 *)((longlong)plVar8 + 0x41);
                  lVar10 = plVar8[9];
                  uVar13 = *(undefined4 *)((longlong)plVar8 + 0x4c);
                  lVar4 = plVar8[10];
                  *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)((longlong)plVar8 + 0x44)
                  ;
                  *(int *)(puVar9 + 2) = (int)lVar10;
                  *(undefined4 *)((longlong)puVar9 + 0x14) = uVar13;
                  *(int *)(puVar9 + 3) = (int)lVar4;
                  *(undefined1 *)((longlong)puVar9 + 0x1c) =
                       *(undefined1 *)((longlong)plVar8 + 0x54);
                  *(undefined1 *)((longlong)puVar9 + 0x1d) =
                       *(undefined1 *)((longlong)plVar8 + 0x55);
                  *(undefined1 *)((longlong)puVar9 + 0x1e) =
                       *(undefined1 *)((longlong)plVar8 + 0x56);
                  FUN_1e5dcc1eb30(puVar9 + 4,plVar8 + 0xb);
                  lVar11 = lVar11 + 0xa0;
                  puVar9 = puVar9 + 0x14;
                  lVar12 = lVar12 + 0xa0;
                  plVar8 = plVar8 + 0x14;
                } while (lVar12 != lVar6);
              }
              FUN_1e5dcc3bf40(lVar11,plVar2[1]);
              plVar2[1] = lVar11;
              lVar6 = local_res8;
            }
          }
        }
      }
      lVar7 = lVar7 + 0x40;
    } while (lVar7 != lVar6);
  }
  iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fab50);
  lVar6 = DAT_1e5dd3d5f38;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fab9c == 0x7fffffff) {
    DAT_1e5dd2fab9c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  lVar7 = DAT_1e5dd3d5f30;
  uVar13 = extraout_XMM0_Da;
  if (DAT_1e5dd3d5f30 != DAT_1e5dd3d5f38) {
    do {
      if (*(char *)(lVar7 + 0x45) != '\0') break;
      lVar7 = lVar7 + 0x68;
    } while (lVar7 != DAT_1e5dd3d5f38);
    lVar11 = lVar7;
    if (lVar7 != DAT_1e5dd3d5f38) {
      while (lVar12 = lVar11, lVar11 = lVar12 + 0x68, lVar11 != lVar6) {
        if (*(char *)(lVar12 + 0xad) == '\0') {
          FUN_1e5dcc1eb30(lVar7,lVar11);
          FUN_1e5dcc1eb30(lVar7 + 0x20,lVar12 + 0x88);
          *(undefined4 *)(lVar7 + 0x40) = *(undefined4 *)(lVar12 + 0xa8);
          *(undefined1 *)(lVar7 + 0x44) = *(undefined1 *)(lVar12 + 0xac);
          *(undefined1 *)(lVar7 + 0x45) = *(undefined1 *)(lVar12 + 0xad);
          uVar13 = FUN_1e5dcc1eb30(lVar7 + 0x48,lVar12 + 0xb0);
          lVar7 = lVar7 + 0x68;
        }
      }
    }
  }
  FUN_1e5dcd90530(uVar13,&local_res8,lVar7,lVar6);
  FUN_1e5dd0a02d0(&DAT_1e5dd2fab50);
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  return;
}

