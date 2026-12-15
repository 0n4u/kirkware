/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce29a50
 * RVA: 0x229A50
 * Ghidra symbol: FUN_1e5dce29a50
 * Signature: undefined FUN_1e5dce29a50(void)
 */

undefined8 FUN_1e5dce29a50(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  longlong local_20;
  longlong lStack_18;
  longlong local_10;
  
  pcVar1 = (char *)*param_1;
  pcVar7 = (char *)param_1[1];
  if ((pcVar1 != pcVar7) && (*pcVar1 == '[')) {
    pcVar5 = pcVar1 + 1;
    pcVar6 = pcVar5;
    if (pcVar7 < pcVar5) {
      pcVar6 = pcVar7;
    }
    *param_1 = (ulonglong)pcVar6;
    if (pcVar5 <= pcVar7) {
      while (pcVar6 != pcVar7) {
        if (*pcVar6 != '\t') {
          if (pcVar6 == pcVar7) break;
          if (*pcVar6 != '\n') {
            if (pcVar6 == pcVar7) break;
            if (*pcVar6 != '\r') {
              if (pcVar6 == pcVar7) break;
              if (*pcVar6 != ' ') {
                if (*pcVar6 == ']') {
                  pcVar6 = pcVar6 + 1;
                  pcVar5 = pcVar6;
                  if (pcVar7 < pcVar6) {
                    pcVar5 = pcVar7;
                  }
                  *param_1 = (ulonglong)pcVar5;
                  if (pcVar6 <= pcVar7) {
                    local_20 = 0;
                    lStack_18 = 0;
                    local_10 = 0;
                    FUN_1e5dce28210(param_2,&local_20);
                    lVar3 = lStack_18;
                    lVar2 = local_20;
                    lVar8 = local_20;
                    if (local_20 == 0) {
                      return 1;
                    }
                    for (; lVar8 != lVar3; lVar8 = lVar8 + 0x28) {
                      FUN_1e5dce27fc0(lVar8);
                    }
                    lVar8 = lVar2;
                    if (((ulonglong)((local_10 - lVar2 >> 3) * 8) < 0x1000) ||
                       (lVar8 = *(longlong *)(lVar2 + -8), (lVar2 - lVar8) - 8U < 0x20)) {
                      thunk_FUN_1e5dcd2e250(lVar8);
                      return 1;
                    }
                    goto LAB_1e5dce29cb5;
                  }
                }
                break;
              }
            }
          }
        }
        pcVar6 = pcVar6 + 1;
        if (pcVar7 < pcVar6) {
          pcVar6 = pcVar7;
        }
        *param_1 = (ulonglong)pcVar6;
      }
    }
  }
  *param_1 = (ulonglong)pcVar1;
  local_38 = 0;
  lStack_30 = 0;
  local_28 = 0;
  if ((pcVar1 != pcVar7) && (*pcVar1 == '[')) {
    pcVar5 = pcVar1 + 1;
    pcVar6 = pcVar5;
    if (pcVar7 < pcVar5) {
      pcVar6 = pcVar7;
    }
    *param_1 = (ulonglong)pcVar6;
    if ((pcVar5 <= pcVar7) && (cVar4 = FUN_1e5dce29cd0(param_1,&local_38), cVar4 != '\0')) {
      pcVar7 = (char *)*param_1;
      pcVar5 = (char *)param_1[1];
      if ((pcVar7 != pcVar5) && (*pcVar7 == ']')) {
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar7;
        if (pcVar5 < pcVar7) {
          pcVar6 = pcVar5;
        }
        *param_1 = (ulonglong)pcVar6;
        if (pcVar7 <= pcVar5) {
          FUN_1e5dce28210(param_2,&local_38);
          uVar9 = 1;
          goto LAB_1e5dce29c29;
        }
      }
    }
  }
  *param_1 = (ulonglong)pcVar1;
  uVar9 = 0;
LAB_1e5dce29c29:
  lVar2 = lStack_30;
  lVar8 = local_38;
  if (local_38 != 0) {
    for (; lVar8 != lVar2; lVar8 = lVar8 + 0x28) {
      FUN_1e5dce27fc0(lVar8);
    }
    lVar8 = local_38;
    if ((0xfff < (ulonglong)((local_28 - local_38 >> 3) * 8)) &&
       (lVar8 = *(longlong *)(local_38 + -8), 0x1f < (local_38 - lVar8) - 8U)) {
LAB_1e5dce29cb5:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar8);
  }
  return uVar9;
}

