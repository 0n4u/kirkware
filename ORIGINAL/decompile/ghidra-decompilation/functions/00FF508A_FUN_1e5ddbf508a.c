/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf508a
 * RVA: 0xFF508A
 * Ghidra symbol: FUN_1e5ddbf508a
 * Signature: undefined FUN_1e5ddbf508a(void)
 */

void FUN_1e5ddbf508a(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 unaff_RBX;
  ulonglong *puVar4;
  undefined8 unaff_RBP;
  undefined8 in_R11;
  undefined8 unaff_R12;
  
  puVar4 = (ulonglong *)(ulonglong)((int)&stack0x00000000 - 8);
  puVar4[-1] = 0x67fba6f7;
  puVar4[-1] = unaff_RBP;
  puVar4[-2] = unaff_RBX;
  *puVar4 = unaff_RBX;
  uVar2 = puVar4[-1];
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  *puVar4 = unaff_R12;
  *puVar4 = *puVar4 ^ (ulonglong)(puVar4 + 2) ^ *puVar4;
  puVar3 = (undefined8 *)*puVar4;
  puVar3[-1] = *puVar3;
  uVar1 = puVar3[-1];
  puVar3[-2] = in_R11;
  LOCK();
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = param_3;
  puVar3[-1] = uVar2;
  puVar3[-2] = param_3;
  puVar3[-2] = puVar3[-2] ^ 0x75ee5965;
  puVar3[-1] = uVar1;
  *puVar3 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,puVar3[-2] ^ 0x75ee5965);
  return;
}

