/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5cb05
 * RVA: 0xF5CB05
 * Ghidra symbol: FUN_1e5ddb5cb05
 * Signature: undefined FUN_1e5ddb5cb05(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb5cb06) overlaps instruction at (ram,0x01e5ddb5cb05)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5ddb5cb05(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  int *in_RAX;
  uint *puVar6;
  ulonglong uVar7;
  undefined8 unaff_RBX;
  undefined8 *puVar8;
  longlong unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  bool in_ZF;
  bool in_SF;
  char in_OF;
  
  if (in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_ZF || in_OF != '\0') {
    *in_RAX = *in_RAX + -0x13cb2093;
    puVar8 = (undefined8 *)(ulonglong)(*(uint *)(unaff_RBP + -0x15) & 0xc7601fe);
    uRambc26f635a1de65be = SUB81(in_RAX,0);
    puVar6 = (uint *)((ulonglong)in_RAX | 0x79);
    if (param_1 != 0) {
      *(char *)((longlong)puVar6 + 0x5f) =
           *(char *)((longlong)puVar6 + 0x5f) - (char)((ulonglong)in_RAX >> 8);
      uVar5 = (uint)puVar6 | *puVar6;
      puVar8[-1] = unaff_RDI;
      puVar8[-2] = param_1;
      return (ulonglong)CONCAT31((int3)(uVar5 >> 8),(char)uVar5 + -10);
    }
    *puVar8 = unaff_R15;
    puVar8[-1] = unaff_R13;
    puVar8[-2] = param_3;
    uVar2 = puVar8[-2];
    *puVar8 = 0xb2;
    uVar1 = puVar8[-1];
    puVar8[-1] = 0x7f5ffca5;
    puVar8[-1] = unaff_RBX;
    puVar8[-2] = 0x67b6fb15;
    puVar8[-2] = unaff_RBX;
    uVar3 = puVar8[-2];
    puVar8[-2] = in_R11;
    puVar8[-1] = 0xf9490c;
    puVar8[-2] = 0x67f50d3a;
    puVar8[-3] = 0x7ff79eba;
    puVar8[-4] = puVar6;
    puVar8[-3] = puVar8[-4];
    puVar8[-2] = puVar8[-3];
    puVar8[-3] = 0x2bbdfed4;
    puVar8[-4] = 0x6ebb7855;
    puVar8[-5] = uVar3;
    puVar8[-4] = puVar8[-5];
    puVar8[-3] = puVar8[-4];
    puVar8[-4] = puVar8[1];
    puVar8[-5] = puVar8[-4];
    puVar8[-6] = puVar8[-5];
    uVar3 = puVar8[-6];
    puVar8[-4] = puVar8[-1];
    puVar8[-5] = puVar8[-4];
    puVar8[-6] = puVar8[-5];
    puVar8[-5] = uVar2;
    puVar8[-4] = puVar8[-5];
    puVar8[-5] = uVar3;
    puVar8[-1] = puVar8[-5];
    uVar2 = puVar8[-4];
    puVar8[-5] = uVar3;
    puVar8[-4] = puVar8[-5];
    puVar8[1] = puVar8[-6];
    puVar8[-5] = puVar8[-4];
    puVar8[-4] = puVar8[-3];
    puVar8[-4] = unaff_RSI;
    LOCK();
    puVar8[-4] = puVar8 + -2;
    UNLOCK();
    lVar4 = puVar8[-4];
    *(undefined8 *)(lVar4 + -8) = 0;
    *(longlong *)(lVar4 + -0x10) = lVar4 + 8;
    *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar4 + -8);
    uVar3 = *(undefined8 *)(lVar4 + -0x18);
    *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
    lVar4 = *(longlong *)(lVar4 + -8);
    *(undefined8 *)(lVar4 + -0x10) = unaff_R15;
    *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
    *(undefined8 *)(lVar4 + -0x10) = in_R10;
    *(undefined8 *)(lVar4 + -0x18) = uVar1;
    *(undefined8 *)(lVar4 + -8) = 0x32fe77;
    uVar7 = thunk_FUN_1e5dd995586(uVar3,param_2,uVar2);
    return uVar7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

