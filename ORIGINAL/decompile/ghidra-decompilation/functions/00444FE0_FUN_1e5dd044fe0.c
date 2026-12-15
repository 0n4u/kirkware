/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044fe0
 * RVA: 0x444FE0
 * Ghidra symbol: FUN_1e5dd044fe0
 * Signature: undefined FUN_1e5dd044fe0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd044fe0(longlong param_1)

{
  int iVar1;
  undefined1 auStack_148 [32];
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  if (param_1 != 0) {
    local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
    local_120 = *(longlong *)(param_1 + 0x108);
    if (((local_120 != 0) && (*(longlong *)(param_1 + 0x110) != 0)) && (local_120 != param_1)) {
      local_128 = param_1;
      iVar1 = FUN_1e5dd16af30(local_118,auStack_148);
      param_1 = local_128;
      if (iVar1 == 0) {
        *(undefined1 **)(local_128 + 0x108) = local_118;
        *(undefined8 *)(local_128 + 0x110) = 0;
        *(code **)(local_128 + 0x100) = longjmp;
        FUN_1e5dd04de40(local_128,local_120);
      }
    }
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  return;
}

