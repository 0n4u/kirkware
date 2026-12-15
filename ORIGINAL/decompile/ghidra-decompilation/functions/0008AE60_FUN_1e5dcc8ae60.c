/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8ae60
 * RVA: 0x8AE60
 * Ghidra symbol: FUN_1e5dcc8ae60
 * Signature: undefined FUN_1e5dcc8ae60(void)
 */

void FUN_1e5dcc8ae60(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  if ((*(int *)(*(longlong *)(param_1 + 8) + 8) != 6) ||
     ((*(byte *)(*(longlong *)(param_1 + 8) + 0xc) & 4) != 0)) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x30);
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_1e5dd263920;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[1] = 6;
    FUN_1e5dcc8a290(param_1,puVar2);
  }
  if ((*(uint *)(param_1 + 0x10) & 0x100) != 0) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 8);
    param_2 = (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
  }
  FUN_1e5dcc8c8e0(*(longlong *)(param_1 + 8) + 0x20,param_2);
  return;
}

