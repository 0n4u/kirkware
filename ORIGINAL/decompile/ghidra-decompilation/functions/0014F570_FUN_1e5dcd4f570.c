/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4f570
 * RVA: 0x14F570
 * Ghidra symbol: FUN_1e5dcd4f570
 * Signature: undefined FUN_1e5dcd4f570(void)
 */

longlong * FUN_1e5dcd4f570(longlong *param_1,int param_2,int param_3,char param_4)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 *****pppppuVar3;
  ulonglong uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 ******ppppppuVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 ******ppppppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong unaff_GS_OFFSET;
  undefined8 *****local_50;
  longlong lStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  
  DAT_1e5dd2fab4c = (DAT_1e5dd2fab4c + 1) % 0x7ffffff;
  FUN_1e5dd0c2448();
  iVar5 = FUN_1e5dd0c241c();
  uVar9 = param_2 + iVar5 % ((param_3 - param_2) + 1);
  lStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0xf;
  local_50 = (undefined8 ******)0x0;
  if (param_4 == '\0') {
    if (uVar9 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
      return param_1;
    }
    uVar8 = thunk_FUN_1e5dd09bee4(uVar9);
    FUN_1e5dd05a550(uVar8,uVar9);
    FUN_1e5dcc2a700(&local_50,uVar8,uVar9);
    thunk_FUN_1e5dcd2e250(uVar8);
  }
  else {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76e710) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76e710), DAT_1e5dd76e710 == -1)) {
      DAT_1e5dd76e718 = (char *)FUN_1e5dcc108e0(0x40);
      DAT_1e5dd76e728 = 0x3e;
      DAT_1e5dd76e730 = 0x3f;
      builtin_strncpy(DAT_1e5dd76e718,
                      "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz",0x3f);
      atexit(FUN_1e5dd18b4d0);
      _Init_thread_footer(&DAT_1e5dd76e710);
    }
    FUN_1e5dcc1e9f0(&local_50);
    uVar13 = 0;
    uVar11 = uStack_38;
    if (uVar9 != 0) {
      do {
        pppppuVar3 = local_50;
        uVar12 = DAT_1e5dd76e728;
        iVar5 = FUN_1e5dd0c241c();
        uVar4 = local_40;
        pcVar6 = (char *)&DAT_1e5dd76e718;
        if (0xf < DAT_1e5dd76e730) {
          pcVar6 = DAT_1e5dd76e718;
        }
        cVar2 = pcVar6[(ulonglong)(longlong)iVar5 % uVar12];
        if (local_40 < uVar11) {
          ppppppuVar7 = &local_50;
          if (0xf < uVar11) {
            ppppppuVar7 = (undefined8 ******)pppppuVar3;
          }
          pcVar6 = (char *)((longlong)ppppppuVar7 + local_40);
          local_40 = local_40 + 1;
          *pcVar6 = cVar2;
          *(undefined1 *)((longlong)ppppppuVar7 + uVar4 + 1) = 0;
          uVar12 = uStack_38;
        }
        else {
          if (local_40 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar12 = local_40 + 1 | 0xf;
          if (uVar12 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar11 >> 1) < uVar11) {
              uVar12 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar11 >> 1) + uVar11;
              if (uVar12 < uVar1) {
                uVar12 = uVar1;
              }
            }
          }
          else {
            uVar12 = 0x7fffffffffffffff;
          }
          ppppppuVar7 = (undefined8 ******)FUN_1e5dcc108e0(uVar12 + 1);
          local_40 = uVar4 + 1;
          uStack_38 = uVar12;
          if (uVar11 < 0x10) {
            FUN_1e5dd16b4d0();
            *(char *)(uVar4 + (longlong)ppppppuVar7) = cVar2;
            *(undefined1 *)(uVar4 + 1 + (longlong)ppppppuVar7) = 0;
            local_50 = ppppppuVar7;
          }
          else {
            FUN_1e5dd16b4d0(ppppppuVar7,pppppuVar3);
            *(char *)(uVar4 + (longlong)ppppppuVar7) = cVar2;
            *(undefined1 *)(uVar4 + 1 + (longlong)ppppppuVar7) = 0;
            ppppppuVar10 = (undefined8 ******)pppppuVar3;
            if ((0xfff < uVar11 + 1) &&
               (ppppppuVar10 = (undefined8 ******)pppppuVar3[-1],
               0x1f < (ulonglong)((longlong)pppppuVar3 + (-8 - (longlong)ppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(ppppppuVar10);
            local_50 = ppppppuVar7;
          }
        }
        uVar13 = uVar13 + 1;
        uVar11 = uVar12;
      } while (uVar13 < uVar9);
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = (longlong)local_50;
  param_1[1] = lStack_48;
  param_1[2] = local_40;
  param_1[3] = uStack_38;
  return param_1;
}

