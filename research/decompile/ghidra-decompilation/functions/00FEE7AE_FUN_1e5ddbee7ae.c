/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbee7ae
 * RVA: 0xFEE7AE
 * Ghidra symbol: FUN_1e5ddbee7ae
 * Signature: undefined FUN_1e5ddbee7ae(void)
 */

void FUN_1e5ddbee7ae(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 unaff_RDI;
  
  plVar3 = (longlong *)(ulonglong)((int)&stack0x00000000 + 8);
  plVar3[5] = *plVar3;
  *plVar3 = plVar3[1];
  *plVar3 = param_3;
  plVar3[-1] = (longlong)plVar3;
  LOCK();
  uVar1 = *plVar3;
  *plVar3 = plVar3[-1] + 0x10;
  UNLOCK();
  lVar2 = *plVar3;
  *(undefined8 *)(lVar2 + -8) = unaff_RDI;
  *(longlong *)(lVar2 + -0x10) = lVar2 + -8;
  LOCK();
  *(longlong *)(lVar2 + -8) = *(longlong *)(lVar2 + -0x10) + 0x10;
  UNLOCK();
  lVar2 = *(longlong *)(lVar2 + -8);
  *(undefined8 *)(lVar2 + -8) = 0x53da73ed;
  *(undefined8 *)(lVar2 + -8) = uVar1;
  *(undefined8 *)(lVar2 + -0x10) = uVar1;
  *(undefined8 *)(lVar2 + -0x18) = 0x336daf;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x18);
  thunk_FUN_1e5dd97d586(param_1,param_2,*(undefined8 *)(lVar2 + -0x10));
  return;
}

