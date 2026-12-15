/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda48672
 * RVA: 0xE48672
 * Ghidra symbol: FUN_1e5dda48672
 * Signature: undefined FUN_1e5dda48672(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda48672(void)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  undefined1 in_AL;
  longlong unaff_RBX;
  undefined8 *puVar5;
  longlong *unaff_RBP;
  undefined8 *puVar6;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  bool in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  if (!in_CF) {
    puVar6 = (undefined8 *)*unaff_RBP;
    lVar4 = unaff_RBP[1];
    puVar5 = (undefined8 *)(lVar4 + -8);
    *(undefined8 **)(lVar4 + -8) = puVar6;
    cVar3 = '\x1a';
    do {
      puVar6 = puVar6 + -1;
      puVar5 = puVar5 + -1;
      *puVar5 = *puVar6;
      cVar3 = cVar3 + -1;
    } while ('\0' < cVar3);
    *(longlong *)(lVar4 + -0xe0) = lVar4 + -8;
    *(ulonglong *)(lVar4 + -0x4ec7) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)(in_OF & 1) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)(in_SF & 1) * 0x80 | (ulonglong)(in_ZF & 1) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)(in_PF & 1) * 4 |
         (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
         (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    out(0x80,in_AL);
    puVar1 = (uint *)(unaff_RBX + -0x41130d3c);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 << 1;
    _DAT_43b572f1 =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)((int)uVar2 < 0 != (int)*puVar1 < 0) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((int)*puVar1 < 0) * 0x80 | (ulonglong)(*puVar1 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(*puVar1 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)((int)uVar2 < 0) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

