/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda76db6
 * RVA: 0xE76DB6
 * Ghidra symbol: FUN_1e5dda76db6
 * Signature: undefined FUN_1e5dda76db6(void)
 */

void FUN_1e5dda76db6(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 *puVar4;
  undefined8 unaff_RSI;
  undefined8 unaff_R14;
  uint unaff_retaddr;
  
  puVar4 = (undefined8 *)(ulonglong)unaff_retaddr;
  puVar4[-1] = unaff_RBX;
  *puVar4 = puVar4[-1];
  puVar4[-1] = puVar4[4];
  puVar4[-2] = puVar4[-1];
  uVar1 = puVar4[-2];
  puVar4[-1] = puVar4[2];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  uVar3 = puVar4[-3];
  puVar4[-1] = 0x7ffe8f96;
  puVar4[-2] = 0x7bdfad90;
  puVar4[-3] = uVar1;
  puVar4[-2] = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[2] = puVar4[-1];
  puVar4[-1] = unaff_RSI;
  puVar4[-2] = puVar4 + -1;
  LOCK();
  puVar4[-1] = puVar4[-2];
  UNLOCK();
  puVar2 = (undefined8 *)puVar4[-1];
  *puVar2 = uVar3;
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  uVar1 = *puVar2;
  *puVar2 = unaff_R14;
  LOCK();
  *puVar2 = puVar2 + 2;
  UNLOCK();
  puVar2 = (undefined8 *)*puVar2;
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  *puVar2 = param_1;
  puVar2[-1] = param_1;
  uVar3 = puVar2[-1];
  puVar2[-1] = uVar1;
  puVar2[-2] = param_2;
  *puVar2 = 0x1940e;
  thunk_FUN_1e5dd99b586(uVar3,puVar2[-2]);
  return;
}

