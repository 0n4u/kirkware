/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae75c3
 * RVA: 0xEE75C3
 * Ghidra symbol: FUN_1e5ddae75c3
 * Signature: undefined FUN_1e5ddae75c3(void)
 */

void FUN_1e5ddae75c3(void)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined8 in_RAX;
  longlong unaff_RBX;
  ulonglong uVar3;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  longlong in_R10;
  undefined8 unaff_R14;
  
  uVar3 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar3 - 8) = unaff_R14;
  *(undefined8 *)(uVar3 - 0x10) = 0x7fff4379;
  *(undefined8 *)(uVar3 - 0x18) = in_RAX;
  *(undefined8 *)(uVar3 - 0x10) = *(undefined8 *)(uVar3 - 0x18);
  *(undefined8 *)(uVar3 + 0x10) = *(undefined8 *)(uVar3 - 0x10);
  *(undefined8 *)(uVar3 - 8) = in_RAX;
  uVar1 = *(ulonglong *)(uVar3 - 8);
  *(undefined8 *)(uVar3 - 0x10) = unaff_RDI;
  *(ulonglong *)(uVar3 - 8) = *(ulonglong *)(uVar3 - 8) ^ uVar3 - 8 ^ uVar1;
  plVar2 = *(longlong **)(uVar3 - 8);
  *plVar2 = unaff_RBX;
  plVar2[5] = *plVar2;
  *plVar2 = plVar2[1];
  plVar2[-1] = *plVar2;
  plVar2[1] = plVar2[2];
  *plVar2 = plVar2[1];
  plVar2[2] = in_R10;
  plVar2[1] = 0x3dcb1f3f;
  plVar2[1] = plVar2[-1];
  *plVar2 = in_R10;
  *plVar2 = *plVar2 + 0x67f7657c;
  plVar2[1] = unaff_RSI;
  plVar2[2] = 0x32e909;
  thunk_FUN_1e5dd94d2b5();
  return;
}

