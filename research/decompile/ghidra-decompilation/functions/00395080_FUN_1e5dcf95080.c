/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf95080
 * RVA: 0x395080
 * Ghidra symbol: FUN_1e5dcf95080
 * Signature: undefined FUN_1e5dcf95080(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf95080(longlong *param_1,undefined4 param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  plVar1 = *(longlong **)(*(longlong *)(*param_1 + 0xd0) + 0x50);
  if ((plVar1 != (longlong *)0x0) && (*(code **)(*plVar1 + 0x10) != (code *)0x0)) {
    local_28 = (undefined4)param_1[9];
    local_20 = *(uint *)((longlong)param_1 + 0x4c);
    local_24 = 0;
    local_1c = 0;
    iVar2 = (**(code **)(*plVar1 + 0x10))(plVar1[1],param_2,0,&local_28);
    if (iVar2 == 0) {
      *(int *)(param_1 + 9) = (int)(short)local_28;
      *(uint *)((longlong)param_1 + 0x4c) = local_20 & 0xffff;
      param_1[0x21] = 0;
      if (*(char *)((longlong)param_1 + 0x54) == '\0') {
        *(undefined1 *)((longlong)param_1 + 0x54) = 1;
        *(uint *)(param_1 + 10) = local_20 & 0xffff;
      }
    }
  }
  return;
}

