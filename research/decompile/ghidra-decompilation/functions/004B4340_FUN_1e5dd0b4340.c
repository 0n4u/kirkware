/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b4340
 * RVA: 0x4B4340
 * Ghidra symbol: FUN_1e5dd0b4340
 * Signature: undefined FUN_1e5dd0b4340(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1e5dd0b4340(char *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined1 auStack_48 [40];
  longlong *local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar1 = param_2[2];
  local_20 = param_2;
  FUN_1e5dcc16ef0(param_1,(uVar1 + 2) / 3 << 2,0);
  pcVar7 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar7 = *(char **)param_1;
  }
  uVar6 = 0;
  if (uVar1 != 2) {
    do {
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      *pcVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [*(byte *)((longlong)plVar4 + uVar6) >> 2];
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      pcVar7[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(ulonglong)((int)*(char *)(uVar6 + (longlong)plVar4) & 3) << 4 |
                   (ulonglong)(*(byte *)((longlong)plVar4 + uVar6 + 1) >> 4)];
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      pcVar7[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(ulonglong)((int)*(char *)((longlong)plVar4 + uVar6 + 1) & 0xf) << 2 |
                   (ulonglong)(*(byte *)((longlong)plVar4 + uVar6 + 2) >> 6)];
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      pcVar7[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(int)*(char *)((longlong)plVar4 + uVar6 + 2) & 0x3f];
      pcVar7 = pcVar7 + 4;
      uVar6 = uVar6 + 3;
    } while (uVar6 < uVar1 - 2);
  }
  if (uVar6 < uVar1) {
    plVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar4 = (longlong *)*param_2;
    }
    *pcVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [*(byte *)((longlong)plVar4 + uVar6) >> 2];
    if (uVar6 == uVar1 - 1) {
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      pcVar7[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(ulonglong)((int)*(char *)((longlong)plVar4 + uVar6) & 3) * 0x10];
      cVar3 = '=';
    }
    else {
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      pcVar7[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(ulonglong)((int)*(char *)(uVar6 + (longlong)plVar4) & 3) << 4 |
                   (ulonglong)(*(byte *)((longlong)plVar4 + uVar6 + 1) >> 4)];
      plVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar4 = (longlong *)*param_2;
      }
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(ulonglong)((int)*(char *)((longlong)plVar4 + uVar6 + 1) & 0xf) * 4];
    }
    pcVar7[2] = cVar3;
    pcVar7[3] = '=';
  }
  uVar1 = param_2[3];
  if (0xf < uVar1) {
    lVar2 = *param_2;
    lVar5 = lVar2;
    if (0xfff < uVar1 + 1) {
      lVar5 = *(longlong *)(lVar2 + -8);
      if (0x1f < (lVar2 - lVar5) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2 - lVar5,uVar1 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return param_1;
}

