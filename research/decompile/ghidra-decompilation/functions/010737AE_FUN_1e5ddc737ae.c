/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc737ae
 * RVA: 0x10737AE
 * Ghidra symbol: FUN_1e5ddc737ae
 * Signature: undefined FUN_1e5ddc737ae(void)
 */

void FUN_1e5ddc737ae(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  longlong *plVar5;
  undefined8 unaff_R14;
  
  plVar5 = (longlong *)(ulonglong)((int)&stack0x00000000 - 8);
  *plVar5 = in_RAX;
  plVar5[1] = *plVar5;
  plVar5[4] = plVar5[1];
  plVar5[1] = 0x7d3fabfe;
  *plVar5 = 0x7b794a51;
  plVar5[-1] = unaff_RBX;
  *plVar5 = plVar5[-1];
  plVar5[1] = *plVar5;
  plVar5[6] = plVar5[1];
  plVar5[1] = plVar5[2];
  *plVar5 = unaff_R14;
  plVar5[-1] = (longlong)plVar5;
  LOCK();
  *plVar5 = plVar5[-1] + 0x10;
  UNLOCK();
  plVar3 = (longlong *)*plVar5;
  *plVar3 = plVar3[1];
  lVar4 = *plVar3;
  *plVar3 = 0x7a65190d;
  *plVar3 = param_2;
  LOCK();
  lVar1 = *plVar3;
  *plVar3 = (longlong)(plVar3 + 2);
  UNLOCK();
  lVar2 = *plVar3;
  *(undefined8 *)(lVar2 + -8) = param_4;
  *(longlong *)(lVar2 + -0x10) = lVar4;
  *(undefined8 *)(lVar2 + -0x18) = 0x336daf;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x18);
  thunk_FUN_1e5dd97d586(param_1,lVar1,param_3,param_4);
  return;
}

