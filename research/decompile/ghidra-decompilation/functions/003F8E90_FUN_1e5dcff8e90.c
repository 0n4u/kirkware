/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff8e90
 * RVA: 0x3F8E90
 * Ghidra symbol: FUN_1e5dcff8e90
 * Signature: undefined FUN_1e5dcff8e90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff8e90(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStack_888 [32];
  undefined8 local_868;
  char *local_858;
  undefined8 local_850;
  uint local_848;
  char local_844 [28];
  char local_828 [2064];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_888;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else if (*(longlong *)(param_1 + 0x2d0) == 0) {
LAB_1e5dcff8f9c:
    uVar2 = 0;
  }
  else {
    do {
      local_858 = local_828;
      local_848 = local_848 & 0xfffffffe;
      local_850 = 0x800;
      local_844[0] = '\0';
      local_828[0] = '\0';
      iVar1 = (**(code **)(param_1 + 0x2d0))(param_1,&local_858,*(undefined8 *)(param_1 + 0x2d8));
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          return 0x2a;
        }
        goto LAB_1e5dcff8f9c;
      }
      if (*local_858 == '\0') {
        return 0x2b;
      }
      if (local_844[0] == '\0') {
        local_868 = 0x7fffffffffffffff;
      }
      else {
        local_868 = FUN_1e5dd014c90(local_844);
      }
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (local_858[lVar3] != '\0');
      uVar2 = FUN_1e5dcff9680(param_2,local_858,lVar3,(byte)local_848 & 1);
    } while ((int)uVar2 == 0);
  }
  return uVar2;
}

