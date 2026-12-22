/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf816f0
 * RVA: 0x3816F0
 * Ghidra symbol: FUN_1e5dcf816f0
 * Signature: undefined FUN_1e5dcf816f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf817d4) */

void FUN_1e5dcf816f0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_68 [32];
  int local_48;
  uint local_44;
  int local_40 [2];
  char local_38 [24];
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  pcVar3 = local_38;
  iVar4 = 0;
  builtin_strncpy(local_38 + 0x10,"8 9",4);
  bVar1 = false;
  local_48 = 0;
  builtin_strncpy(local_38,"0 1 2 3 4 5 6 7 ",0x10);
  do {
    pcVar3 = (char *)FUN_1e5dcf870b0(pcVar3,param_1,local_40,&local_44);
    iVar2 = local_40[0];
    if ((local_44 < 2) &&
       (FUN_1e5dcf75870(**(undefined8 **)(param_1 + 0x30),local_40[0],0x803,&local_48), iVar2 != 0))
    {
      if (bVar1) {
        if (local_48 != iVar4) {
          *(undefined1 *)(param_1 + 0x28) = 0;
          return;
        }
      }
      else {
        bVar1 = true;
        iVar4 = local_48;
      }
    }
  } while (*pcVar3 != '\0');
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}

