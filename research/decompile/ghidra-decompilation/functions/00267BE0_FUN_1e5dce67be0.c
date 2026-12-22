/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67be0
 * RVA: 0x267BE0
 * Ghidra symbol: FUN_1e5dce67be0
 * Signature: undefined FUN_1e5dce67be0(void)
 */

void FUN_1e5dce67be0(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = param_1 + 9;
    do {
      *param_1 = 0;
      param_1[1] = 0;
      puVar1[-7] = 0;
      puVar1[-6] = 0xf;
      *(undefined1 *)param_1 = 0;
      param_1 = param_1 + 0x12;
      puVar1[-5] = 0;
      puVar1[-4] = 0;
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0xf;
      *(undefined1 *)(puVar1 + -3) = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0x12;
    } while (param_2 != 0);
  }
  return;
}

