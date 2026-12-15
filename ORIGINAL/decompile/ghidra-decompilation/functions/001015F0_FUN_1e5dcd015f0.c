/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd015f0
 * RVA: 0x1015F0
 * Ghidra symbol: FUN_1e5dcd015f0
 * Signature: undefined FUN_1e5dcd015f0(void)
 */

void FUN_1e5dcd015f0(longlong param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != *(undefined4 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    uVar2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(puVar1 + 4) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar1 + 8) = uVar2;
    *(undefined8 *)(param_2 + 8) = 0xf;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *(undefined8 *)(puVar1 + 0xe) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    uVar2 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(puVar1 + 0xc) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(puVar1 + 0x10) = uVar2;
    *(undefined1 *)(param_2 + 10) = 0;
    *(undefined8 *)(param_2 + 0xe) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0xf;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x48;
    return;
  }
  FUN_1e5dcd0a9d0();
  return;
}

