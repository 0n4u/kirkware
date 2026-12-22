/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae69c6
 * RVA: 0xEE69C6
 * Ghidra symbol: FUN_1e5ddae69c6
 * Signature: undefined FUN_1e5ddae69c6(void)
 */

void FUN_1e5ddae69c6(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-2] = in_RAX;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[-1] = in_R11;
  unaff_retaddr[-2] = unaff_retaddr + -1;
  unaff_retaddr[-3] = unaff_retaddr[-1];
  uVar2 = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  puVar3 = (undefined8 *)unaff_retaddr[-1];
  puVar3[-1] = 0x7fddbfa2;
  puVar3[-1] = unaff_RBX;
  *puVar3 = puVar3[-1];
  puVar3[-1] = puVar3[4];
  puVar3[-2] = puVar3[-1];
  puVar3[-3] = puVar3[-2];
  LOCK();
  uVar1 = puVar3[-3];
  puVar3[-3] = puVar3 + -1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-3];
  *puVar3 = puVar3[3];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  uVar4 = puVar3[-2];
  puVar3[-1] = unaff_R14;
  LOCK();
  puVar3[-1] = puVar3 + -1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  *puVar3 = uVar1;
  puVar3[1] = *puVar3;
  puVar3[4] = puVar3[1];
  puVar3[1] = unaff_RBP;
  *puVar3 = in_R10;
  puVar3[-1] = uVar4;
  puVar3[6] = puVar3[-1];
  puVar3[1] = puVar3[2];
  puVar3[1] = unaff_RSI;
  LOCK();
  puVar3[1] = puVar3 + 3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  puVar3[-2] = puVar3[-2] ^ (ulonglong)puVar3 ^ puVar3[-2];
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = param_1;
  puVar3[-1] = uVar2;
  puVar3[-2] = 0x32e909;
  *puVar3 = puVar3[-2];
  thunk_FUN_1e5dd94d2b5(param_1);
  return;
}

