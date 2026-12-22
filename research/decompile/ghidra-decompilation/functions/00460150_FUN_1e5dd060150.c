/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd060150
 * RVA: 0x460150
 * Ghidra symbol: FUN_1e5dd060150
 * Signature: undefined FUN_1e5dd060150(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd060150(undefined8 param_1,char param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 auStack_88 [32];
  char local_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  if (0x3f < (byte)(param_2 - 1U)) {
    FUN_1e5dd055d90();
  }
  local_68[1] = '\0';
  local_68[2] = '\x01';
  local_68[3] = 1;
  local_68[4] = '\0';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  local_68[0x10] = '\0';
  local_68[0x11] = '\0';
  local_68[0x12] = '\0';
  local_68[0x13] = '\0';
  local_68[0x14] = '\0';
  local_68[0x15] = '\0';
  local_68[0x16] = '\0';
  local_68[0x17] = '\0';
  local_68[0x18] = '\0';
  local_68[0x19] = '\0';
  local_68[0x1a] = '\0';
  local_68[0x1b] = '\0';
  local_68[0x1c] = '\0';
  local_68[0x1d] = '\0';
  local_68[0x1e] = '\0';
  local_68[0x1f] = '\0';
  if (param_3 == (undefined8 *)0x0) {
    local_48 = 0;
    uStack_40 = 0;
  }
  else {
    local_48 = *param_3;
    uStack_40 = param_3[1];
  }
  if (param_4 == (undefined8 *)0x0) {
    local_38 = 0;
    uStack_30 = 0;
  }
  else {
    local_38 = *param_4;
    uStack_30 = param_4[1];
  }
  local_68[0] = param_2;
  FUN_1e5dd060070(param_1,local_68);
  return;
}

