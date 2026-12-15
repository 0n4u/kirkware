/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb646bd
 * RVA: 0xF646BD
 * Ghidra symbol: FUN_1e5ddb646bd
 * Signature: undefined FUN_1e5ddb646bd(void)
 */

void FUN_1e5ddb646bd(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 in_RAX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  longlong in_R10;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R10 + -8) = *(undefined8 *)(in_R10 + 0x10);
  *(undefined8 *)(in_R10 + -0x10) = *(undefined8 *)(in_R10 + -8);
  *(undefined8 *)(in_R10 + -0x10) = *(undefined8 *)(in_R10 + -0x10);
  LOCK();
  uVar1 = *(undefined8 *)(in_R10 + -0x10);
  *(longlong *)(in_R10 + -0x10) = in_R10;
  UNLOCK();
  lVar2 = *(longlong *)(in_R10 + -0x10);
  *(undefined8 *)(lVar2 + -0x18) = in_RAX;
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -0x18);
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar2 + -8);
  *(undefined8 *)(lVar2 + -8) = unaff_RDI;
  LOCK();
  *(longlong *)(lVar2 + -8) = lVar2 + -8;
  UNLOCK();
  plVar3 = *(longlong **)(lVar2 + -8);
  plVar3[-1] = uVar1;
  *plVar3 = plVar3[-1];
  plVar3[5] = *plVar3;
  *plVar3 = plVar3[1];
  plVar3[-1] = *plVar3;
  plVar3[1] = plVar3[2];
  plVar3[1] = plVar3[-1];
  *plVar3 = (longlong)(plVar3 + 1);
  LOCK();
  uVar1 = plVar3[1];
  plVar3[1] = *plVar3 + 0x10;
  UNLOCK();
  lVar2 = plVar3[1];
  *(undefined8 *)(lVar2 + -8) = uVar1;
  *(undefined8 *)(lVar2 + -0x10) = unaff_RSI;
  *(undefined8 *)(lVar2 + -0x10) = 0x6bdb67f1;
  *(undefined8 *)(lVar2 + -0x10) = param_2;
  *(undefined8 *)(lVar2 + -8) = 0x333fbc;
  thunk_FUN_1e5dd97624d(param_1,*(undefined8 *)(lVar2 + -0x10));
  return;
}

