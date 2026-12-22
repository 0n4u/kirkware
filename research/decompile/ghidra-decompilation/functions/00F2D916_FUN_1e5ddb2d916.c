/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2d916
 * RVA: 0xF2D916
 * Ghidra symbol: FUN_1e5ddb2d916
 * Signature: undefined FUN_1e5ddb2d916(void)
 */

void FUN_1e5ddb2d916(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 in_RAX;
  int unaff_EDI;
  undefined8 *puVar4;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  
  puVar4 = (undefined8 *)(ulonglong)(unaff_EDI + 8);
  LOCK();
  UNLOCK();
  *puVar4 = puVar4[3];
  uVar1 = *puVar4;
  puVar4[-1] = unaff_R14;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = 0x17e75231;
  puVar4[-2] = unaff_R12;
  puVar4[-1] = puVar4[-2];
  puVar4[-2] = in_RAX;
  puVar4[-2] = puVar4[-2] + -0x6f95a66b;
  puVar4[2] = puVar4[-2] + 0x6f95a66b;
  puVar4[-2] = 0x5f7e3fc8;
  puVar4[-3] = uVar1;
  puVar4[-2] = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[4] = puVar4[-1];
  puVar4[-1] = *puVar4;
  uVar2 = puVar4[-1];
  puVar4[-1] = in_R11;
  LOCK();
  uVar1 = puVar4[-1];
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = uVar2;
  puVar4[-2] = puVar4 + -1;
  LOCK();
  uVar2 = puVar4[-1];
  puVar4[-1] = puVar4[-2] + 0x10;
  UNLOCK();
  lVar3 = puVar4[-1];
  *(undefined8 *)(lVar3 + -8) = 0x5ef52c76;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x10) = uVar2;
  *(undefined8 *)(lVar3 + -0x18) = 0x333fbc;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x18);
  thunk_FUN_1e5dd97624d();
  return;
}

