/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf2ddf
 * RVA: 0xFF2DDF
 * Ghidra symbol: FUN_1e5ddbf2ddf
 * Signature: undefined FUN_1e5ddbf2ddf(void)
 */

void FUN_1e5ddbf2ddf(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char *in_RAX;
  undefined8 *unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  unaff_RBX[-2] = 0x5f154e46;
  unaff_RBX[-2] = in_RAX;
  unaff_RBX[-1] = unaff_RBX[-2];
  unaff_RBX[2] = unaff_RBX[-1];
  unaff_RBX[-1] = 0x4fe6a294;
  unaff_RBX[-2] = unaff_retaddr;
  unaff_RBX[-1] = unaff_RBX[-2];
  unaff_RBX[4] = unaff_RBX[-1];
  unaff_RBX[-1] = *unaff_RBX;
  unaff_RBX[-1] = unaff_RSI;
  unaff_RBX[-2] = unaff_RBX + -1;
  LOCK();
  unaff_RBX[-1] = unaff_RBX[-2] + 0x10;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_RBX[-1];
  puVar2[-1] = *puVar2;
  uVar1 = puVar2[-1];
  puVar2[-1] = in_R10;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  lVar3 = puVar2[-1];
  *(undefined8 *)(lVar3 + -8) = uVar1;
  *(undefined8 *)(lVar3 + -0x10) = in_R11;
  *(undefined8 *)(lVar3 + -0x18) = unaff_RBP;
  *(undefined8 *)(lVar3 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

