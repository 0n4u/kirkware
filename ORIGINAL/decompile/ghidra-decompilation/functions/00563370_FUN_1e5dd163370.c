/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd163370
 * RVA: 0x563370
 * Ghidra symbol: FUN_1e5dd163370
 * Signature: undefined FUN_1e5dd163370(void)
 */

ulonglong FUN_1e5dd163370(longlong *param_1,longlong param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong local_res8;
  
  pcVar1 = (char *)*param_1;
  if (param_2 - (longlong)pcVar1 < 1) {
    return 0xffffdba0;
  }
  if (*pcVar1 == '\x17') {
    lVar4 = 2;
  }
  else {
    if (*pcVar1 != '\x18') {
      return 0xffffdb9e;
    }
    lVar4 = 4;
  }
  *param_1 = (longlong)(pcVar1 + 1);
  iVar2 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
  if (iVar2 != 0) {
    return (ulonglong)(iVar2 - 0x2400);
  }
  if ((local_res8 != lVar4 + 10) &&
     ((local_res8 != lVar4 + 0xb || (*(char *)(*param_1 + -1 + local_res8) != 'Z')))) {
    return 0xffffdc00;
  }
  *param_1 = *param_1 + local_res8;
  uVar3 = FUN_1e5dd164520(*param_1 - local_res8,param_3,lVar4);
  return uVar3;
}

