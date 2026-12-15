/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36990
 * RVA: 0x36990
 * Ghidra symbol: FUN_1e5dcc36990
 * Signature: undefined FUN_1e5dcc36990(void)
 */

void FUN_1e5dcc36990(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
    uVar2 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    puVar1[2] = param_2[2];
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x18;
    return;
  }
  FUN_1e5dcc3a230();
  return;
}

