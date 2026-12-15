/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc5d71
 * RVA: 0xFC5D71
 * Ghidra symbol: FUN_1e5ddbc5d71
 * Signature: undefined FUN_1e5ddbc5d71(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddbc5dbc) overlaps instruction at (ram,0x01e5ddbc5db6)
    */

void FUN_1e5ddbc5d71(char param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong in_RAX;
  ulonglong uVar9;
  undefined8 unaff_RBX;
  ulonglong *puVar10;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  char in_SF;
  char in_OF;
  longlong unaff_retaddr;
  ulonglong local_res8 [4];
  
  puVar10 = local_res8;
  if (in_OF == in_SF) {
    local_res8[0] = CONCAT44(local_res8[0]._4_4_,(int)in_RAX);
    uVar9 = local_res8[0];
    local_res8[1] = 0x4c;
    local_res8[0] = 0x10196b3;
    LOCK();
    UNLOCK();
    puVar10 = (ulonglong *)register0x00000020;
  }
  else {
    pcVar1 = (char *)(unaff_retaddr + 0x1c + in_RAX * 4);
    *pcVar1 = *pcVar1 + param_1;
    uVar9 = in_RAX & 0xffffffffffffff5c;
  }
  puVar10[-1] = uVar9;
  *puVar10 = puVar10[-1];
  puVar10[-2] = 0x6bfe38a0;
  puVar10[-3] = unaff_R14;
  puVar10[-2] = unaff_RBX;
  puVar10[-1] = puVar10[-2];
  puVar10[-2] = puVar10[3];
  uVar4 = puVar10[-2];
  puVar10[-3] = param_2;
  puVar10[-4] = (ulonglong)(puVar10 + -1);
  puVar10[-5] = puVar10[-3];
  uVar6 = puVar10[-5];
  puVar10[-3] = puVar10[-4];
  lVar7 = puVar10[-3];
  *(undefined8 *)(lVar7 + -8) = *(undefined8 *)(lVar7 + 0x10);
  *(undefined8 *)(lVar7 + -0x10) = *(undefined8 *)(lVar7 + -8);
  uVar5 = *(undefined8 *)(lVar7 + -0x10);
  *(undefined8 *)(lVar7 + -0x18) = in_R10;
  LOCK();
  uVar2 = *(undefined8 *)(lVar7 + -0x18);
  *(longlong *)(lVar7 + -0x18) = lVar7 + -8;
  UNLOCK();
  puVar8 = *(undefined8 **)(lVar7 + -0x18);
  *puVar8 = param_3;
  LOCK();
  uVar3 = *puVar8;
  *puVar8 = puVar8;
  UNLOCK();
  puVar8 = (undefined8 *)*puVar8;
  *puVar8 = uVar4;
  puVar8[3] = *puVar8;
  puVar8[-2] = uVar5;
  puVar8[-1] = puVar8[-2];
  *puVar8 = puVar8[-1];
  puVar8[5] = *puVar8;
  *puVar8 = puVar8[1];
  puVar8[-1] = *puVar8;
  puVar8[1] = puVar8[2];
  *puVar8 = in_R11;
  LOCK();
  *puVar8 = puVar8 + 2;
  UNLOCK();
  puVar8 = (undefined8 *)*puVar8;
  *puVar8 = unaff_R13;
  puVar8[-1] = unaff_R13;
  puVar8[-1] = uVar6;
  puVar8[-2] = 0x7d2dd5fe;
  puVar8[-2] = uVar2;
  *puVar8 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,puVar8[-1],uVar3);
  return;
}

