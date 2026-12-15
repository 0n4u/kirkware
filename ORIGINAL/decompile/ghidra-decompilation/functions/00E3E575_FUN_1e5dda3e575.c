/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3e575
 * RVA: 0xE3E575
 * Ghidra symbol: FUN_1e5dda3e575
 * Signature: undefined FUN_1e5dda3e575(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3e575(undefined8 param_1,uint param_2)

{
  ulonglong in_RAX;
  undefined8 unaff_RBP;
  
  *(undefined8 *)
   ((ulonglong)
    (uint)(*(int *)((((ulonglong)param_2 << 0x20 | in_RAX & 0xffffffff) /
                     (ulonglong)*(uint *)(in_RAX + 0x42) & 0xffffffff) + 0x37055e79) * 0xe) - 8) =
       unaff_RBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

