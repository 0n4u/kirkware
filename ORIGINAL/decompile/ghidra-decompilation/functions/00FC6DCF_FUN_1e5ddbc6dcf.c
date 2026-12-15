/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc6dcf
 * RVA: 0xFC6DCF
 * Ghidra symbol: FUN_1e5ddbc6dcf
 * Signature: undefined FUN_1e5ddbc6dcf(void)
 */

void FUN_1e5ddbc6dcf(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = 0xb2;
  unaff_retaddr[-1] = unaff_R13;
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-3] = unaff_R13;
  unaff_retaddr[-3] = unaff_retaddr[-3] + 0x7bf7778c;
  lVar2 = unaff_retaddr[-3];
  uVar3 = unaff_retaddr[-2];
  unaff_retaddr[-2] = param_2;
  unaff_retaddr[-1] = 0x100659b;
  uVar4 = unaff_retaddr[-2];
  unaff_retaddr[-2] = in_R11;
  unaff_retaddr[-3] = unaff_retaddr + -2;
  unaff_retaddr[-4] = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_retaddr[-3];
  puVar5 = (undefined8 *)unaff_retaddr[-2];
  *puVar5 = in_RAX;
  puVar5[-1] = unaff_R14;
  puVar5[-2] = puVar5 + -1;
  LOCK();
  puVar5[-1] = puVar5[-2];
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-1];
  puVar5[-1] = 0x39e784e5;
  puVar5[-1] = uVar3;
  *puVar5 = puVar5[-1];
  puVar5[-1] = puVar5[4];
  puVar5[-2] = puVar5[-1];
  uVar1 = puVar5[-2];
  puVar5[-2] = uVar4;
  LOCK();
  uVar3 = puVar5[-2];
  puVar5[-2] = puVar5;
  UNLOCK();
  lVar6 = puVar5[-2];
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + 0x10);
  *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar6 + -8);
  uVar4 = *(undefined8 *)(lVar6 + -0x10);
  *(longlong *)(lVar6 + -8) = lVar2 + -0x7bf7778c;
  LOCK();
  *(longlong *)(lVar6 + -8) = lVar6 + -8;
  UNLOCK();
  puVar5 = *(undefined8 **)(lVar6 + -8);
  puVar5[-1] = uVar1;
  *puVar5 = puVar5[-1];
  puVar5[3] = *puVar5;
  *puVar5 = 0x7d91b98d;
  puVar5[-2] = uVar4;
  puVar5[-1] = puVar5[-2];
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  lVar2 = puVar5[-1];
  puVar5[-1] = unaff_RDI;
  LOCK();
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  plVar7 = (longlong *)puVar5[-1];
  *plVar7 = plVar7[1];
  *plVar7 = lVar2;
  LOCK();
  *plVar7 = (longlong)(plVar7 + 2);
  UNLOCK();
  lVar2 = *plVar7;
  *(undefined8 *)(lVar2 + -8) = in_R10;
  *(undefined8 *)(lVar2 + -0x10) = 0x63fbedb0;
  *(undefined8 *)(lVar2 + -0x10) = uVar3;
  *(undefined8 *)(lVar2 + -0x18) = param_1;
  *(undefined8 *)(lVar2 + -0x20) = 0x332552;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x20);
  thunk_FUN_1e5dd9a3586(*(undefined8 *)(lVar2 + -0x18),*(undefined8 *)(lVar2 + -0x10));
  return;
}

