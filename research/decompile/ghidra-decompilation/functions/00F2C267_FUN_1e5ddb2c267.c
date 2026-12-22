/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2c267
 * RVA: 0xF2C267
 * Ghidra symbol: FUN_1e5ddb2c267
 * Signature: undefined FUN_1e5ddb2c267(void)
 */

void FUN_1e5ddb2c267(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  ulonglong unaff_R14;
  uint unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  uVar1 = unaff_retaddr ^ (uint)unaff_RSI;
  puVar6 = (ulonglong *)CONCAT44(unaff_retaddr_00,uVar1);
  *puVar6 = in_RAX & 0xffffffffffffff4c;
  puVar6[1] = *puVar6;
  *puVar6 = 0x19ff93ed;
  puVar6[-1] = 0x4ed848fa;
  puVar6[-2] = unaff_RBX;
  puVar6[-1] = puVar6[-2];
  *puVar6 = puVar6[-1];
  puVar6[-1] = puVar6[4];
  puVar6[-2] = puVar6[-1];
  puVar6[-3] = puVar6[-2];
  uVar2 = puVar6[-3];
  puVar6[-1] = puVar6[2];
  puVar6[-2] = puVar6[-1];
  uVar3 = puVar6[-2];
  puVar6[-2] = unaff_RSI;
  puVar6[-3] = (ulonglong)(puVar6 + -2);
  LOCK();
  puVar6[-2] = puVar6[-3] + 0x10;
  UNLOCK();
  puVar4 = (undefined8 *)puVar6[-2];
  puVar4[-1] = 0x75bb077f;
  puVar4[-1] = in_R10;
  puVar4[-2] = unaff_R12;
  puVar4[-2] = uVar2;
  puVar4[2] = puVar4[-2];
  puVar4[-1] = 0x3ff7722a;
  puVar4[-2] = unaff_RDI;
  puVar4[-3] = uVar3;
  puVar4[-1] = puVar4[-3];
  puVar4[4] = puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = unaff_R14 ^ CONCAT44(unaff_retaddr_00,uVar1);
  puVar4[-2] = puVar4 + -1;
  LOCK();
  puVar4[-1] = puVar4[-2] + 0x10;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = *puVar4;
  uVar2 = puVar4[-1];
  puVar4[-1] = param_2;
  puVar4[-2] = puVar4 + 1;
  puVar4[-3] = puVar4[-1];
  uVar3 = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  lVar5 = puVar4[-1];
  *(undefined8 *)(lVar5 + -0x10) = uVar2;
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -0x10) = uVar3;
  *(undefined8 *)(lVar5 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,*(undefined8 *)(lVar5 + -0x10));
  return;
}

