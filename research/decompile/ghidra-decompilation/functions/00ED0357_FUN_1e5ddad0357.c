/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad0357
 * RVA: 0xED0357
 * Ghidra symbol: FUN_1e5ddad0357
 * Signature: undefined FUN_1e5ddad0357(void)
 */

void FUN_1e5ddad0357(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  int unaff_EDI;
  undefined8 *puVar8;
  undefined8 in_R11;
  undefined8 unaff_R14;
  
  puVar8 = (undefined8 *)(ulonglong)(unaff_EDI + 8);
  LOCK();
  UNLOCK();
  *puVar8 = 0xf0879d;
  puVar8[-1] = 0x72fb73dc;
  puVar8[-2] = 0x7fbeb8fc;
  puVar8[-2] = param_2;
  puVar8[-3] = 0x7fedc4fa;
  puVar8[-3] = unaff_R14;
  puVar8[-1] = in_RAX;
  lVar3 = puVar8[-2];
  puVar8[-3] = param_3;
  LOCK();
  uVar1 = puVar8[-3];
  puVar8[-3] = puVar8 + -3;
  UNLOCK();
  puVar8 = (undefined8 *)puVar8[-3];
  puVar8[-1] = unaff_RBX;
  *puVar8 = puVar8[-1];
  puVar8[1] = *puVar8;
  *puVar8 = puVar8[5];
  puVar8[-1] = *puVar8;
  lVar2 = puVar8[-1];
  puVar8[-1] = in_R11;
  LOCK();
  puVar8[-1] = puVar8 + 1;
  UNLOCK();
  lVar4 = puVar8[-1];
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
  uVar5 = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = param_1;
  *(longlong *)(lVar4 + -0x18) = lVar4;
  *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar4 + -0x10);
  uVar6 = *(undefined8 *)(lVar4 + -0x20);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -0x18);
  lVar4 = *(longlong *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -8) = 0x656bb08f;
  *(undefined8 *)(lVar4 + -0x10) = unaff_RBP;
  LOCK();
  *(longlong *)(lVar4 + -0x10) = lVar4 + -0x10;
  UNLOCK();
  plVar7 = *(longlong **)(lVar4 + -0x10);
  *plVar7 = lVar2;
  plVar7[1] = *plVar7;
  plVar7[4] = plVar7[1];
  plVar7[1] = 0x4eeaeffa;
  *plVar7 = lVar3;
  plVar7[-1] = uVar5;
  plVar7[-1] = plVar7[-1] + -0x6fdd55a1;
  plVar7[-1] = plVar7[-1] + 0x6fdd55a1;
  plVar7[1] = plVar7[-1];
  lVar3 = *plVar7;
  plVar7[6] = plVar7[1];
  plVar7[1] = 0x75b788b3;
  plVar7[1] = plVar7[2];
  *plVar7 = (longlong)(plVar7 + 1);
  *plVar7 = *plVar7 + 0x10;
  plVar7[-1] = plVar7[1];
  plVar7[1] = *plVar7;
  puVar8 = (undefined8 *)plVar7[1];
  puVar8[-1] = *puVar8;
  puVar8[-1] = uVar6;
  LOCK();
  uVar5 = puVar8[-1];
  puVar8[-1] = puVar8 + 1;
  UNLOCK();
  lVar2 = puVar8[-1];
  *(undefined8 *)(lVar2 + -8) = uVar1;
  LOCK();
  uVar1 = *(undefined8 *)(lVar2 + -8);
  *(longlong *)(lVar2 + -8) = lVar2 + -8;
  UNLOCK();
  puVar8 = *(undefined8 **)(lVar2 + -8);
  puVar8[-1] = lVar3;
  *puVar8 = puVar8[-1];
  puVar8[-1] = lVar3;
  *puVar8 = 0x32e909;
  thunk_FUN_1e5dd94d2b5(uVar5,puVar8[-1],uVar1);
  return;
}

