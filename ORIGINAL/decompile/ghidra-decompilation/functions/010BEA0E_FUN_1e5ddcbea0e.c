/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcbea0e
 * RVA: 0x10BEA0E
 * Ghidra symbol: FUN_1e5ddcbea0e
 * Signature: undefined FUN_1e5ddcbea0e(void)
 */

void FUN_1e5ddcbea0e(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_R13;
  longlong unaff_R14;
  undefined8 *puVar3;
  undefined8 unaff_R15;
  
  puVar3 = (undefined8 *)(unaff_R14 + 0x10);
  LOCK();
  UNLOCK();
  *puVar3 = 0x4fefbf4f;
  *(undefined8 *)(unaff_R14 + 8) = 0x3dff9b56;
  *(undefined8 *)(unaff_R14 + 8) = in_RAX;
  *puVar3 = *(undefined8 *)(unaff_R14 + 8);
  *(undefined8 *)(unaff_R14 + 0x28) = *puVar3;
  *(undefined8 *)(unaff_R14 + 8) = unaff_RSI;
  LOCK();
  *(longlong *)(unaff_R14 + 8) = unaff_R14 + 8;
  UNLOCK();
  puVar3 = *(undefined8 **)(unaff_R14 + 8);
  *puVar3 = unaff_RBX;
  puVar3[1] = *puVar3;
  puVar3[6] = puVar3[1];
  puVar3[1] = puVar3[2];
  *puVar3 = puVar3[1];
  puVar3[2] = 0x62ea72f5;
  puVar3[2] = param_3;
  puVar3[1] = puVar3 + 4;
  *puVar3 = puVar3[2];
  uVar2 = *puVar3;
  puVar3[2] = puVar3[1];
  lVar1 = puVar3[2];
  *(undefined8 *)(lVar1 + -8) = unaff_RBP;
  *(undefined8 *)(lVar1 + -0x10) = unaff_R15;
  *(undefined8 *)(lVar1 + -0x18) = unaff_RBP;
  *(undefined8 *)(lVar1 + -0x10) = unaff_R13;
  *(undefined8 *)(lVar1 + -8) = 0x346952;
  thunk_FUN_1e5dd9a5586(param_1,param_2,uVar2);
  return;
}

