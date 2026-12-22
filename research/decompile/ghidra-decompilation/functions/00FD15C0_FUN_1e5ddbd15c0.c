/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd15c0
 * RVA: 0xFD15C0
 * Ghidra symbol: FUN_1e5ddbd15c0
 * Signature: undefined FUN_1e5ddbd15c0(void)
 */

void FUN_1e5ddbd15c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulonglong in_RAX;
  undefined8 unaff_RBP;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  uVar4 = *unaff_retaddr;
  *unaff_retaddr = param_4;
  unaff_retaddr[-1] = unaff_RBP;
  unaff_retaddr[1] = 0x5a;
  uVar5 = *unaff_retaddr;
  *unaff_retaddr = uVar5;
  unaff_retaddr[-1] = 0x7fd890e1;
  unaff_retaddr[-1] = uVar5;
  unaff_retaddr[-2] = param_3;
  uVar6 = unaff_retaddr[-2];
  unaff_retaddr[-2] = 0xfea668;
  *unaff_retaddr = unaff_retaddr[-2];
  uVar7 = unaff_retaddr[-1];
  unaff_retaddr[-1] = in_R11;
  unaff_retaddr[-2] = unaff_retaddr + -1;
  LOCK();
  uVar5 = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  UNLOCK();
  puVar8 = (ulonglong *)unaff_retaddr[-1];
  puVar8[-1] = unaff_R15;
  *puVar8 = in_RAX & 0xffffffffffffff08;
  uVar1 = puVar8[-1];
  puVar8[-1] = 0x4aff56e1;
  puVar8[-2] = 0x7f79efa7;
  puVar8[-3] = 0x33cd78ed;
  puVar8[-3] = uVar4;
  puVar8[-2] = puVar8[-3];
  puVar8[-1] = puVar8[-2];
  puVar8[-2] = puVar8[3];
  uVar2 = puVar8[-2];
  puVar8[-3] = unaff_R14;
  puVar8[-4] = (ulonglong)(puVar8 + -3);
  LOCK();
  puVar8[-3] = puVar8[-4] + 0x10;
  UNLOCK();
  lVar3 = puVar8[-3];
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  uVar9 = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x10) = param_1;
  LOCK();
  uVar4 = *(undefined8 *)(lVar3 + -0x10);
  *(longlong *)(lVar3 + -0x10) = lVar3;
  UNLOCK();
  puVar10 = *(undefined8 **)(lVar3 + -0x10);
  puVar10[-1] = 0x7eff1def;
  puVar10[-2] = 0x6efe91c7;
  puVar10[-3] = uVar2;
  puVar10[-2] = puVar10[-3];
  puVar10[-1] = puVar10[-2];
  puVar10[2] = puVar10[-1];
  puVar10[-1] = 0x767ff7b0;
  puVar10[-2] = 0x7f7d9ec5;
  puVar10[-3] = unaff_R12;
  puVar10[-2] = uVar9;
  puVar10[-1] = puVar10[-2];
  puVar10[4] = puVar10[-1];
  puVar10[-1] = *puVar10;
  puVar10[-2] = puVar10[-1];
  uVar2 = puVar10[-2];
  puVar10[-2] = uVar1;
  LOCK();
  puVar10[-2] = puVar10;
  UNLOCK();
  puVar10 = (undefined8 *)puVar10[-2];
  *puVar10 = puVar10[1];
  puVar10[-1] = in_R10;
  puVar10[-1] = puVar10[-1] ^ (ulonglong)(puVar10 + 1) ^ puVar10[-1];
  puVar10 = (undefined8 *)puVar10[-1];
  *puVar10 = 0x5dffbad1;
  *puVar10 = uVar2;
  puVar10[-1] = uVar5;
  puVar10[-2] = uVar2;
  *puVar10 = 0x333fbc;
  thunk_FUN_1e5dd97624d(uVar4,param_2,uVar6,uVar7);
  return;
}

