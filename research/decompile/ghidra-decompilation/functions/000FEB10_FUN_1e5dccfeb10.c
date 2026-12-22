/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfeb10
 * RVA: 0xFEB10
 * Ghidra symbol: FUN_1e5dccfeb10
 * Signature: undefined FUN_1e5dccfeb10(void)
 */

void FUN_1e5dccfeb10(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    uVar2 = param_2[5];
    puVar1[4] = param_2[4];
    puVar1[5] = uVar2;
    uVar2 = param_2[7];
    puVar1[6] = param_2[6];
    puVar1[7] = uVar2;
    *(undefined1 *)(param_2 + 4) = 0;
    param_2[6] = 0;
    param_2[7] = 0xf;
    *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 8);
    puVar1[9] = param_2[9];
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x50;
    return;
  }
  FUN_1e5dcd0a0b0();
  return;
}

