/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7ed73
 * RVA: 0x107ED73
 * Ghidra symbol: FUN_1e5ddc7ed73
 * Signature: undefined FUN_1e5ddc7ed73(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc7eddf) overlaps instruction at (ram,0x01e5ddc7eddc)
    */

void FUN_1e5ddc7ed73(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  ulonglong in_RAX;
  byte bVar10;
  longlong unaff_RBX;
  undefined8 in_R10;
  undefined8 unaff_R14;
  longlong unaff_R15;
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
    pbVar2 = (byte *)(unaff_RBX + 0xc + param_1 * 4);
    *pbVar2 = *pbVar2 | (byte)param_1;
    in_RAX = in_RAX & 0xffffffffffffff48;
    register0x00000020 = (BADSPACEBASE *)(ulonglong)((int)&stack0x00000000 + 8);
  }
  bVar10 = (byte)((ulonglong)param_2 >> 8);
  puVar1 = (uint *)(CONCAT62((int6)((ulonglong)param_2 >> 0x10),
                             CONCAT11(bVar10 >> 1 | bVar10 << 7,(char)param_2)) + 0x13);
  *puVar1 = *puVar1 ^ (uint)unaff_RBX;
  DAT_1e561108a82 = DAT_1e561108a82 + -0x14;
  pbVar2 = (byte *)(param_1 * 5 + 0xc);
  *pbVar2 = *pbVar2 | (byte)param_1;
  *(undefined8 *)register0x00000020 = 0x2ee5e768;
  *(undefined8 *)register0x00000020 = param_4;
  uVar6 = *(undefined8 *)register0x00000020;
  uVar7 = *(longlong *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + 0x10) = 0x5a;
  *(undefined8 *)((longlong)register0x00000020 + 8) = param_3;
  *(BADSPACEBASE **)register0x00000020 = register0x00000020;
  *(longlong *)register0x00000020 = *(longlong *)register0x00000020 + 8;
  LOCK();
  uVar3 = *(longlong *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  UNLOCK();
  plVar8 = *(longlong **)((longlong)register0x00000020 + 8);
  *plVar8 = unaff_R15;
  *plVar8 = 0x101ba85;
  plVar8[-2] = uVar6;
  plVar8[-3] = in_RAX & 0xffffffffffffff52;
  plVar8[-3] = plVar8[-3];
  plVar8[-1] = plVar8[-3];
  uVar6 = plVar8[-2];
  plVar8[-2] = 0x3ffe0f8c;
  plVar8[-3] = 0x39fe5439;
  plVar8[-4] = in_R10;
  plVar8[-3] = plVar8[-4];
  plVar8[-4] = unaff_RBX;
  plVar8[-2] = plVar8[-4];
  plVar8[-3] = plVar8[2];
  plVar8[-4] = plVar8[-3];
  plVar8[-5] = plVar8[-4];
  uVar9 = plVar8[-5];
  plVar8[-3] = *plVar8;
  uVar4 = plVar8[-3];
  plVar8[-4] = unaff_R14;
  LOCK();
  plVar8[-4] = (longlong)(plVar8 + -2);
  UNLOCK();
  plVar8 = (longlong *)plVar8[-4];
  plVar8[-1] = 0x67ff4950;
  plVar8[-2] = 0x7f7ff911;
  plVar8[-2] = uVar9;
  plVar8[-1] = plVar8[-2];
  plVar8[2] = plVar8[-1];
  plVar8[-1] = 0x47ed0c85;
  plVar8[-2] = uVar4;
  plVar8[-1] = plVar8[-2];
  plVar8[4] = plVar8[-1];
  plVar8[-1] = *plVar8;
  plVar8[-2] = plVar8[-1];
  *plVar8 = plVar8[1];
  *plVar8 = unaff_R15;
  LOCK();
  *plVar8 = (longlong)(plVar8 + 2);
  UNLOCK();
  lVar5 = *plVar8;
  *(undefined8 *)(lVar5 + -0x10) = 0x6fef27ef;
  *(longlong *)(lVar5 + -0x10) = param_1;
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  *(longlong *)(lVar5 + -0x10) = param_1;
  *(undefined8 *)(lVar5 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(*(undefined8 *)(lVar5 + -0x10),uVar7,uVar3,uVar6);
  return;
}

