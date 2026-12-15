/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6dbc8
 * RVA: 0x106DBC8
 * Ghidra symbol: FUN_1e5ddc6dbc8
 * Signature: undefined FUN_1e5ddc6dbc8(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_1e5ddc6dbc8(ulonglong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong in_RAX;
  uint uVar2;
  longlong unaff_RBP;
  longlong unaff_RDI;
  byte in_AF;
  char in_ZF;
  char in_SF;
  byte in_TF;
  byte in_IF;
  char in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  ulonglong auStack_10 [2];
  
  while( true ) {
    *(char *)(unaff_RDI + -0x16) = (char)(in_RAX >> 8);
    *(int *)(unaff_RBP + 0x5d0219fd) = (int)ROUND(in_ST0);
    if (in_OF != in_SF) {
      return (char)in_RAX + -0x60;
    }
    if (param_1 - 1 != 0 && in_ZF == '\0') break;
    param_2 = *(undefined8 *)register0x00000020;
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
    param_1 = in_RAX & 0xffffffff;
    in_RAX = 0xcc35b5be;
    in_ST0 = in_ST1;
    in_ST1 = in_ST2;
    in_ST2 = in_ST3;
    in_ST3 = in_ST4;
    in_ST4 = in_ST5;
    in_ST5 = in_ST6;
    in_ST6 = in_ST7;
  }
  *(ulonglong *)((longlong)register0x00000020 + -8) = param_1 - 1;
  uVar2 = (uint)param_2;
  uVar1 = _DAT_1e5bed721d1 - uVar2;
  *(ulonglong *)((longlong)register0x00000020 + -0x10) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(_DAT_1e5bed721d1,uVar2) * 0x800 |
       (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
       (ulonglong)((int)uVar1 < 0) * 0x80 | (ulonglong)(uVar1 == 0) * 0x40 |
       (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4 |
       (ulonglong)(_DAT_1e5bed721d1 < uVar2) | (ulonglong)(in_ID & 1) * 0x200000 |
       (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

