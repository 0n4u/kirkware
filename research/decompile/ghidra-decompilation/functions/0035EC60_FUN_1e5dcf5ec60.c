/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ec60
 * RVA: 0x35EC60
 * Ghidra symbol: FUN_1e5dcf5ec60
 * Signature: undefined FUN_1e5dcf5ec60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf5ec60(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auStack_58 [32];
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  puVar2 = (undefined8 *)(param_2 + 8);
  puVar1 = (undefined8 *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x40) == '\x02') {
    if (puVar1 != puVar2) {
      if (0xf < *(ulonglong *)(param_2 + 0x20)) {
        puVar2 = (undefined8 *)*puVar2;
      }
      FUN_1e5dcc2a700(puVar1,puVar2,*(undefined8 *)(param_2 + 0x18));
    }
  }
  else {
    local_38 = &PTR__scalar_deleting_destructor__1e5dd190fc0;
    FUN_1e5dcc0f400(&local_30);
    FUN_1e5dcf5ef40((undefined8 *)(param_1 + 0x18));
    *puVar1 = local_30;
    *(undefined8 *)(param_1 + 0x28) = uStack_28;
    *(undefined8 *)(param_1 + 0x30) = local_20;
    *(undefined8 *)(param_1 + 0x38) = uStack_18;
    *(undefined8 *)(param_1 + 0x18) = &PTR__scalar_deleting_destructor__1e5dd190fd0;
    *(undefined1 *)(param_1 + 0x40) = 2;
  }
  return;
}

