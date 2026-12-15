/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7b65d
 * RVA: 0x107B65D
 * Ghidra symbol: FUN_1e5ddc7b65d
 * Signature: undefined FUN_1e5ddc7b65d(void)
 */

void FUN_1e5ddc7b65d(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 in_RAX;
  longlong unaff_RSI;
  undefined8 in_R10;
  longlong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr + -8) = *(undefined8 *)(unaff_retaddr + 0x10);
  *(undefined8 *)(unaff_retaddr + -0x10) = *(undefined8 *)(unaff_retaddr + -8);
  lVar3 = *(longlong *)(unaff_retaddr + -0x10);
  *(undefined8 *)(unaff_retaddr + -0x10) = in_RAX;
  *(longlong *)(unaff_retaddr + -0x18) = unaff_retaddr + -0x10;
  LOCK();
  uVar1 = *(undefined8 *)(unaff_retaddr + -0x10);
  *(longlong *)(unaff_retaddr + -0x10) = *(longlong *)(unaff_retaddr + -0x18) + 0x10;
  UNLOCK();
  plVar4 = *(longlong **)(unaff_retaddr + -0x10);
  plVar4[-3] = uVar1;
  plVar4[-2] = plVar4[-3];
  plVar4[-1] = plVar4[-2];
  plVar4[2] = plVar4[-1];
  plVar4[-2] = 0x7fbd6552;
  plVar4[-3] = in_R10;
  plVar4[-2] = plVar4[-3];
  plVar4[-1] = lVar3;
  plVar4[4] = plVar4[-1];
  plVar4[-1] = *plVar4;
  plVar4[-2] = plVar4[-1];
  uVar1 = plVar4[-2];
  uVar2 = plVar4[1];
  *plVar4 = unaff_RSI;
  plVar4[-1] = (longlong)plVar4;
  LOCK();
  *plVar4 = plVar4[-1] + 0x10;
  UNLOCK();
  lVar3 = *plVar4;
  *(undefined8 *)(lVar3 + -8) = uVar2;
  *(undefined8 *)(lVar3 + -0x10) = uVar2;
  *(undefined8 *)(lVar3 + -0x18) = uVar1;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + -0xee7a383;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + -0x7f7cd154;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + 0xee7a383;
  *(undefined8 *)(lVar3 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

