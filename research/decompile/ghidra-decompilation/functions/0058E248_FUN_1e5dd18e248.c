/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e248
 * RVA: 0x58E248
 * Ghidra symbol: FUN_1e5dd18e248
 * Signature: undefined FUN_1e5dd18e248(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd18e248(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  while (puVar1 = DAT_1e5dd3e4948, DAT_1e5dd3e4948 != (undefined8 *)0x0) {
    puVar2 = DAT_1e5dd3e4948 + 1;
    DAT_1e5dd3e4948 = (undefined8 *)*DAT_1e5dd3e4948;
    puVar2 = (undefined8 *)(**(code **)(*(longlong *)*puVar2 + 0x10))();
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
    }
    thunk_FUN_1e5dd0e06e0(puVar1);
  }
  return;
}

