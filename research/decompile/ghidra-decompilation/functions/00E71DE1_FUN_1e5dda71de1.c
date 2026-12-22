/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda71de1
 * RVA: 0xE71DE1
 * Ghidra symbol: FUN_1e5dda71de1
 * Signature: undefined FUN_1e5dda71de1(void)
 */

void FUN_1e5dda71de1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  longlong lVar5;
  char *in_RAX;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x79] = in_RAX[-0x79] + (char)param_1;
  *unaff_retaddr = unaff_retaddr[3];
  unaff_retaddr[-1] = *unaff_retaddr;
  uVar2 = unaff_retaddr[-1];
  *unaff_retaddr = 0x7c7f1fc4;
  unaff_retaddr[-1] = unaff_R15;
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr + -1;
  UNLOCK();
  puVar3 = (ulonglong *)unaff_retaddr[-1];
  *puVar3 = (ulonglong)in_RAX ^ 0x24;
  puVar3[1] = *puVar3;
  puVar3[4] = puVar3[1];
  puVar3[1] = param_1;
  LOCK();
  uVar1 = puVar3[1];
  puVar3[1] = (ulonglong)(puVar3 + 1);
  UNLOCK();
  plVar4 = (longlong *)puVar3[1];
  plVar4[-1] = uVar2;
  *plVar4 = plVar4[-1];
  plVar4[5] = *plVar4;
  *plVar4 = plVar4[1];
  plVar4[-1] = *plVar4;
  plVar4[1] = unaff_RSI;
  *plVar4 = (longlong)(plVar4 + 1);
  plVar4[1] = plVar4[1] ^ *plVar4 + 0x10U ^ plVar4[1];
  lVar5 = plVar4[1];
  *(undefined8 *)(lVar5 + -8) = param_2;
  *(undefined8 *)(lVar5 + -0x10) = in_R10;
  *(undefined8 *)(lVar5 + -0x18) = param_4;
  *(undefined8 *)(lVar5 + -8) = 0x2fdec8;
  thunk_FUN_1e5dd970b70(uVar1,param_2,param_3,*(undefined8 *)(lVar5 + -0x18));
  return;
}

