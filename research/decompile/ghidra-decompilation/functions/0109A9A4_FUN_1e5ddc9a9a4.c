/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9a9a4
 * RVA: 0x109A9A4
 * Ghidra symbol: FUN_1e5ddc9a9a4
 * Signature: undefined FUN_1e5ddc9a9a4(void)
 */

void FUN_1e5ddc9a9a4(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 unaff_R12;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_R12;
  *unaff_retaddr = 0x5a;
  unaff_retaddr[-1] = unaff_RBP;
  unaff_retaddr[-2] = 0x2a7bcd26;
  unaff_retaddr[-2] = unaff_RBP;
  uVar5 = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_RSI;
  unaff_retaddr[-1] = 0x10b1cfe;
  unaff_retaddr[-3] = 0x2f656574;
  unaff_retaddr[-4] = in_RAX | 0x24;
  unaff_retaddr[-3] = unaff_retaddr[-4];
  unaff_retaddr[-2] = unaff_retaddr[-3];
  unaff_retaddr[-3] = unaff_R12;
  LOCK();
  unaff_retaddr[-3] = unaff_retaddr + -3;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_retaddr[-3];
  puVar2[-1] = 0x6ee76e69;
  puVar2[-1] = unaff_RBX;
  *puVar2 = puVar2[-1];
  puVar2[-1] = puVar2[4];
  puVar2[-2] = puVar2[-1];
  LOCK();
  uVar1 = puVar2[-2];
  puVar2[-2] = puVar2;
  UNLOCK();
  lVar3 = puVar2[-2];
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  uVar4 = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -0x10) = unaff_RDI;
  *(longlong *)(lVar3 + -0x18) = lVar3 + -0x18;
  *(longlong *)(lVar3 + -0x18) = *(longlong *)(lVar3 + -0x18) + 8;
  LOCK();
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x18) + 0x10;
  UNLOCK();
  puVar2 = *(undefined8 **)(lVar3 + -0x10);
  puVar2[-1] = 0x5ef78cd9;
  puVar2[-3] = uVar1;
  puVar2[-2] = puVar2[-3];
  puVar2[-1] = puVar2[-2];
  puVar2[2] = puVar2[-1];
  puVar2[-1] = 0x355ee771;
  puVar2[-2] = 0x7eff7e5f;
  puVar2[-3] = uVar4;
  puVar2[-2] = puVar2[-3];
  puVar2[-1] = puVar2[-2];
  puVar2[4] = puVar2[-1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = uVar1;
  puVar2[-3] = puVar2 + -2;
  LOCK();
  puVar2[-2] = puVar2[-3] + 0x10;
  UNLOCK();
  plVar6 = (longlong *)puVar2[-2];
  *plVar6 = plVar6[1];
  *plVar6 = param_1;
  LOCK();
  lVar3 = *plVar6;
  *plVar6 = (longlong)(plVar6 + 2);
  UNLOCK();
  lVar7 = *plVar6;
  *(undefined8 *)(lVar7 + -8) = param_4;
  LOCK();
  uVar1 = *(undefined8 *)(lVar7 + -8);
  *(longlong *)(lVar7 + -8) = lVar7 + -8;
  UNLOCK();
  puVar2 = *(undefined8 **)(lVar7 + -8);
  puVar2[-1] = uVar5;
  *puVar2 = puVar2[-1];
  puVar2[-1] = uVar5;
  *puVar2 = 0x339866;
  thunk_FUN_1e5dd999586(lVar3,param_2,param_3,uVar1);
  return;
}

