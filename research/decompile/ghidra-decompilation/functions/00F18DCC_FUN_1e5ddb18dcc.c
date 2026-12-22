/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb18dcc
 * RVA: 0xF18DCC
 * Ghidra symbol: FUN_1e5ddb18dcc
 * Signature: undefined FUN_1e5ddb18dcc(void)
 */

void FUN_1e5ddb18dcc(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  char in_CF;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = unaff_R15;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_R14;
  *unaff_retaddr = 0xf7fc57;
  uVar1 = unaff_retaddr[-1];
  unaff_retaddr[-1] = 0x6d7acd56;
  unaff_retaddr[-3] = 0x5bff3898;
  unaff_retaddr[-3] = CONCAT71((int7)((ulonglong)in_RAX >> 8),((char)in_RAX + -0x24) - in_CF);
  unaff_retaddr[-2] = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[-2] = 0x5cfffdcb;
  unaff_retaddr[-3] = uVar1;
  unaff_retaddr[-4] = unaff_RBX;
  unaff_retaddr[-2] = unaff_retaddr[-4];
  unaff_retaddr[-3] = unaff_retaddr[2];
  unaff_retaddr[-4] = unaff_retaddr[-3];
  unaff_retaddr[-5] = unaff_retaddr[-4];
  uVar1 = unaff_retaddr[-5];
  unaff_retaddr[-3] = *unaff_retaddr;
  unaff_retaddr[-4] = unaff_retaddr[-3];
  unaff_retaddr[-5] = unaff_retaddr[-4];
  uVar2 = unaff_retaddr[-5];
  unaff_retaddr[-4] = unaff_R12;
  LOCK();
  unaff_retaddr[-4] = unaff_retaddr + -4;
  UNLOCK();
  puVar3 = (undefined8 *)unaff_retaddr[-4];
  *puVar3 = uVar1;
  puVar3[1] = *puVar3;
  puVar3[4] = puVar3[1];
  puVar3[-1] = uVar2;
  *puVar3 = puVar3[-1];
  puVar3[1] = *puVar3;
  puVar3[6] = puVar3[1];
  puVar3[1] = puVar3[2];
  puVar3[1] = unaff_RSI;
  LOCK();
  puVar3[1] = puVar3 + 3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  *puVar3 = 0x7acb225b;
  puVar3[-1] = unaff_RBP;
  *puVar3 = puVar3[-1];
  puVar3[-1] = unaff_RBP;
  puVar3[-1] = puVar3[-1] + -0x7ffef25a;
  *puVar3 = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

