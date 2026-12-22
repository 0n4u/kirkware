/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ecd60
 * RVA: 0x4ECD60
 * Ghidra symbol: FUN_1e5dd0ecd60
 * Signature: undefined FUN_1e5dd0ecd60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd0ecd60(undefined8 param_1)

{
  uint *puVar1;
  LCID Locale;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined1 auStack_128 [32];
  WCHAR local_108 [120];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  lVar3 = FUN_1e5dd0de8b8();
  lVar4 = FUN_1e5dd0de8b8();
  puVar1 = *(uint **)(lVar4 + 0x3a0);
  Locale = FUN_1e5dd0ece68(param_1);
  iVar2 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar3 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                         local_108,0x78);
  if (iVar2 == 0) {
    *puVar1 = 0;
    return 1;
  }
  iVar2 = FUN_1e5dd0e6c50(*(undefined8 *)(lVar3 + 0x98),local_108);
  if (iVar2 == 0) {
    if (*(int *)(lVar3 + 0xb0) == 0) {
      uVar5 = 1;
      goto LAB_1e5dd0ece22;
    }
  }
  else {
    if (((*(int *)(lVar3 + 0xb0) != 0) || (*(int *)(lVar3 + 0xac) == 0)) ||
       (iVar2 = FUN_1e5dd0e6c50(*(undefined8 *)(lVar3 + 0x98),local_108), iVar2 != 0))
    goto LAB_1e5dd0ece39;
    uVar5 = 0;
LAB_1e5dd0ece22:
    iVar2 = FUN_1e5dd0ecf6c(Locale,uVar5,puVar1);
    if (iVar2 == 0) goto LAB_1e5dd0ece39;
  }
  *puVar1 = *puVar1 | 4;
  puVar1[1] = Locale;
  puVar1[2] = Locale;
LAB_1e5dd0ece39:
  return ~(*puVar1 >> 2) & 1;
}

