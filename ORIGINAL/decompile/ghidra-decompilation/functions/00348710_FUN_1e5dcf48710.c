/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf48710
 * RVA: 0x348710
 * Ghidra symbol: FUN_1e5dcf48710
 * Signature: undefined FUN_1e5dcf48710(void)
 */

longlong FUN_1e5dcf48710(char *param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  LPCWSTR *****ppppppWVar4;
  char *pcVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  LPCWSTR *****ppppppWVar9;
  longlong *plVar10;
  longlong unaff_GS_OFFSET;
  LPCWSTR ****local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  
  lVar1 = *(longlong *)(unaff_GS_OFFSET + 0x60);
  if (lVar1 != 0) {
    plVar6 = *(longlong **)(*(longlong *)(lVar1 + 0x18) + 0x20);
    plVar10 = plVar6;
    do {
      pcVar5 = param_1;
      if (0xf < *(ulonglong *)(param_1 + 0x18)) {
        pcVar5 = *(char **)param_1;
      }
      local_48 = (LPCWSTR ****)0x0;
      uStack_40 = 0;
      local_38 = 0;
      if (pcVar5 == pcVar5 + *(longlong *)(param_1 + 0x10)) {
        local_30 = 7;
        local_48 = (LPCWSTR ****)0x0;
      }
      else {
        uVar8 = (longlong)(pcVar5 + *(longlong *)(param_1 + 0x10)) - (longlong)pcVar5;
        local_30 = 7;
        if (0x7ffffffffffffffe < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (7 < uVar8) {
          uVar7 = uVar8 | 7;
          if (uVar7 < 0x7fffffffffffffff) {
            if (uVar7 < 10) {
              uVar7 = 10;
            }
            uVar3 = uVar7 + 1;
            if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          else {
            uVar7 = 0x7ffffffffffffffe;
            uVar3 = 0x7fffffffffffffff;
          }
          local_48 = (LPCWSTR ****)FUN_1e5dcc108e0(uVar3 * 2);
          local_30 = uVar7;
        }
        uVar7 = uVar8;
        ppppppWVar4 = &local_48;
        ppppppWVar9 = &local_48;
        if (7 < local_30) {
          ppppppWVar4 = (LPCWSTR *****)local_48;
          ppppppWVar9 = (LPCWSTR *****)local_48;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(short *)ppppppWVar4 = (short)*pcVar5;
          pcVar5 = pcVar5 + 1;
          ppppppWVar4 = (LPCWSTR *****)((longlong)ppppppWVar4 + 2);
        }
        local_38 = uVar8;
        *(WCHAR *)((longlong)ppppppWVar9 + uVar8 * 2) = L'\0';
      }
      ppppppWVar4 = &local_48;
      if (7 < local_30) {
        ppppppWVar4 = (LPCWSTR *****)local_48;
      }
      iVar2 = lstrcmpiW((LPCWSTR)plVar6[10],(LPCWSTR)ppppppWVar4);
      if (7 < local_30) {
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (iVar2 == 0) {
        lVar1 = plVar6[4];
        FUN_1e5dcc10ce0(param_1);
        return lVar1;
      }
      plVar10 = (longlong *)*plVar10;
      plVar6 = (longlong *)*plVar10;
    } while (plVar10 != (longlong *)*(longlong *)(*(longlong *)(lVar1 + 0x18) + 0x20));
  }
  FUN_1e5dcc10ce0(param_1);
  return 0;
}

