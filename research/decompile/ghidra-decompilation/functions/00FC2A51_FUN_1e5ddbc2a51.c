/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc2a51
 * RVA: 0xFC2A51
 * Ghidra symbol: FUN_1e5ddbc2a51
 * Signature: undefined FUN_1e5ddbc2a51(void)
 */

void FUN_1e5ddbc2a51(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  uint in_EAX;
  ulonglong uVar13;
  undefined8 unaff_RBX;
  int unaff_EBP;
  ulonglong uVar14;
  longlong unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  *(uint *)(unaff_RSI + 0x54888d8) = *(uint *)(unaff_RSI + 0x54888d8) | (uint)unaff_RDI;
  uVar14 = (ulonglong)(unaff_EBP + *param_1 + (uint)(0x8e71c7ed < in_EAX));
  uVar13 = (ulonglong)(in_EAX + 0x718e3812) ^ 0x5f;
  LOCK();
  puVar1 = (undefined1 *)(uVar13 + 0x6f9ff3ed + uVar14 * 2);
  uVar2 = *puVar1;
  *puVar1 = (char)unaff_RBX;
  UNLOCK();
  *unaff_retaddr = unaff_R14;
  unaff_retaddr[-1] = 0x7df38b2f;
  unaff_retaddr[-1] = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar2);
  *unaff_retaddr = 0x4c;
  uVar7 = unaff_retaddr[-1];
  unaff_retaddr[-2] = param_1;
  LOCK();
  uVar3 = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_retaddr + -2;
  UNLOCK();
  puVar8 = (ulonglong *)unaff_retaddr[-2];
  *puVar8 = uVar13;
  puVar8[1] = *puVar8;
  puVar8[1] = 0x103ecb0;
  *puVar8 = 0x6fc7ebea;
  puVar8[-1] = param_2;
  puVar8[-2] = unaff_RDI;
  uVar9 = puVar8[-2];
  puVar8[-2] = uVar13;
  *puVar8 = puVar8[-2];
  uVar10 = puVar8[-1];
  puVar8[-1] = 0x75d734d8;
  puVar8[-2] = 0x7fbee719;
  puVar8[-3] = 0x6efe9371;
  puVar8[-3] = uVar7;
  puVar8[-2] = puVar8[-3];
  puVar8[-1] = puVar8[-2];
  puVar8[-2] = puVar8[3];
  puVar8[-3] = puVar8[-2];
  uVar7 = puVar8[-3];
  puVar8[-3] = unaff_RSI;
  LOCK();
  puVar8[-3] = (ulonglong)(puVar8 + -1);
  UNLOCK();
  lVar4 = puVar8[-3];
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  lVar5 = *(longlong *)(lVar4 + -8);
  *(undefined8 *)(lVar4 + -0x10) = uVar7;
  *(longlong *)(lVar4 + -0x18) = lVar4 + -0x10;
  LOCK();
  uVar7 = *(undefined8 *)(lVar4 + -0x10);
  *(longlong *)(lVar4 + -0x10) = *(longlong *)(lVar4 + -0x18) + 0x10;
  UNLOCK();
  lVar4 = *(longlong *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = 0x3f5d38c3;
  *(undefined8 *)(lVar4 + -0x18) = uVar7;
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -0x18);
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + -8);
  *(ulonglong *)(lVar4 + -8) = uVar14;
  LOCK();
  uVar7 = *(undefined8 *)(lVar4 + -8);
  *(longlong *)(lVar4 + -8) = lVar4 + -8;
  UNLOCK();
  plVar11 = *(longlong **)(lVar4 + -8);
  plVar11[-1] = param_4;
  plVar11[-2] = in_R10;
  *plVar11 = lVar5;
  uVar12 = plVar11[-1];
  plVar11[5] = *plVar11;
  *plVar11 = plVar11[1];
  lVar4 = *plVar11;
  *plVar11 = plVar11[-2];
  plVar11[-1] = (longlong)plVar11;
  LOCK();
  *plVar11 = plVar11[-1] + 0x10;
  UNLOCK();
  puVar6 = (undefined8 *)*plVar11;
  puVar6[-1] = *puVar6;
  puVar6[-2] = uVar12;
  LOCK();
  uVar12 = puVar6[-2];
  puVar6[-2] = puVar6;
  UNLOCK();
  lVar5 = puVar6[-2];
  *(longlong *)(lVar5 + -8) = lVar4;
  LOCK();
  *(longlong *)(lVar5 + -8) = lVar5 + 8;
  UNLOCK();
  lVar4 = *(longlong *)(lVar5 + -8);
  *(undefined8 *)(lVar4 + -8) = uVar9;
  *(undefined8 *)(lVar4 + -0x10) = 0x277e7671;
  *(undefined8 *)(lVar4 + -0x10) = unaff_R12;
  *(undefined8 *)(lVar4 + -0x18) = uVar7;
  *(undefined8 *)(lVar4 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar3,uVar10,param_3,uVar12);
  return;
}

