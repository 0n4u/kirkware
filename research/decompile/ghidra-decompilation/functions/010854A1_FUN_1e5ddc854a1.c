/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc854a1
 * RVA: 0x10854A1
 * Ghidra symbol: FUN_1e5ddc854a1
 * Signature: undefined FUN_1e5ddc854a1(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc854cc) overlaps instruction at (ram,0x01e5ddc854ca)
    */

void FUN_1e5ddc854a1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  byte *unaff_RSI;
  byte *unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = *unaff_RDI;
  bVar1 = *unaff_RSI;
  cVar3 = bVar1 - bVar2;
  if (cVar3 != '\0') {
    uVar7 = in(0x41);
    in_RAX = CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar7);
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff8;
  }
  *(ulonglong *)((longlong)register0x00000020 + -8) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar1,bVar2) * 0x800 |
       (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
       (ulonglong)(cVar3 < '\0') * 0x80 | (ulonglong)(cVar3 == '\0') * 0x40 |
       (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar3) & 1U) == 0) * 4 |
       (ulonglong)(bVar1 < bVar2) | (ulonglong)(in_ID & 1) * 0x200000 |
       (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0x4c;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -0x20);
  uVar4 = *(undefined8 *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = unaff_R12;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = unaff_R13;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0x1054b11;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) =
       *(undefined8 *)((longlong)register0x00000020 + -0x20);
  uVar5 = *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0x5b9e9ee2;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = 0x405d9c45;
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) =
       *(undefined8 *)((longlong)register0x00000020 + -0x30);
  *(undefined8 *)((longlong)register0x00000020 + -0x20) =
       *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = unaff_RBP;
  LOCK();
  *(undefined1 **)((longlong)register0x00000020 + -0x30) =
       (undefined1 *)((longlong)register0x00000020 + -0x30);
  UNLOCK();
  puVar6 = *(undefined8 **)((longlong)register0x00000020 + -0x30);
  *puVar6 = unaff_RBX;
  puVar6[1] = *puVar6;
  *puVar6 = puVar6[5];
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  *puVar6 = puVar6[3];
  puVar6[-1] = *puVar6;
  uVar4 = puVar6[-1];
  *puVar6 = 0x3f6b33cf;
  puVar6[-1] = 0x6ccb5262;
  puVar6[-2] = puVar6[-2];
  puVar6[-1] = puVar6[-2];
  *puVar6 = puVar6[-1];
  puVar6[3] = *puVar6;
  puVar6[-1] = 0x7bf9f73a;
  puVar6[-2] = uVar4;
  puVar6[-1] = puVar6[-2];
  *puVar6 = puVar6[-1];
  puVar6[5] = *puVar6;
  *puVar6 = puVar6[1];
  *puVar6 = uVar5;
  puVar6[-1] = puVar6 + 2;
  puVar6[-2] = *puVar6;
  *puVar6 = puVar6[-1];
  puVar6 = (undefined8 *)*puVar6;
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  *puVar6 = param_4;
  puVar6[-1] = param_3;
  puVar6[-2] = in_R11;
  *puVar6 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,puVar6[-1],param_4);
  return;
}

