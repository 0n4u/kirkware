/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf0dd9
 * RVA: 0x10F0DD9
 * Ghidra symbol: thunk_FUN_1e5ddcf0da8
 * Signature: undefined thunk_FUN_1e5ddcf0da8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void thunk_FUN_1e5ddcf0da8(undefined8 param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  longlong unaff_RBP;
  undefined4 unaff_ESI;
  byte in_CF;
  bool in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  undefined1 *unaff_retaddr;
  undefined1 auStackX_8 [32];
  
  if (!in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_retaddr = (char)unaff_ESI;
  out((short)param_2,unaff_ESI);
  uVar2 = CONCAT22((short)((uint)unaff_ESI >> 0x10),
                   CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF,
                            (char)unaff_ESI));
  pcVar1 = (char *)(unaff_RBP + 0x30e7e3c1);
  *pcVar1 = *pcVar1 + '\x01';
  if (*pcVar1 < '\0') {
    out(0x7b,uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar3 = (uint *)(ulonglong)(uint)(param_2 + *(int *)(ulonglong)uVar2);
  *puVar3 = *puVar3 ^ (uint)auStackX_8;
  return;
}

