/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6c153
 * RVA: 0xE6C153
 * Ghidra symbol: FUN_1e5dda6c153
 * Signature: undefined FUN_1e5dda6c153(void)
 */

void FUN_1e5dda6c153(undefined8 param_1,undefined8 param_2)

{
  undefined8 unaff_RBX;
  undefined8 *puVar1;
  undefined8 unaff_R13;
  
  puVar1 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  *puVar1 = param_2;
  puVar1[1] = puVar1[1] + 0x3ffb7b16;
  puVar1[1] = puVar1[1] + 0x77ff4c7a;
  puVar1[1] = puVar1[1] + -0x3ffb7b16;
  puVar1[5] = puVar1[1] + -0x77ff4c7a;
  puVar1[2] = 0x6ee48b40;
  puVar1[1] = 0x75e96697;
  puVar1[1] = unaff_RBX;
  puVar1[2] = puVar1[1];
  puVar1[7] = puVar1[2];
  puVar1[2] = puVar1[3];
  puVar1[1] = puVar1[2];
  puVar1[3] = puVar1[4];
  puVar1[2] = puVar1[3];
  puVar1[4] = puVar1[2];
  puVar1[3] = puVar1[2];
  puVar1[3] = puVar1[3] ^ 0x6dfe9d57;
  puVar1[3] = unaff_R13;
  puVar1[4] = 0x1940e;
  thunk_FUN_1e5dd99b586(param_1,*puVar1);
  return;
}

