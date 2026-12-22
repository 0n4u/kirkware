/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3dea0
 * RVA: 0x3DEA0
 * Ghidra symbol: FUN_1e5dcc3dea0
 * Signature: undefined FUN_1e5dcc3dea0(void)
 */

void FUN_1e5dcc3dea0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar2 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    uVar2 = param_2[3];
    puVar1[2] = param_2[2];
    puVar1[3] = uVar2;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
    *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param_2 + 5);
    *(undefined4 *)((longlong)puVar1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)((longlong)puVar1 + 0x34) = *(undefined1 *)((longlong)param_2 + 0x34);
    *(undefined1 *)((longlong)puVar1 + 0x35) = *(undefined1 *)((longlong)param_2 + 0x35);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x38;
    return;
  }
  FUN_1e5dcc3dfd0();
  return;
}

