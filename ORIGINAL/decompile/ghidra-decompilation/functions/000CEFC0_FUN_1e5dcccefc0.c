/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccefc0
 * RVA: 0xCEFC0
 * Ghidra symbol: FUN_1e5dcccefc0
 * Signature: undefined FUN_1e5dcccefc0(void)
 */

void FUN_1e5dcccefc0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    uVar2 = param_2[3];
    puVar1[2] = param_2[2];
    puVar1[3] = uVar2;
    uVar2 = param_2[5];
    puVar1[4] = param_2[4];
    puVar1[5] = uVar2;
    param_2[5] = 0xf;
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[4] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    uVar2 = param_2[7];
    puVar1[6] = param_2[6];
    puVar1[7] = uVar2;
    uVar2 = param_2[9];
    puVar1[8] = param_2[8];
    puVar1[9] = uVar2;
    *(undefined1 *)(param_2 + 6) = 0;
    param_2[8] = 0;
    param_2[9] = 0xf;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x50;
    return;
  }
  FUN_1e5dccd3350();
  return;
}

