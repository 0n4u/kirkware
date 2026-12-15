/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd3f5a
 * RVA: 0xFD3F5A
 * Ghidra symbol: FUN_1e5ddbd3f5a
 * Signature: undefined FUN_1e5ddbd3f5a(void)
 */

void FUN_1e5ddbd3f5a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 *in_RAX;
  undefined8 *puVar7;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 in_R11;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX;
  puVar7 = (undefined8 *)(ulonglong)((int)in_RAX - 8);
  LOCK();
  UNLOCK();
  puVar7[-1] = param_2;
  *puVar7 = puVar7[-1];
  puVar7[-1] = in_R11;
  *puVar7 = 0x4c;
  puVar7[-1] = param_4;
  puVar7[-2] = param_3;
  puVar7[-3] = 0x100714d;
  puVar7[-1] = puVar7[-3];
  uVar2 = puVar7[-2];
  puVar7[-3] = 0x5bc51940;
  puVar7[-4] = unaff_retaddr;
  puVar7[-3] = puVar7[-4];
  puVar7[-2] = puVar7[-3];
  puVar7[-3] = uVar2;
  puVar7[-4] = puVar7 + -3;
  LOCK();
  uVar2 = puVar7[-3];
  puVar7[-3] = puVar7[-4];
  UNLOCK();
  puVar7 = (undefined8 *)puVar7[-3];
  puVar7[-1] = 0x6bf92c9f;
  puVar7[-1] = unaff_RBX;
  *puVar7 = puVar7[-1];
  puVar7[-1] = puVar7[4];
  puVar7[-2] = puVar7[-1];
  puVar7[-3] = puVar7[-2];
  puVar7[-1] = puVar7[2];
  puVar7[-2] = puVar7[-1];
  uVar3 = puVar7[-2];
  puVar7[-1] = 0x6fff08cc;
  puVar7[-2] = 0x7774a95a;
  puVar7[-2] = param_1;
  puVar7[-1] = puVar7[-3];
  uVar4 = puVar7[-2];
  puVar7[2] = puVar7[-1];
  puVar7[-1] = 0x5feb10b0;
  puVar7[-3] = uVar3;
  puVar7[-2] = puVar7[-3];
  puVar7[-1] = puVar7[-2];
  puVar7[4] = puVar7[-1];
  puVar7[-1] = *puVar7;
  puVar7[-2] = puVar7[-1];
  uVar3 = puVar7[-2];
  puVar7[-2] = unaff_RSI;
  LOCK();
  lVar1 = puVar7[-2];
  puVar7[-2] = puVar7;
  UNLOCK();
  plVar6 = (longlong *)puVar7[-2];
  *plVar6 = plVar6[1];
  *plVar6 = lVar1;
  LOCK();
  lVar1 = *plVar6;
  *plVar6 = (longlong)(plVar6 + 2);
  UNLOCK();
  lVar5 = *plVar6;
  *(undefined8 *)(lVar5 + -0x10) = uVar3;
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  *(longlong *)(lVar5 + -0x10) = lVar1;
  *(undefined8 *)(lVar5 + -0x10) = param_4;
  *(undefined8 *)(lVar5 + -8) = 0x332552;
  thunk_FUN_1e5dd9a3586(uVar4,param_2,uVar2,*(undefined8 *)(lVar5 + -0x10));
  return;
}

