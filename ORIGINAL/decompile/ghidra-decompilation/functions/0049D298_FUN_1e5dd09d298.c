/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d298
 * RVA: 0x49D298
 * Ghidra symbol: FUN_1e5dd09d298
 * Signature: undefined FUN_1e5dd09d298(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd09d298(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_1e5dd296d30; puVar1 < &DAT_1e5dd296d30; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

