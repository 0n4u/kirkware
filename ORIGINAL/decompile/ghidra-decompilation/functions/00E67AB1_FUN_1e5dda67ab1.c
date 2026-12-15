/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda67ab1
 * RVA: 0xE67AB1
 * Ghidra symbol: FUN_1e5dda67ab1
 * Signature: undefined FUN_1e5dda67ab1(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda67a8c) */

void FUN_1e5dda67ab1(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong in_RAX;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  byte in_CF;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  
  uVar10 = (ulonglong)(((int)&stack0x00000000 - *(int *)(unaff_RDI + -0x62)) - (uint)in_CF);
  puVar11 = (undefined8 *)(uVar10 - 8);
  *(undefined8 **)(uVar10 - 8) = unaff_RBP;
  cVar7 = '\x01';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar11 = puVar11 + -1;
    *puVar11 = *unaff_RBP;
    cVar7 = cVar7 + -1;
  } while ('\0' < cVar7);
  *(ulonglong *)(uVar10 - 0x18) = uVar10 - 8;
  *(uint *)(in_RAX + 0x3e) = *(uint *)(in_RAX + 0x3e) & (uint)unaff_RSI;
  *param_2 = *param_2 | (uint)param_2;
  puVar1 = (uint *)(unaff_RSI + 0x6c);
  uVar2 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 0x8dee6f88;
  if (uVar2 < 0x72119078) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ulonglong *)(uVar10 - 0xddcc) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar3,0x72119078) * 0x800 |
       (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
       (ulonglong)((int)*puVar1 < 0) * 0x80 | (ulonglong)(*puVar1 == 0) * 0x40 |
       (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(*puVar1 & 0xff) & 1U) == 0) * 4 |
       (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
       (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  *(undefined8 *)(uVar10 - 0xddd4) = unaff_R12;
  *(undefined8 *)(uVar10 - 0xdddc) = unaff_R13;
  LOCK();
  uVar4 = *(undefined8 *)(uVar10 - 0xdddc);
  *(ulonglong *)(uVar10 - 0xdddc) = uVar10 - 0xdddc;
  UNLOCK();
  puVar11 = *(undefined8 **)(uVar10 - 0xdddc);
  puVar11[-1] = unaff_R12;
  *puVar11 = puVar11[-1];
  puVar11[1] = 0x4c;
  *puVar11 = param_2;
  puVar11[-1] = unaff_RDI;
  puVar11[-2] = 0xe5ea87;
  *puVar11 = puVar11[-2];
  uVar6 = puVar11[-1];
  puVar11[-2] = unaff_RSI;
  LOCK();
  uVar5 = puVar11[-2];
  puVar11[-2] = puVar11;
  UNLOCK();
  lVar8 = puVar11[-2];
  *(undefined8 *)(lVar8 + -8) = 0x73ef2d3e;
  *(undefined8 *)(lVar8 + -0x18) = unaff_RBX;
  *(undefined8 *)(lVar8 + -0x20) = unaff_R15;
  *(ulonglong *)(lVar8 + -0x10) =
       CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11(0xa2,(char)in_RAX));
  uVar9 = *(undefined8 *)(lVar8 + -0x18);
  *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + -0x10);
  *(undefined8 *)(lVar8 + -0x10) = uVar6;
  *(longlong *)(lVar8 + -0x18) = lVar8 + -0x10;
  *(ulonglong *)(lVar8 + -0x10) =
       *(ulonglong *)(lVar8 + -0x10) ^ *(ulonglong *)(lVar8 + -0x18) ^ *(ulonglong *)(lVar8 + -0x10)
  ;
  puVar11 = *(undefined8 **)(lVar8 + -0x10);
  *puVar11 = uVar9;
  puVar11[-1] = puVar11[4];
  puVar11[-2] = puVar11[-1];
  puVar11[-2] = puVar11[-2];
  LOCK();
  uVar6 = puVar11[-2];
  puVar11[-2] = puVar11;
  UNLOCK();
  lVar8 = puVar11[-2];
  *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + 0x10);
  *(undefined8 *)(lVar8 + -0x10) = *(undefined8 *)(lVar8 + -8);
  uVar9 = *(undefined8 *)(lVar8 + -0x10);
  *(undefined8 *)(lVar8 + -0x10) = uVar4;
  LOCK();
  *(longlong *)(lVar8 + -0x10) = lVar8 + -0x10;
  UNLOCK();
  puVar11 = *(undefined8 **)(lVar8 + -0x10);
  *puVar11 = uVar6;
  puVar11[1] = *puVar11;
  puVar11[4] = puVar11[1];
  *puVar11 = param_1;
  puVar11[1] = uVar9;
  uVar6 = *puVar11;
  puVar11[-1] = param_4;
  LOCK();
  uVar4 = puVar11[-1];
  puVar11[-1] = puVar11 + 1;
  UNLOCK();
  puVar11 = (undefined8 *)puVar11[-1];
  puVar11[5] = *puVar11;
  *puVar11 = puVar11[1];
  puVar11[-1] = *puVar11;
  puVar11[1] = uVar5;
  *puVar11 = puVar11 + 3;
  puVar11[-1] = puVar11[1];
  puVar11[1] = *puVar11;
  lVar8 = puVar11[1];
  *(undefined8 *)(lVar8 + -8) = param_3;
  *(uint **)(lVar8 + -0x10) = param_2;
  *(undefined8 *)(lVar8 + -8) = 0xc55ea;
  thunk_FUN_1e5dd995586(uVar6,*(undefined8 *)(lVar8 + -0x10),param_3,uVar4);
  return;
}

