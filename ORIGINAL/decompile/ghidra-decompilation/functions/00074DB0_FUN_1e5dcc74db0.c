/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74db0
 * RVA: 0x74DB0
 * Ghidra symbol: FUN_1e5dcc74db0
 * Signature: undefined FUN_1e5dcc74db0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc74e05) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc74ef6) */

undefined8 FUN_1e5dcc74db0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 *local_18;
  longlong local_10;
  
  FUN_1e5dcc29bd0(param_1);
  local_10 = *(longlong *)(param_2 + 0x10);
  if (local_10 != 0) {
    for (local_18 = *(undefined8 **)(local_10 + 0x38); local_18 != (undefined8 *)0x0;
        local_18 = (undefined8 *)*local_18) {
      if ((*(byte *)(local_18 + 1) & (*(byte *)(local_10 + 0x30) ^ 3) & 3) == 0) {
        cVar1 = *(char *)((longlong)local_18 + 9);
        if (cVar1 == '\a') {
          FUN_1e5dcc1e8b0(param_1,&local_18);
        }
        else if (cVar1 == '\b') {
          FUN_1e5dcc1e8b0(param_1,&local_18);
        }
        else if (cVar1 == '\v') {
          FUN_1e5dcc1e8b0(param_1,&local_18);
        }
        else if (cVar1 == '\f') {
          FUN_1e5dcc1e8b0(param_1,&local_18);
        }
      }
    }
  }
  return param_1;
}

