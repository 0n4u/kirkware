/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda19ebb
 * RVA: 0xE19EBB
 * Ghidra symbol: FUN_1e5dda19ebb
 * Signature: undefined FUN_1e5dda19ebb(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda19ebb(undefined8 param_1,undefined8 param_2)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  uint in_EAX;
  char unaff_BL;
  uint unaff_ESP;
  longlong unaff_RSI;
  
  puVar1 = (uint *)(unaff_RSI + -0x496484fb);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 - unaff_ESP;
  pcVar2 = (char *)((ulonglong)in_EAX * 2 + 0x3ed85b45);
  *pcVar2 = *pcVar2 + (unaff_BL +
                       (char)*(undefined4 *)
                              (CONCAT62((int6)((ulonglong)param_2 >> 0x10),
                                        CONCAT11(~(byte)((ulonglong)param_2 >> 8),(char)param_2)) +
                              10) + (uVar3 < unaff_ESP) & 0xf2U);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

