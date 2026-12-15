/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5efb0
 * RVA: 0x35EFB0
 * Ghidra symbol: FUN_1e5dcf5efb0
 * Signature: undefined FUN_1e5dcf5efb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dcf5efb0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_2c8 [40];
  longlong local_2a0;
  undefined1 local_298 [312];
  char local_160;
  undefined1 local_158 [320];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2c8;
  if (*(undefined8 **)(param_1 + 0x170) == *(undefined8 **)(param_1 + 0x160)) {
    puVar2 = *(undefined8 **)(param_1 + 0x178);
  }
  else {
    puVar2 = (undefined8 *)**(undefined8 **)(param_1 + 0x170);
  }
  *(undefined8 **)(param_1 + 0x170) = puVar2;
  if (puVar2 == *(undefined8 **)(param_1 + 0x160)) {
    *(undefined1 *)(param_2 + 0x138) = 0;
  }
  else {
    *(undefined8 **)(param_1 + 0x178) = puVar2;
    *(undefined8 *)(param_1 + 0x178) = *puVar2;
    local_2a0 = param_2;
    uVar1 = (**(code **)(*(longlong *)puVar2[2] + 8))((longlong *)puVar2[2],local_158,param_1);
    FUN_1e5dcd17b00(local_298,uVar1);
    local_160 = '\x01';
    FUN_1e5dcce9f00(local_158);
    *(undefined8 **)(param_1 + 0x178) = puVar2;
    *(undefined1 *)(param_2 + 0x138) = 0;
    if (local_160 != '\0') {
      FUN_1e5dccfcae0(param_2,local_298);
      *(undefined1 *)(param_2 + 0x138) = 1;
    }
    if (local_160 != '\0') {
      FUN_1e5dcce9f00(local_298);
    }
  }
  return param_2;
}

