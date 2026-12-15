/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddace428
 * RVA: 0xECE428
 * Ghidra symbol: FUN_1e5ddace428
 * Signature: undefined FUN_1e5ddace428(void)
 */

void FUN_1e5ddace428(void)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 unaff_RBX;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 *local_res8;
  
  *local_res8 = unaff_RBX;
  local_res8[-1] = local_res8[4];
  local_res8[-2] = local_res8[-1];
  uVar3 = local_res8[-2];
  local_res8[-2] = unaff_R13;
  LOCK();
  uVar1 = local_res8[-2];
  local_res8[-2] = local_res8;
  UNLOCK();
  lVar2 = local_res8[-2];
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -8);
  uVar4 = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = unaff_R14;
  LOCK();
  *(longlong *)(lVar2 + -0x10) = lVar2;
  UNLOCK();
  lVar5 = *(longlong *)(lVar2 + -0x10);
  *(undefined8 *)(lVar5 + -0x10) = 0x7bcc8a8d;
  *(undefined8 *)(lVar5 + -0x18) = uVar3;
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = unaff_R15;
  LOCK();
  lVar2 = *(longlong *)(lVar5 + -8);
  *(longlong *)(lVar5 + -8) = lVar5 + -8;
  UNLOCK();
  plVar6 = *(longlong **)(lVar5 + -8);
  plVar6[-1] = uVar4;
  *plVar6 = plVar6[-1];
  plVar6[5] = *plVar6;
  *plVar6 = plVar6[1];
  *plVar6 = lVar2;
  plVar6[-1] = (longlong)plVar6;
  LOCK();
  lVar2 = *plVar6;
  *plVar6 = plVar6[-1] + 0x10;
  UNLOCK();
  puVar7 = (undefined8 *)*plVar6;
  puVar7[-1] = *puVar7;
  puVar7[-2] = puVar7[-1];
  puVar7[-1] = lVar2;
  LOCK();
  puVar7[-1] = puVar7 + 1;
  UNLOCK();
  lVar2 = puVar7[-1];
  *(undefined8 *)(lVar2 + -8) = 0x3fded3fa;
  *(undefined8 *)(lVar2 + -0x18) = uVar1;
  *(undefined8 *)(lVar2 + -0x10) = in_R11;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -8) = 0x32e0b0;
  thunk_FUN_1e5dd99d586();
  return;
}

