/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e7084
 * RVA: 0x4E7084
 * Ghidra symbol: thunk_FUN_1e5dd0e6e44
 * Signature: undefined thunk_FUN_1e5dd0e6e44(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd0e7027) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0e7032) */

longlong thunk_FUN_1e5dd0e6e44
                   (int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = param_1 - 0x76c;
  lVar5 = (longlong)param_2;
  if (((((((int)uVar4 < 0x46) || (0x44d < uVar4)) || (0xb < param_2 - 1U)) || (param_3 < 1)) ||
      ((*(int *)(&DAT_1e5dd1f8610 + lVar5 * 4) - *(int *)(&DAT_1e5dd1f860c + lVar5 * 4) < param_3 &&
       (((cVar1 = __crt_time_is_leap_year<>(uVar4), cVar1 == '\0' || (param_2 != 2)) ||
        (0x1d < param_3)))))) || (((0x17 < param_4 || (0x3b < param_5)) || (0x3b < param_6)))) {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x16;
    lVar5 = -1;
  }
  else {
    param_3 = param_3 + *(int *)(&DAT_1e5dd1f860c + lVar5 * 4);
    cVar1 = __crt_time_is_leap_year<>(uVar4);
    if ((cVar1 != '\0') && (2 < param_2)) {
      param_3 = param_3 + 1;
    }
    __tzset();
    iVar2 = FUN_1e5dd0e5550();
    if (((iVar2 != 0) || (iVar2 = FUN_1e5dd0e5580(), iVar2 != 0)) ||
       (iVar2 = FUN_1e5dd0e55b0(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar2 = param_1 + -0x76d;
    lVar5 = ((((longlong)
               (((int)((iVar2 >> 0x1f & 3U) + iVar2) >> 2) + -0x11 +
               ((param_1 + -0x641) / 400 - iVar2 / 100)) + ((longlong)(int)uVar4 + -0x46) * 0x16d +
              (longlong)param_3) * 0x18 + (longlong)(int)param_4) * 0x3c + (longlong)(int)param_5) *
            0x3c + (longlong)(int)param_6;
  }
  return lVar5;
}

