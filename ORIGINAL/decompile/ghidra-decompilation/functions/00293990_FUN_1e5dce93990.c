/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce93990
 * RVA: 0x293990
 * Ghidra symbol: FUN_1e5dce93990
 * Signature: undefined FUN_1e5dce93990(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce93afe) */
/* WARNING: Removing unreachable block (ram,0x01e5dce93b16) */
/* WARNING: Removing unreachable block (ram,0x01e5dce93b2f) */

void FUN_1e5dce93990(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  longlong lVar14;
  int local_res8;
  longlong *local_70;
  longlong *plStack_68;
  longlong *local_60;
  
  if ((-1 < DAT_1e5dd76c6fc) && (DAT_1e5dd76c6fc < (int)(DAT_1e5dd76e4d8 - DAT_1e5dd76e4d0 >> 6))) {
    lVar6 = (longlong)DAT_1e5dd76c6fc * 0x40;
    lVar2 = *(longlong *)(lVar6 + 0x28 + DAT_1e5dd76e4d0);
    lVar7 = *(longlong *)(lVar6 + 0x30 + DAT_1e5dd76e4d0);
    if (lVar2 != lVar7) {
      iVar13 = *(int *)(lVar6 + 8 + DAT_1e5dd76e4d0);
      lVar6 = (longlong)iVar13;
      if ((-1 < iVar13) && (iVar13 < (int)(lVar7 - lVar2 >> 3) * -0x55555555)) {
        lVar7 = *(longlong *)(lVar2 + lVar6 * 0x18);
        lVar3 = *(longlong *)(lVar2 + 8 + lVar6 * 0x18);
        if (lVar7 != lVar3) {
          iVar13 = 0;
          do {
            iVar4 = *(int *)(lVar7 + 0x20);
            if (*(int *)(lVar7 + 0x20) < iVar13) {
              iVar4 = iVar13;
            }
            iVar13 = iVar4;
            lVar7 = lVar7 + 0xa0;
          } while (lVar7 != lVar3);
          for (local_res8 = 0; local_res8 <= iVar13; local_res8 = local_res8 + 1) {
            plStack_68 = (longlong *)0x0;
            local_60 = (longlong *)0x0;
            lVar7 = *(longlong *)(lVar2 + 8 + lVar6 * 0x18) - *(longlong *)(lVar2 + lVar6 * 0x18) >>
                    5;
            if (lVar7 * -0x3333333333333333 != 0) {
              if (0x1fffffffffffffff < (ulonglong)(lVar7 * -0x3333333333333333)) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc21f50();
              }
              plStack_68 = (longlong *)FUN_1e5dcc108e0(lVar7 * 0x6666666666666668);
              FUN_1e5dd16b4d0(plStack_68);
              local_60 = plStack_68 + lVar7 * 0xccccccccccccccd;
            }
            lVar3 = *(longlong *)(lVar2 + 8 + lVar6 * 0x18);
            plVar10 = local_60;
            plVar5 = plStack_68;
            plVar12 = plStack_68;
            local_70 = plStack_68;
            for (lVar7 = *(longlong *)(lVar2 + lVar6 * 0x18); lVar7 != lVar3; lVar7 = lVar7 + 0xa0)
            {
              if (*(int *)(lVar7 + 0x20) == local_res8) {
                if (plVar12 == plVar10) {
                  lVar14 = (longlong)plVar12 - (longlong)plVar5 >> 3;
                  if (lVar14 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc21f50();
                  }
                  uVar1 = lVar14 + 1;
                  uVar8 = (longlong)plVar10 - (longlong)plVar5 >> 3;
                  if (0x1fffffffffffffff - (uVar8 >> 1) < uVar8) {
                    uVar9 = 0x1fffffffffffffff;
                  }
                  else {
                    uVar8 = (uVar8 >> 1) + uVar8;
                    uVar9 = uVar1;
                    if (uVar1 <= uVar8) {
                      uVar9 = uVar8;
                    }
                    if (0x1fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc05b10();
                    }
                  }
                  plVar5 = (longlong *)FUN_1e5dcc108e0(uVar9 * 8);
                  plVar5[lVar14] = lVar7;
                  plVar10 = plVar5;
                  plVar11 = local_70;
                  if (plVar12 != plStack_68) {
                    FUN_1e5dd16b4d0(plVar5,local_70,(longlong)plVar12 - (longlong)local_70);
                    plVar10 = plVar5 + lVar14 + 1;
                    plVar11 = plVar12;
                  }
                  FUN_1e5dd16b4d0(plVar10,plVar11);
                  if (local_70 != (longlong *)0x0) {
                    if ((0xfff < ((longlong)local_60 - (longlong)local_70 & 0xfffffffffffffff8U)) &&
                       (0x1f < (ulonglong)((longlong)local_70 + (-8 - local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  plVar12 = plVar5 + uVar1;
                  plVar10 = plVar5 + uVar9;
                  local_70 = plVar5;
                  plStack_68 = plVar12;
                  local_60 = plVar10;
                }
                else {
                  *plVar12 = lVar7;
                  plVar12 = plStack_68 + 1;
                  plVar10 = local_60;
                  plVar5 = local_70;
                  plStack_68 = plVar12;
                }
              }
            }
            FUN_1e5dcee4840(plVar5,plVar12);
            FUN_1e5dcdd6fa0();
            for (plVar12 = local_70; plVar12 != plStack_68; plVar12 = plVar12 + 1) {
              if (*(longlong **)(*plVar12 + 0x60) != (longlong *)0x0) {
                (**(code **)(**(longlong **)(*plVar12 + 0x60) + 0x10))();
              }
            }
            FUN_1e5dcdd70e0();
            if (local_res8 < iVar13) {
              FUN_1e5dcdd6870(0,0xbf800000);
            }
            if (local_70 != (longlong *)0x0) {
              if ((0xfff < ((longlong)local_60 - (longlong)local_70 & 0xfffffffffffffff8U)) &&
                 (0x1f < (ulonglong)((longlong)local_70 + (-8 - local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
          FUN_1e5dce85cf0("legit",&DAT_1e5dd25ff60);
          FUN_1e5dce85cf0("legit","right");
          FUN_1e5dce85cf0(&DAT_1e5dd25fc60,&DAT_1e5dd25ff60);
          FUN_1e5dce85cf0(&DAT_1e5dd25fc60,"right");
          FUN_1e5dce85cf0("players",&DAT_1e5dd25ff60);
          FUN_1e5dce85cf0("players","right");
          FUN_1e5dce85cf0("entities","right");
          FUN_1e5dce85cf0("exploits",&DAT_1e5dd25ff60);
          FUN_1e5dce85cf0("exploits","right");
          FUN_1e5dce85cf0(&DAT_1e5dd25fc8c,&DAT_1e5dd25ff60);
          FUN_1e5dce85cf0(&DAT_1e5dd25fc8c,"right");
          FUN_1e5dce85cf0(&DAT_1e5dd25fc94,"right");
        }
      }
    }
  }
  return;
}

