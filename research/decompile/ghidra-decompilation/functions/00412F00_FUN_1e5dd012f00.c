/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd012f00
 * RVA: 0x412F00
 * Ghidra symbol: FUN_1e5dd012f00
 * Signature: undefined FUN_1e5dd012f00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1e5dd012f00(DWORD param_1,char *param_2,longlong param_3)

{
  DWORD DVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 auStackY_268 [32];
  WCHAR local_228 [256];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_268;
  if (param_3 == 0) {
    pcVar3 = (char *)0x0;
  }
  else {
    *param_2 = '\0';
    local_228[0] = L'\0';
    DVar1 = FormatMessageW(0x1200,(LPCVOID)0x0,param_1,0,local_228,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      lVar2 = FUN_1e5dd0d71dc(param_2,local_228,param_3 + -1);
      if (lVar2 == -1) {
        *param_2 = '\0';
      }
      else {
        param_2[lVar2] = '\0';
      }
    }
    pcVar3 = (char *)FUN_1e5dd0bdd7c(param_2,10);
    if (pcVar3 != (char *)0x0) {
      if ((param_2 < pcVar3) && (pcVar3[-1] == '\r')) {
        pcVar3[-1] = '\0';
      }
      else {
        *pcVar3 = '\0';
      }
    }
    pcVar3 = (char *)0x0;
    if (*param_2 != '\0') {
      pcVar3 = param_2;
    }
  }
  return pcVar3;
}

