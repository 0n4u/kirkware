/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc82f06
 * RVA: 0x1082F06
 * Ghidra symbol: FUN_1e5ddc82f06
 * Signature: undefined FUN_1e5ddc82f06(void)
 */

void FUN_1e5ddc82f06(char param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  ulonglong uVar7;
  undefined8 in_R10;
  undefined8 *unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x79] = in_RAX[-0x79] + param_1;
  unaff_retaddr[-1] = unaff_RBX;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_retaddr[4];
  uVar2 = unaff_retaddr[-1];
  unaff_retaddr[-2] = param_2;
  unaff_retaddr[-3] = unaff_retaddr + -3;
  unaff_retaddr[-3] = unaff_retaddr[-3] + 8;
  LOCK();
  uVar1 = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_retaddr[-3] + 0x10;
  UNLOCK();
  lVar4 = unaff_retaddr[-2];
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
  *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar4 + -0x10);
  uVar5 = *(undefined8 *)(lVar4 + -0x18);
  *(undefined8 *)(lVar4 + -0x10) = 0x5df75080;
  *(undefined8 *)(lVar4 + -0x18) = uVar2;
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -0x18);
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + -8);
  *(undefined8 *)(lVar4 + -8) = unaff_RDI;
  uVar7 = lVar4 - 8U ^ *(ulonglong *)(lVar4 + -8);
  *(ulonglong *)(lVar4 + -8) = *(ulonglong *)(lVar4 + -8) ^ uVar7;
  uVar7 = uVar7 ^ *(ulonglong *)(lVar4 + -8);
  puVar6 = *(undefined8 **)(lVar4 + -8);
  puVar6[-1] = uVar5;
  *puVar6 = puVar6[-1];
  puVar6[5] = *puVar6;
  *puVar6 = puVar6[1];
  *puVar6 = in_R10;
  LOCK();
  *puVar6 = puVar6 + 2;
  UNLOCK();
  puVar3 = (ulonglong *)*puVar6;
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  *puVar3 = uVar7;
  puVar3[-1] = uVar7;
  puVar3[-2] = param_4;
  puVar3[-1] = puVar3[-1] + -0x39cf4e12;
  *puVar3 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,uVar1,param_3,puVar3[-2]);
  return;
}

