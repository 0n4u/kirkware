/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbee232
 * RVA: 0xFEE232
 * Ghidra symbol: FUN_1e5ddbee232
 * Signature: undefined FUN_1e5ddbee232(void)
 */

void FUN_1e5ddbee232(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_R12;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  param_1[-1] = unaff_RBX;
  *param_1 = param_1[-1];
  param_1[-1] = param_1[4];
  param_1[-2] = param_1[-1];
  param_1[-3] = param_1[-2];
  uVar4 = param_1[-3];
  param_1[-1] = param_1[2];
  param_1[-2] = param_1[-1];
  LOCK();
  uVar1 = param_1[-2];
  param_1[-2] = param_1;
  UNLOCK();
  lVar2 = param_1[-2];
  *(undefined8 *)(lVar2 + -8) = unaff_RBP;
  *(longlong *)(lVar2 + -0x10) = lVar2 + -8;
  *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar2 + -8);
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x10);
  puVar3 = *(undefined8 **)(lVar2 + -8);
  *puVar3 = uVar4;
  puVar3[3] = *puVar3;
  *puVar3 = unaff_R12;
  puVar3[-1] = puVar3;
  LOCK();
  *puVar3 = puVar3[-1];
  UNLOCK();
  plVar5 = (longlong *)*puVar3;
  plVar5[-1] = uVar1;
  *plVar5 = plVar5[-1];
  plVar5[5] = *plVar5;
  *plVar5 = plVar5[1];
  plVar5[-1] = *plVar5;
  uVar1 = plVar5[2];
  plVar5[1] = unaff_RSI;
  *plVar5 = (longlong)plVar5;
  *plVar5 = *plVar5 + 8;
  *plVar5 = *plVar5 + 0x10;
  plVar5[-1] = plVar5[1];
  plVar5[1] = *plVar5;
  lVar2 = plVar5[1];
  *(undefined8 *)(lVar2 + -8) = uVar1;
  *(undefined8 *)(lVar2 + -0x10) = uVar1;
  *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(unaff_retaddr);
  return;
}

