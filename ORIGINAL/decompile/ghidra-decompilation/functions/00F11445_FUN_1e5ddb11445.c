/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb11445
 * RVA: 0xF11445
 * Ghidra symbol: FUN_1e5ddb11445
 * Signature: undefined FUN_1e5ddb11445(void)
 */

void FUN_1e5ddb11445(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R14;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  puVar3 = (undefined8 *)CONCAT44(unaff_retaddr_00,(int)unaff_RSI);
  puVar3[-1] = unaff_RBP;
  *puVar3 = in_RAX;
  puVar3[-1] = in_R11;
  puVar3[-2] = puVar3 + -1;
  LOCK();
  uVar1 = puVar3[-1];
  puVar3[-1] = puVar3[-2];
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = unaff_RBX;
  *puVar3 = puVar3[-1];
  puVar3[-1] = puVar3[4];
  puVar3[-2] = puVar3[-1];
  uVar2 = puVar3[-2];
  puVar3[-2] = uVar1;
  LOCK();
  puVar3[-2] = puVar3;
  UNLOCK();
  lVar4 = puVar3[-2];
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
  uVar1 = *(undefined8 *)(lVar4 + -0x10);
  *(ulonglong *)(lVar4 + -0x10) = CONCAT44((int)((ulonglong)unaff_RSI >> 0x20),unaff_retaddr);
  LOCK();
  *(longlong *)(lVar4 + -0x10) = lVar4;
  UNLOCK();
  puVar3 = *(undefined8 **)(lVar4 + -0x10);
  puVar3[-1] = 0x7ff9761f;
  puVar3[-2] = 0x7d5f0607;
  puVar3[-3] = uVar2;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[2] = puVar3[-1];
  puVar3[-1] = 0x4f7d84c0;
  puVar3[-2] = 0x7ddffb2c;
  puVar3[-3] = uVar1;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[4] = puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  puVar3[-2] = unaff_R14;
  LOCK();
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = puVar3[1];
  uVar1 = *puVar3;
  puVar3[-1] = unaff_RDI;
  LOCK();
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = uVar1;
  *puVar3 = puVar3[-1];
  puVar3[-1] = 0x70f3526a;
  puVar3[-1] = uVar1;
  puVar3[-1] = puVar3[-1] + 0x3bac6d93;
  *puVar3 = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

