/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf1a4b
 * RVA: 0xFF1A4B
 * Ghidra symbol: FUN_1e5ddbf1a4b
 * Signature: undefined FUN_1e5ddbf1a4b(void)
 */

void FUN_1e5ddbf1a4b(undefined8 param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong in_RAX;
  undefined8 unaff_RBX;
  int unaff_EBP;
  ulonglong *puVar7;
  longlong unaff_R14;
  
  puVar7 = (ulonglong *)(ulonglong)(unaff_EBP + 8);
  LOCK();
  UNLOCK();
  *puVar7 = 0x7e7b4d24;
  *puVar7 = param_2;
  uVar2 = *puVar7;
  *puVar7 = *puVar7 ^ (ulonglong)puVar7 ^ uVar2;
  uVar3 = *puVar7;
  plVar5 = (longlong *)*puVar7;
  *plVar5 = in_RAX;
  plVar5[3] = *plVar5;
  plVar5[-1] = unaff_RBX;
  *plVar5 = plVar5[-1];
  plVar5[5] = *plVar5;
  *plVar5 = plVar5[1];
  *plVar5 = unaff_R14;
  LOCK();
  *plVar5 = (longlong)(plVar5 + 2);
  UNLOCK();
  puVar4 = (undefined8 *)*plVar5;
  puVar4[-1] = *puVar4;
  puVar4[-1] = param_4;
  LOCK();
  uVar1 = puVar4[-1];
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  lVar6 = puVar4[-1];
  *(undefined8 *)(lVar6 + -0x10) = param_3;
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + -0x10);
  *(ulonglong *)(lVar6 + -0x10) = (ulonglong)puVar7 ^ uVar2 ^ uVar3;
  *(undefined8 *)(lVar6 + -0x18) = 0x336daf;
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + -0x18);
  thunk_FUN_1e5dd97d586(param_1,*(undefined8 *)(lVar6 + -0x10),param_3,uVar1);
  return;
}

