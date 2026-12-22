/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd112f00
 * RVA: 0x512F00
 * Ghidra symbol: FUN_1e5dd112f00
 * Signature: undefined FUN_1e5dd112f00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd112f00(longlong *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 auStack_98 [32];
  undefined1 *local_78;
  undefined2 local_70;
  ushort local_6e;
  undefined1 local_68 [80];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  if (*(ushort *)((longlong)param_1 + 10) < 9) {
    uVar1 = 0;
  }
  else {
    local_6e = *(ushort *)((longlong)param_1 + 10) - 8;
    local_70 = 1;
    if (10 < local_6e) {
      local_6e = 10;
    }
    local_78 = local_68;
    FUN_1e5dd16b4d0(local_68,*param_1 + 0x40,(ulonglong)local_6e << 3);
    uVar2 = 9;
    uVar1 = FUN_1e5dd10b0e0(&local_78,9);
    if ((int)uVar1 == 0) {
      *(ulonglong *)(*param_1 + 0x40) = *(ulonglong *)(*param_1 + 0x40) & 0x1ff;
      if (9 < *(ushort *)((longlong)param_1 + 10)) {
        do {
          *(undefined8 *)(*param_1 + uVar2 * 8) = 0;
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)((longlong)param_1 + 10));
      }
      uVar1 = FUN_1e5dd104f80(param_1,param_1,&local_78);
    }
  }
  return uVar1;
}

