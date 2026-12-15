/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc82284
 * RVA: 0x1082284
 * Ghidra symbol: FUN_1e5ddc82284
 * Signature: undefined FUN_1e5ddc82284(void)
 */

void FUN_1e5ddc82284(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 *unaff_retaddr;
  
  *(char *)(in_RAX + -0x79) = *(char *)(in_RAX + -0x79) + (char)param_1;
  *unaff_retaddr = param_3;
  unaff_retaddr[-1] = unaff_R12;
  *unaff_retaddr = 0xb2;
  uVar3 = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_RBX;
  unaff_retaddr[-2] = 0x5d2f3c6e;
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-3] = unaff_RSI;
  unaff_retaddr[-2] = unaff_retaddr[-2] ^ 0x57fd0656;
  uVar4 = unaff_retaddr[-3];
  uVar5 = unaff_retaddr[-2];
  unaff_retaddr[-1] = 0x10dca87;
  unaff_retaddr[-2] = 0x397f4440;
  unaff_retaddr[-3] = 0x57fdd75e;
  unaff_retaddr[-4] = unaff_RDI;
  unaff_retaddr[-3] = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + -0x24);
  unaff_retaddr[-2] = unaff_retaddr[-3];
  unaff_retaddr[-3] = uVar3;
  LOCK();
  unaff_retaddr[-3] = unaff_retaddr + -3;
  UNLOCK();
  puVar1 = (undefined8 *)unaff_retaddr[-3];
  puVar1[-1] = 0x5f7a3ea4;
  puVar1[-1] = uVar5 ^ 0x57fd0656;
  *puVar1 = puVar1[-1];
  puVar1[-1] = puVar1[4];
  puVar1[-2] = puVar1[-1];
  uVar3 = puVar1[-2];
  puVar1[-1] = puVar1[2];
  puVar1[-2] = puVar1[-1];
  uVar2 = puVar1[-2];
  puVar1[-1] = 0x74ffe78f;
  puVar1[-2] = uVar3;
  puVar1[-1] = puVar1[-2];
  puVar1[2] = puVar1[-1];
  puVar1[-1] = 0x747d35b0;
  puVar1[-3] = uVar2;
  puVar1[-2] = puVar1[-3];
  puVar1[-1] = puVar1[-2];
  puVar1[4] = puVar1[-1];
  puVar1[-1] = *puVar1;
  puVar1[-1] = uVar4;
  puVar1[-2] = puVar1 + -1;
  LOCK();
  puVar1[-1] = puVar1[-2] + 0x10;
  UNLOCK();
  lVar6 = puVar1[-1];
  *(undefined8 *)(lVar6 + -8) = in_R10;
  LOCK();
  *(longlong *)(lVar6 + -8) = lVar6 + 8;
  UNLOCK();
  lVar6 = *(longlong *)(lVar6 + -8);
  *(undefined8 *)(lVar6 + -8) = param_1;
  *(undefined8 *)(lVar6 + -0x10) = param_1;
  uVar3 = *(undefined8 *)(lVar6 + -0x10);
  *(undefined8 *)(lVar6 + -0x10) = param_4;
  *(undefined1 **)(lVar6 + -8) = &DAT_00339be0;
  thunk_FUN_1e5dd9a3586(uVar3,param_2,param_3,*(undefined8 *)(lVar6 + -0x10));
  return;
}

