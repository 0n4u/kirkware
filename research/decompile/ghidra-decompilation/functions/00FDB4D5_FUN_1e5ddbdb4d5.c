/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbdb4d5
 * RVA: 0xFDB4D5
 * Ghidra symbol: FUN_1e5ddbdb4d5
 * Signature: undefined FUN_1e5ddbdb4d5(void)
 */

void FUN_1e5ddbdb4d5(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  ulonglong uVar11;
  undefined8 unaff_RBP;
  undefined8 unaff_RDI;
  undefined8 unaff_R13;
  
  uVar11 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar11 - 8) = param_3;
  *(ulonglong *)(uVar11 - 0x10) = uVar11 - 8;
  uVar1 = *(ulonglong *)(uVar11 - 0x10);
  uVar2 = *(ulonglong *)(uVar11 - 8);
  *(ulonglong *)(uVar11 - 8) = *(ulonglong *)(uVar11 - 8) ^ uVar1 ^ uVar2;
  uVar3 = *(ulonglong *)(uVar11 - 8);
  puVar5 = *(ulonglong **)(uVar11 - 8);
  *puVar5 = in_RAX & 0xffffffffffffff48;
  puVar5[-1] = 0x5aedd10c;
  puVar5[-2] = 0x26fed97f;
  puVar5[-3] = unaff_RBX;
  puVar5[-2] = puVar5[-3];
  puVar5[-1] = puVar5[-2];
  puVar5[-2] = puVar5[3];
  uVar4 = puVar5[-2];
  puVar5[-3] = param_1;
  puVar5[-4] = (ulonglong)(puVar5 + -3);
  puVar5[-4] = puVar5[-4] + 0x10;
  puVar5[-5] = puVar5[-3];
  uVar6 = puVar5[-5];
  puVar5[-3] = puVar5[-4];
  lVar7 = puVar5[-3];
  *(undefined8 *)(lVar7 + -8) = *(undefined8 *)(lVar7 + 0x10);
  *(undefined8 *)(lVar7 + -0x10) = *(undefined8 *)(lVar7 + -8);
  uVar8 = *(undefined8 *)(lVar7 + -0x10);
  *(undefined8 *)(lVar7 + -0x10) = uVar6;
  LOCK();
  uVar6 = *(undefined8 *)(lVar7 + -0x10);
  *(longlong *)(lVar7 + -0x10) = lVar7;
  UNLOCK();
  puVar9 = *(undefined8 **)(lVar7 + -0x10);
  puVar9[-1] = uVar8;
  puVar9[-2] = 0x7566c376;
  puVar9[-2] = uVar4;
  puVar9[-2] = puVar9[-2] ^ 0x3c537223;
  uVar10 = puVar9[-2];
  puVar9[-2] = 0x6b21583b;
  puVar9[-2] = uVar10 ^ 0x3c537223;
  puVar9[2] = puVar9[-2];
  uVar4 = puVar9[-1];
  puVar9[-1] = 0x7ecd03c4;
  puVar9[-3] = uVar4;
  puVar9[-2] = puVar9[-3];
  puVar9[-1] = puVar9[-2];
  puVar9[4] = puVar9[-1];
  puVar9[-1] = *puVar9;
  puVar9[-2] = puVar9[-1];
  *puVar9 = puVar9[1];
  puVar9[-1] = 0x3ed46488;
  puVar9[-1] = unaff_RBP;
  LOCK();
  puVar9[-1] = puVar9 + 1;
  UNLOCK();
  puVar9 = (undefined8 *)puVar9[-1];
  *puVar9 = unaff_RDI;
  puVar9[-1] = unaff_R13;
  puVar9[-2] = uVar6;
  uVar6 = puVar9[-2];
  puVar9[-2] = 0x336daf;
  *puVar9 = puVar9[-2];
  thunk_FUN_1e5dd97d586(uVar6,param_2,uVar1 ^ uVar2 ^ uVar3);
  return;
}

