/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb57738
 * RVA: 0xF57738
 * Ghidra symbol: FUN_1e5ddb57738
 * Signature: undefined FUN_1e5ddb57738(void)
 */

void FUN_1e5ddb57738(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined8 unaff_RBP;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  
  uVar6 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar6 - 8) = 0x7f4def4c;
  *(undefined8 *)(uVar6 - 8) = param_3;
  *(undefined8 *)(uVar6 - 0x10) = 0x247d26fe;
  *(undefined8 *)(uVar6 - 0x10) = param_4;
  *(undefined8 *)(uVar6 - 0x18) = 0xf8a315;
  *(undefined8 *)(uVar6 - 8) = *(undefined8 *)(uVar6 - 0x18);
  uVar3 = *(undefined8 *)(uVar6 - 0x10);
  *(undefined8 *)(uVar6 - 0x10) = 0x6ffa1f1c;
  *(undefined8 *)(uVar6 - 0x18) = 0x775f9682;
  *(undefined8 *)(uVar6 - 0x20) = 0x5e3f2f9c;
  *(undefined8 *)(uVar6 - 0x20) = in_RAX;
  *(undefined8 *)(uVar6 - 0x18) = *(undefined8 *)(uVar6 - 0x20);
  *(undefined8 *)(uVar6 - 0x10) = *(undefined8 *)(uVar6 - 0x18);
  *(undefined8 *)(uVar6 - 0x18) = 0x7bec2971;
  *(undefined8 *)(uVar6 - 0x28) = unaff_RBX;
  *(undefined8 *)(uVar6 - 0x20) = *(undefined8 *)(uVar6 - 0x28);
  *(undefined8 *)(uVar6 - 0x18) = *(undefined8 *)(uVar6 - 0x20);
  *(undefined8 *)(uVar6 - 0x20) = *(undefined8 *)(uVar6 + 8);
  *(undefined8 *)(uVar6 - 0x28) = *(undefined8 *)(uVar6 - 0x20);
  *(undefined8 *)(uVar6 - 0x30) = *(undefined8 *)(uVar6 - 0x28);
  uVar4 = *(undefined8 *)(uVar6 - 0x30);
  *(undefined8 *)(uVar6 - 0x20) = *(undefined8 *)(uVar6 - 8);
  *(undefined8 *)(uVar6 - 0x28) = *(undefined8 *)(uVar6 - 0x20);
  *(undefined8 *)(uVar6 - 0x30) = *(undefined8 *)(uVar6 - 0x28);
  *(undefined8 *)(uVar6 - 0x20) = *(undefined8 *)(uVar6 - 0x30);
  LOCK();
  lVar1 = *(longlong *)(uVar6 - 0x20);
  *(ulonglong *)(uVar6 - 0x20) = uVar6 - 0x20;
  UNLOCK();
  puVar2 = *(undefined8 **)(uVar6 - 0x20);
  puVar2[-1] = uVar4;
  *puVar2 = puVar2[-1];
  puVar2[3] = *puVar2;
  *puVar2 = 0x67afdad8;
  puVar2[-1] = unaff_RBP;
  LOCK();
  puVar2[-1] = puVar2 + -1;
  UNLOCK();
  plVar5 = (longlong *)puVar2[-1];
  *plVar5 = lVar1;
  plVar5[1] = *plVar5;
  plVar5[6] = plVar5[1];
  plVar5[1] = plVar5[2];
  plVar5[1] = param_2;
  *plVar5 = (longlong)(plVar5 + 1);
  LOCK();
  uVar4 = plVar5[1];
  plVar5[1] = *plVar5 + 0x10;
  UNLOCK();
  puVar2 = (undefined8 *)plVar5[1];
  puVar2[-1] = *puVar2;
  puVar2[-1] = unaff_R14;
  puVar2[-2] = puVar2 + -1;
  puVar2[-2] = puVar2[-2] + 0x10;
  puVar2[-3] = puVar2[-1];
  puVar2[-1] = puVar2[-2];
  lVar1 = puVar2[-1];
  *(undefined8 *)(lVar1 + -8) = 0x7fbff46b;
  *(undefined8 *)(lVar1 + -0x10) = unaff_R13;
  *(undefined8 *)(lVar1 + -8) = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar1 + -0x10) = in_R11;
  *(undefined8 *)(lVar1 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,uVar4,param_3,uVar3);
  return;
}

