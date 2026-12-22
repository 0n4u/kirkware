/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1108e0
 * RVA: 0x5108E0
 * Ghidra symbol: FUN_1e5dd1108e0
 * Signature: undefined FUN_1e5dd1108e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd1108e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined1 *param_7)

{
  int iVar1;
  undefined1 auStack_e8 [32];
  undefined1 *local_c8;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  if ((*(longlong *)(param_1 + 0x38) == 0) || (*(longlong *)(param_1 + 0x48) == 0)) {
    iVar1 = -0x4e80;
  }
  else {
    FUN_1e5dd108220(local_b8);
    FUN_1e5dd108220(local_a8);
    FUN_1e5dd108220(local_98);
    FUN_1e5dd108220(local_88);
    FUN_1e5dd108220(local_78);
    FUN_1e5dd108220(local_68);
    FUN_1e5dd108220(local_58);
    local_c8 = param_7;
    iVar1 = FUN_1e5dd110700(param_1,local_b8,param_3,param_4);
    if (iVar1 == 0) {
      local_c8 = param_7;
      iVar1 = FUN_1e5dd110700(param_1,param_2,param_5,param_6);
      if (iVar1 == 0) {
        local_c8 = local_88;
        iVar1 = FUN_1e5dd10c940(param_1,param_2,local_b8,param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd10e020(param_1,param_2);
        }
      }
    }
    FUN_1e5dd107710(local_88);
    FUN_1e5dd107710(local_78);
    FUN_1e5dd107710(local_68);
    FUN_1e5dd107710(local_58);
    FUN_1e5dd107710(local_b8);
    FUN_1e5dd107710(local_a8);
    FUN_1e5dd107710(local_98);
  }
  return iVar1;
}

