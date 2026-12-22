/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf144a
 * RVA: 0xFF144A
 * Ghidra symbol: FUN_1e5ddbf144a
 * Signature: undefined FUN_1e5ddbf144a(void)
 */

void FUN_1e5ddbf144a(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 unaff_RBX;
  undefined8 *puVar6;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  uint unaff_retaddr;
  
  puVar6 = (undefined8 *)(ulonglong)unaff_retaddr;
  *puVar6 = unaff_RBX;
  puVar6[-1] = puVar6[4];
  puVar6[-2] = puVar6[-1];
  puVar6[-3] = puVar6[-2];
  uVar3 = puVar6[-3];
  puVar6[-1] = puVar6[2];
  uVar2 = puVar6[-1];
  puVar6[-2] = unaff_RBP;
  puVar6[-3] = puVar6;
  puVar6[-4] = puVar6[-2];
  puVar6[-2] = puVar6[-3];
  lVar4 = puVar6[-2];
  *(undefined8 *)(lVar4 + -8) = unaff_R15;
  *(longlong *)(lVar4 + -0x10) = lVar4 + -8;
  LOCK();
  uVar1 = *(undefined8 *)(lVar4 + -8);
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
  UNLOCK();
  puVar5 = *(undefined8 **)(lVar4 + -8);
  puVar5[-1] = uVar3;
  *puVar5 = puVar5[-1];
  puVar5[3] = *puVar5;
  *puVar5 = 0x7f9f49b5;
  puVar5[-1] = unaff_RDI;
  puVar5[-2] = uVar1;
  puVar5[-2] = uVar2;
  *puVar5 = puVar5[-2];
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  puVar5[-1] = unaff_RSI;
  LOCK();
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-1];
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  puVar5[1] = param_3;
  *puVar5 = puVar5[-1];
  puVar5[-1] = param_3;
  puVar5[-1] = puVar5[-1] + -0x656f86ec;
  *puVar5 = unaff_R14;
  puVar5[1] = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,puVar5[-1] + 0x656f86ec);
  return;
}

