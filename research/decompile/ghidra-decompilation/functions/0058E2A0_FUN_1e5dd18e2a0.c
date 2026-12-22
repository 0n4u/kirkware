/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e2a0
 * RVA: 0x58E2A0
 * Ghidra symbol: FUN_1e5dd18e2a0
 * Signature: undefined FUN_1e5dd18e2a0(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd18e2a0(void)

{
  undefined8 *puVar1;
  
  if (DAT_1e5dd3e4938 != 0) {
    puVar1 = (undefined8 *)(**(code **)(*(longlong *)DAT_1e5dd3e4938 + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
  }
  return;
}

