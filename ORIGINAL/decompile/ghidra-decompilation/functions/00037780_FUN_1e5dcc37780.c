/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37780
 * RVA: 0x37780
 * Ghidra symbol: FUN_1e5dcc37780
 * Signature: undefined FUN_1e5dcc37780(void)
 */

void FUN_1e5dcc37780(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = param_1[0xc];
  *param_1 = &PTR_FUN_1e5dd191218;
  if (lVar1 != 0) {
    if (*(longlong **)(lVar1 + 8) != (longlong *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(**(longlong **)(lVar1 + 8) + 0x10))();
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar1,0x10);
    return;
  }
  return;
}

