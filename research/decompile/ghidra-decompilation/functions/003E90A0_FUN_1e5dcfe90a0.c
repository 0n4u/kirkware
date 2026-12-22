/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe90a0
 * RVA: 0x3E90A0
 * Ghidra symbol: FUN_1e5dcfe90a0
 * Signature: undefined FUN_1e5dcfe90a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcfe90a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_158 [32];
  char local_138 [272];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  if ((*(char *)(param_1 + 0xa59) != '\0') || (*(longlong *)(param_1 + 0x200) != 0)) {
    local_res18 = param_3;
    local_res20 = param_4;
    iVar2 = FUN_1e5dcfe9bb0(local_138,0x100,param_2,&local_res18);
    pcVar5 = *(char **)(param_1 + 0x200);
    if ((pcVar5 != (char *)0x0) && (*(char *)(param_1 + 0x135b) == '\0')) {
      pcVar4 = local_138;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)(param_1 + 0x135b) = 1;
    }
    lVar3 = (longlong)iVar2;
    local_138[lVar3] = '\n';
    if (0x101 < lVar3 + 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
    local_138[lVar3 + 1] = '\0';
    FUN_1e5dcfe8fc0(param_1,0,local_138);
  }
  return;
}

