/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11de50
 * RVA: 0x51DE50
 * Ghidra symbol: FUN_1e5dd11de50
 * Signature: undefined FUN_1e5dd11de50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd11de50(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 auStack_498 [32];
  char *local_478;
  char *local_470;
  char *local_468;
  char local_458 [1056];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_498;
  lVar2 = (*(code *)(*(undefined8 **)(param_2 + 8))[3])(**(undefined8 **)(param_2 + 8));
  lVar3 = FUN_1e5dd11aee0(*(undefined8 *)(param_1 + 8));
  if (lVar2 << 3 == lVar3) {
    puVar1 = *(undefined8 **)(param_2 + 8);
    builtin_strncpy(local_458,"********************************",0x20);
    uVar4 = (*(code *)puVar1[3])(*puVar1);
    if (0x400 < uVar4) {
      return 0xffffc180;
    }
    local_468 = local_458 + 0x20;
    local_470 = local_458;
    local_478 = (char *)CONCAT44(local_478._4_4_,0x20);
    uVar5 = (*(code *)puVar1[2])(*puVar1,param_3,param_4,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    uVar6 = FUN_1e5dcc0eaa0(uVar5);
    if (uVar6 <= uVar4) {
      local_478 = local_458 + 0x20;
      uVar5 = FUN_1e5dd11b980(uVar5,0,0x20,local_458);
      if (((int)uVar5 == 0) && (uVar4 <= uVar6)) {
        return uVar5;
      }
    }
  }
  return 0xffffbe00;
}

