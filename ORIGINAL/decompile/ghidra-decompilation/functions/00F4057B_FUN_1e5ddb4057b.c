/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb4057b
 * RVA: 0xF4057B
 * Ghidra symbol: FUN_1e5ddb4057b
 * Signature: undefined FUN_1e5ddb4057b(void)
 */

void FUN_1e5ddb4057b(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  lVar5 = CONCAT44(unaff_retaddr_00,(int)unaff_RSI);
  *(undefined8 *)(lVar5 + -0x10) = 0x67f7b57c;
  *(ulonglong *)(lVar5 + -0x10) = CONCAT44((int)((ulonglong)unaff_RSI >> 0x20),unaff_retaddr);
  *(undefined8 *)(lVar5 + -0x18) = unaff_R12;
  *(undefined8 *)(lVar5 + -8) = unaff_RBX;
  uVar1 = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + 0x18);
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -0x20) = *(undefined8 *)(lVar5 + -0x18);
  uVar3 = *(undefined8 *)(lVar5 + -0x20);
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -0x10);
  uVar4 = *(undefined8 *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + -0x18) = in_R10;
  *(longlong *)(lVar5 + -0x20) = lVar5 + -8;
  *(undefined8 *)(lVar5 + -0x28) = *(undefined8 *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -0x20);
  lVar5 = *(longlong *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + -0x18) = uVar3;
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -0x10) = uVar1;
  *(undefined8 *)(lVar5 + -0x18) = unaff_R14;
  *(undefined8 *)(lVar5 + -8) = uVar4;
  *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = 0x276f65d2;
  *(undefined8 *)(lVar5 + -8) = in_R11;
  *(longlong *)(lVar5 + -0x10) = lVar5 + -8;
  LOCK();
  *(longlong *)(lVar5 + -8) = *(longlong *)(lVar5 + -0x10) + 0x10;
  UNLOCK();
  puVar2 = *(undefined8 **)(lVar5 + -8);
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  puVar2[-1] = puVar2[-2];
  *puVar2 = puVar2[-1];
  puVar2[-1] = param_1;
  *puVar2 = 0x32ee89;
  thunk_FUN_1e5dd97b586(puVar2[-1]);
  return;
}

