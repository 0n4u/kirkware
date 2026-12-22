/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7e8df
 * RVA: 0x107E8DF
 * Ghidra symbol: FUN_1e5ddc7e8df
 * Signature: undefined FUN_1e5ddc7e8df(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc7e8df(undefined8 param_1)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined8 in_RAX;
  byte bVar6;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  longlong unaff_RBP;
  undefined1 *unaff_RSI;
  char in_SF;
  char in_OF;
  undefined2 unaff_retaddr;
  
  bVar6 = (byte)param_1;
  if (in_OF != in_SF) {
    iVar4 = (int)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11(0xe4,(char)in_RAX)) +
            -0x4134f171;
    uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0x44,(char)iVar4)) ^ 0x655813d;
    uVar2 = *(uint *)(unaff_RBP + 0x21);
    *(uint *)(unaff_RBP + 0x21) =
         (uint)(CONCAT14(*(byte *)((ulonglong)uVar5 + 0x5e544b1e) < (byte)uVar5,uVar2) >>
               (bVar6 & 0x1f)) | uVar2 << 0x21 - (bVar6 & 0x1f);
    pcVar3 = *(char **)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) & 0xffffffff);
    puVar1 = (uint *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                               CONCAT11((char)((ulonglong)param_1 >> 8) +
                                        (char)((ulonglong)in_RAX >> 8),bVar6)) + 0x116bb9d3);
    *puVar1 = *puVar1 >> (bVar6 & 0x1f) | uVar5 << 0x20 - (bVar6 & 0x1f);
    out(*unaff_RSI,unaff_retaddr);
    *pcVar3 = *pcVar3 + unaff_BH;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

