/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda169fc
 * RVA: 0xE169FC
 * Ghidra symbol: FUN_1e5dda169fc
 * Signature: undefined FUN_1e5dda169fc(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda1699a) */

void FUN_1e5dda169fc(undefined8 param_1,longlong param_2)

{
  int in_EAX;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  
  if (in_EAX < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in((short)param_2);
  *(char *)(param_2 + 0x5c) =
       (*(char *)(param_2 + 0x5c) - unaff_BH) -
       (*(uint *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x4e) < 0x49f1b7d7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

