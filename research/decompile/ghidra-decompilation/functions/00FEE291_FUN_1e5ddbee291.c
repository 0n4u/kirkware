/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbee291
 * RVA: 0xFEE291
 * Ghidra symbol: FUN_1e5ddbee291
 * Signature: undefined FUN_1e5ddbee291(void)
 */

void FUN_1e5ddbee291(void)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  longlong unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_R12;
  undefined8 *unaff_retaddr;
  
  *(byte *)(unaff_RBP + -0x71) = *(byte *)(unaff_RBP + -0x71) | (byte)unaff_RBX;
  *unaff_retaddr = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '$');
  unaff_retaddr[3] = *unaff_retaddr;
  *unaff_retaddr = unaff_R12;
  unaff_retaddr[-1] = unaff_retaddr;
  LOCK();
  *unaff_retaddr = unaff_retaddr[-1];
  UNLOCK();
  plVar2 = (longlong *)*unaff_retaddr;
  plVar2[-1] = unaff_RBX;
  *plVar2 = plVar2[-1];
  plVar2[5] = *plVar2;
  *plVar2 = plVar2[1];
  plVar2[-1] = *plVar2;
  uVar1 = plVar2[2];
  plVar2[1] = unaff_RSI;
  *plVar2 = (longlong)plVar2;
  *plVar2 = *plVar2 + 8;
  *plVar2 = *plVar2 + 0x10;
  plVar2[-1] = plVar2[1];
  plVar2[1] = *plVar2;
  lVar3 = plVar2[1];
  *(undefined8 *)(lVar3 + -8) = uVar1;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

