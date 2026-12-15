/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc84a35
 * RVA: 0x1084A35
 * Ghidra symbol: FUN_1e5ddc84a35
 * Signature: undefined FUN_1e5ddc84a35(void)
 */

void FUN_1e5ddc84a35(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  int unaff_EDI;
  uint uVar10;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  byte in_CF;
  ulonglong *unaff_retaddr;
  
  iVar4 = unaff_EDI + (int)param_2;
  uVar10 = iVar4 + (uint)in_CF;
  uVar9 = param_1 & 0xffffffff;
  if ((SCARRY4(unaff_EDI,(int)param_2) != SCARRY4(iVar4,(uint)in_CF)) != (int)uVar10 < 0) {
    uVar9 = (ulonglong)*(uint *)(param_1 - 0x76b6dbfc);
  }
  pbVar1 = (byte *)(uVar9 + 0x50);
  *pbVar1 = *pbVar1 << 7 | *pbVar1 >> 1;
  uVar5 = *unaff_retaddr;
  unaff_retaddr[4] = unaff_retaddr[1];
  unaff_retaddr[1] = unaff_RSI;
  *unaff_retaddr = 0x5f3ac179;
  unaff_retaddr[-1] = unaff_RBX;
  *unaff_retaddr = unaff_retaddr[-1];
  *unaff_retaddr = *unaff_retaddr ^ 0x7eda5179;
  unaff_retaddr[6] = *unaff_retaddr ^ 0x7eda5179;
  uVar3 = unaff_retaddr[1];
  unaff_retaddr[1] = unaff_retaddr[2];
  uVar6 = unaff_retaddr[1];
  unaff_retaddr[1] = unaff_R12;
  LOCK();
  unaff_retaddr[1] = (ulonglong)(unaff_retaddr + 1);
  UNLOCK();
  puVar7 = (undefined8 *)unaff_retaddr[1];
  *puVar7 = unaff_R15;
  LOCK();
  *puVar7 = puVar7 + 2;
  UNLOCK();
  puVar7 = (undefined8 *)*puVar7;
  puVar7[-1] = *puVar7;
  puVar7[-1] = param_4;
  puVar7[-2] = puVar7 + -1;
  LOCK();
  uVar2 = puVar7[-1];
  puVar7[-1] = puVar7[-2] + 0x10;
  UNLOCK();
  lVar8 = puVar7[-1];
  *(undefined8 *)(lVar8 + -8) = 0x75ff8a7f;
  *(undefined8 *)(lVar8 + -8) = uVar3;
  *(undefined8 *)(lVar8 + -0x10) = param_2;
  *(undefined8 *)(lVar8 + -0x18) = uVar6;
  *(ulonglong *)(lVar8 + -0x20) = (ulonglong)uVar10;
  *(undefined8 *)(lVar8 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar9,*(undefined8 *)(lVar8 + -0x10),uVar5,uVar2);
  return;
}

