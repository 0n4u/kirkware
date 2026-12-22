/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb60a9a
 * RVA: 0xF60A9A
 * Ghidra symbol: FUN_1e5ddb60a9a
 * Signature: undefined FUN_1e5ddb60a9a(void)
 */

void FUN_1e5ddb60a9a(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong in_RAX;
  undefined8 unaff_RBX;
  longlong unaff_RSI;
  longlong *in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  
  *(byte *)(param_2 + 0x68) = *(byte *)(param_2 + 0x68) | (byte)unaff_RBX;
  *(char *)(unaff_RSI * 2 + 0x49524164) = (char)param_2;
  *in_R10 = in_RAX;
  in_R10[1] = *in_R10;
  *in_R10 = 0x7ffe8f7f;
  *in_R10 = param_1;
  in_R10[-1] = (longlong)in_R10;
  LOCK();
  lVar1 = *in_R10;
  *in_R10 = in_R10[-1];
  UNLOCK();
  puVar2 = (undefined8 *)*in_R10;
  *puVar2 = unaff_RBX;
  puVar2[-1] = puVar2[4];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  uVar3 = puVar2[-3];
  puVar2[-1] = puVar2[2];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  uVar4 = puVar2[-3];
  puVar2[-1] = unaff_R13;
  puVar2[-2] = puVar2 + -1;
  LOCK();
  puVar2[-1] = puVar2[-2];
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  puVar2[-1] = uVar3;
  *puVar2 = puVar2[-1];
  puVar2[3] = *puVar2;
  *puVar2 = 0x6fab450b;
  puVar2[-1] = 0x7bfe96e9;
  puVar2[-2] = uVar4;
  puVar2[-1] = puVar2[-2];
  *puVar2 = puVar2[-1];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  puVar2[-1] = unaff_R15;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  *puVar2 = puVar2[1];
  puVar2[-1] = *puVar2;
  puVar2[1] = unaff_R14;
  *puVar2 = param_4;
  puVar2[-1] = unaff_R14;
  puVar2[-1] = puVar2[-1] ^ 0x741b2349;
  puVar2[-1] = unaff_RSI;
  puVar2[1] = 0x332bb6;
  thunk_FUN_1e5dd99d586(lVar1,(ulonglong)&stack0x00000000 & 0xffffffff,param_3,*puVar2);
  return;
}

