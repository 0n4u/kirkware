/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda67dc8
 * RVA: 0xE67DC8
 * Ghidra symbol: FUN_1e5dda67dc8
 * Signature: undefined FUN_1e5dda67dc8(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda67ddd) overlaps instruction at (ram,0x01e5dda67dda)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda67dc8(undefined8 param_1,ulonglong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  undefined1 uVar7;
  longlong in_RAX;
  uint7 uVar10;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 uVar11;
  undefined2 uVar12;
  byte *pbVar13;
  longlong unaff_RBX;
  longlong unaff_RBP;
  undefined1 *unaff_RDI;
  undefined1 *puVar14;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  bool in_ZF;
  char in_SF;
  char in_OF;
  char acStack_6b [99];
  
  uVar11 = (undefined1)param_1;
  uVar10 = (uint7)((ulonglong)in_RAX >> 8);
  if (in_ZF || in_OF != in_SF) {
    uVar8 = (ulonglong)unaff_RDI & 0xffffffff;
    puVar14 = (undefined1 *)(param_2 & 0xffffffff);
    pbVar13 = (byte *)CONCAT71(uVar10 & 0xffffff,0xdf);
    uVar11 = 0x76;
    *(ulonglong *)(unaff_RBP + -0x72) =
         *(ulonglong *)(unaff_RBP + -0x72) ^ CONCAT71((int7)((ulonglong)param_1 >> 8),0x76);
    uVar9 = CONCAT71((int7)(uVar8 >> 8),(char)uVar8 + -0x23);
    *pbVar13 = *pbVar13 ^ (byte)(uVar8 >> 8);
    if (*pbVar13 != 0) {
      _DAT_9476b940388e935e = (undefined4)uVar9;
      pcVar1 = acStack_6b + (longlong)puVar14 * 2;
      *pcVar1 = *pcVar1 + 'n';
      if (*pcVar1 != '\0') {
        FUN_1e5ddb429bc();
        return;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar12 = CONCAT11((byte)(param_2 >> 8) | *(byte *)(in_RAX + 0x2b + unaff_RBX * 8),(char)param_2)
    ;
    pbVar13 = (byte *)CONCAT62((int6)(param_2 >> 0x10),uVar12);
    uVar7 = in(uVar12);
    *unaff_RDI = uVar7;
    puVar14 = unaff_RDI + 2;
    uVar7 = in(uVar12);
    if ((char)in_RAX != unaff_RDI[1] && (char)unaff_RDI[1] <= (char)in_RAX) {
      return;
    }
    uVar9 = CONCAT71(uVar10,uVar7) & 0xffffffffffffff41;
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff8;
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R12;
  *(ulonglong *)((longlong)register0x00000020 + -8) = uVar9;
  *(undefined8 *)register0x00000020 = 0x5a;
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x7fff1a54;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_R14;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = uVar2;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = unaff_R14;
  *(longlong *)((longlong)register0x00000020 + -0x18) =
       *(longlong *)((longlong)register0x00000020 + -0x18) + -0x7f1af6cf;
  uVar3 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0xe8cd92;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0x7fef7523;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_R13;
  *(undefined8 **)((longlong)register0x00000020 + -0x18) =
       (undefined8 *)((longlong)register0x00000020 + -0x18);
  *(longlong *)((longlong)register0x00000020 + -0x18) =
       *(longlong *)((longlong)register0x00000020 + -0x18) + 8;
  LOCK();
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -0x18);
  UNLOCK();
  puVar4 = *(undefined8 **)((longlong)register0x00000020 + -0x10);
  *puVar4 = uVar3;
  puVar4[-1] = uVar2;
  LOCK();
  uVar2 = puVar4[-1];
  puVar4[-1] = puVar4 + -1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = unaff_RBX;
  *puVar4 = puVar4[-1];
  puVar4[-1] = puVar4[4];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  uVar3 = puVar4[-3];
  puVar4[-1] = puVar4[2];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  uVar5 = puVar4[-3];
  puVar4[-1] = uVar2;
  LOCK();
  puVar4[-1] = puVar4 + -1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = unaff_R15;
  puVar4[-2] = pbVar13;
  uVar2 = puVar4[-2];
  *puVar4 = uVar3;
  uVar9 = puVar4[-1];
  puVar4[3] = *puVar4;
  puVar4[-1] = 0x5bbe9e2c;
  puVar4[-2] = puVar14;
  puVar4[-1] = uVar5;
  *puVar4 = puVar4[-1];
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = in_R11;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar6 = (ulonglong *)puVar4[-1];
  *puVar6 = puVar6[1];
  *puVar6 = uVar9;
  *puVar6 = *puVar6 ^ (ulonglong)(puVar6 + 2) ^ *puVar6;
  uVar9 = *puVar6;
  *(undefined8 *)(uVar9 - 8) = in_R10;
  *(undefined8 *)(uVar9 - 0x10) = 0x749b1c4c;
  *(undefined8 *)(uVar9 - 0x10) = in_R10;
  *(ulonglong *)(uVar9 - 0x10) = *(ulonglong *)(uVar9 - 0x10) ^ 0x66bd5abe;
  *(undefined8 *)(uVar9 - 8) = 0xc975d;
  thunk_FUN_1e5dd97d586(uVar11,uVar2);
  return;
}

