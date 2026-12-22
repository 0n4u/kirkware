/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6940e
 * RVA: 0x106940E
 * Ghidra symbol: FUN_1e5ddc6940e
 * Signature: undefined FUN_1e5ddc6940e(void)
 */

void FUN_1e5ddc6940e(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  int unaff_ESI;
  undefined8 *puVar4;
  undefined8 in_R11;
  undefined8 unaff_R12;
  ulonglong unaff_R14;
  undefined8 unaff_retaddr;
  
  puVar4 = (undefined8 *)(ulonglong)(unaff_ESI + 8);
  LOCK();
  UNLOCK();
  *puVar4 = param_3;
  LOCK();
  uVar1 = *puVar4;
  *puVar4 = puVar4;
  UNLOCK();
  puVar3 = (ulonglong *)*puVar4;
  puVar3[-1] = in_RAX;
  *puVar3 = puVar3[-1];
  puVar3[3] = *puVar3;
  *puVar3 = 0x7f5f40f1;
  puVar3[-1] = unaff_RBX;
  *puVar3 = puVar3[-1];
  puVar3[5] = *puVar3;
  *puVar3 = unaff_R14;
  *puVar3 = *puVar3 ^ (ulonglong)(puVar3 + 2) ^ *puVar3;
  puVar4 = (undefined8 *)*puVar3;
  puVar4[-1] = *puVar4;
  puVar4[-2] = unaff_R12;
  LOCK();
  uVar2 = puVar4[-2];
  puVar4[-2] = puVar4;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-2];
  *puVar4 = unaff_retaddr;
  LOCK();
  *puVar4 = puVar4;
  UNLOCK();
  puVar4 = (undefined8 *)*puVar4;
  *puVar4 = in_R11;
  puVar4[-1] = in_R11;
  puVar4[-1] = uVar2;
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,uVar1);
  return;
}

