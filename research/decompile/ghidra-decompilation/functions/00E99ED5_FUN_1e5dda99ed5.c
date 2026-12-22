/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda99ed5
 * RVA: 0xE99ED5
 * Ghidra symbol: FUN_1e5dda99ed5
 * Signature: undefined FUN_1e5dda99ed5(void)
 */

void FUN_1e5dda99ed5(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  ulonglong in_R10;
  undefined8 unaff_R15;
  char in_CF;
  ulonglong unaff_retaddr;
  
  puVar1 = (undefined8 *)(unaff_retaddr ^ in_R10);
  *puVar1 = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '$' + in_CF);
  puVar1[-3] = unaff_RBX;
  puVar1[-2] = puVar1[-3];
  puVar1[-1] = puVar1[-2];
  puVar1[-2] = puVar1[3];
  puVar1[-3] = puVar1[-2];
  puVar1[-4] = puVar1[-3];
  uVar3 = puVar1[-4];
  puVar1[-2] = puVar1[1];
  puVar1[-3] = puVar1[-2];
  puVar1[-4] = puVar1[-3];
  uVar4 = puVar1[-4];
  puVar1[-2] = 0x7dfe997a;
  puVar1[-2] = unaff_R15;
  LOCK();
  uVar2 = puVar1[-2];
  puVar1[-2] = puVar1 + -2;
  UNLOCK();
  puVar1 = (undefined8 *)puVar1[-2];
  *puVar1 = uVar3;
  puVar1[3] = *puVar1;
  *puVar1 = unaff_RSI;
  LOCK();
  *puVar1 = puVar1;
  UNLOCK();
  puVar5 = (ulonglong *)*puVar1;
  puVar5[-1] = uVar4;
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = 0x36ead50a;
  *puVar5 = unaff_retaddr;
  puVar5[-1] = (ulonglong)(puVar5 + 2);
  puVar5[-2] = *puVar5;
  *puVar5 = puVar5[-1];
  puVar1 = (undefined8 *)*puVar5;
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = uVar2;
  puVar1[-1] = uVar2;
  puVar1[-1] = puVar1[-1] ^ 0x74f52557;
  puVar1[-1] = unaff_RDI;
  *puVar1 = 0x318c1a;
  thunk_FUN_1e5dd99b586();
  return;
}

