/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb3f10b
 * RVA: 0xF3F10B
 * Ghidra symbol: FUN_1e5ddb3f10b
 * Signature: undefined FUN_1e5ddb3f10b(void)
 */

void FUN_1e5ddb3f10b(int param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  longlong *plVar6;
  longlong in_RAX;
  ulonglong uVar7;
  undefined8 unaff_RBX;
  longlong unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 in_R11;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_4 = in_RAX;
  param_4[1] = *param_4;
  *param_4 = 0x7affe5b6;
  *param_4 = unaff_RBP;
  LOCK();
  *param_4 = (longlong)param_4;
  UNLOCK();
  puVar2 = (undefined8 *)*param_4;
  *puVar2 = unaff_RBX;
  puVar2[-1] = puVar2[4];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  puVar2[-1] = puVar2[2];
  uVar3 = puVar2[-1];
  puVar2[-2] = 0x7de77038;
  puVar2[-2] = unaff_R15;
  LOCK();
  uVar1 = puVar2[-2];
  puVar2[-2] = puVar2;
  UNLOCK();
  lVar4 = puVar2[-2];
  *(undefined8 *)(lVar4 + -8) = puVar2[-3];
  uVar7 = lVar4 - 8U ^ *(ulonglong *)(lVar4 + -8);
  *(ulonglong *)(lVar4 + -8) = *(ulonglong *)(lVar4 + -8) ^ uVar7;
  puVar5 = *(ulonglong **)(lVar4 + -8);
  *puVar5 = uVar7 ^ *(ulonglong *)(lVar4 + -8);
  puVar5[3] = *puVar5;
  *puVar5 = 0x4fd91ec1;
  puVar5[-1] = 0x5ff75fec;
  puVar5[-2] = in_R11;
  puVar5[-1] = uVar3;
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  puVar5[-1] = unaff_RSI;
  LOCK();
  puVar5[-1] = (ulonglong)(puVar5 + 1);
  UNLOCK();
  plVar6 = (longlong *)puVar5[-1];
  *plVar6 = plVar6[1];
  *plVar6 = param_2;
  plVar6[-1] = (longlong)(plVar6 + 2);
  plVar6[-2] = *plVar6;
  uVar3 = plVar6[-2];
  *plVar6 = plVar6[-1];
  lVar4 = *plVar6;
  *(undefined8 *)(lVar4 + -8) = uVar1;
  *(undefined8 *)(lVar4 + -0x10) = 0x3bfe655a;
  *(undefined8 *)(lVar4 + -0x10) = uVar1;
  *(longlong *)(lVar4 + -0x10) = *(longlong *)(lVar4 + -0x10) + 0x6ffaee53;
  *(undefined8 *)(lVar4 + -8) = 0x32ee89;
  thunk_FUN_1e5dd97b586(param_1 + -8,uVar3,param_3,unaff_retaddr);
  return;
}

