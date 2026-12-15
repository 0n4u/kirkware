/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3d70
 * RVA: 0x2E3D70
 * Ghidra symbol: FUN_1e5dcee3d70
 * Signature: undefined FUN_1e5dcee3d70(void)
 */

void FUN_1e5dcee3d70(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    puVar1 = *(undefined8 **)(param_1 + 8);
    *(undefined8 *)puVar1[1] = 0;
    puVar1 = (undefined8 *)*puVar1;
    while (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)*puVar1;
      FUN_1e5dcc2a450(puVar1 + 2);
      thunk_FUN_1e5dcd2e250(puVar1,0x28);
      puVar1 = puVar2;
    }
    *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x10) = 0;
    local_res8 = *(undefined8 *)(param_1 + 8);
    FUN_1e5dcc0f950(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),&local_res8);
  }
  return;
}

