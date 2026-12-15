/* Ghidra decompilation of payload RVA 0x3CC80.
   Recorded boundary 213 bytes; Ghidra body 213 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003cc80(undefined8 param_1,byte *param_2)

{
  undefined4 uVar1;
  
  FUN_00055e50();
  uVar1 = (*_DAT_007ea140)(param_1);
  (*_DAT_007ea590)(param_1,(double)*param_2);
  (*_DAT_007ea158)(param_1,uVar1,0x65fb74);
  (*_DAT_007ea590)(param_1,(double)param_2[1]);
  (*_DAT_007ea158)(param_1,uVar1,0x65fb80);
  (*_DAT_007ea590)(param_1,(double)param_2[2]);
  (*_DAT_007ea158)(param_1,uVar1,0x65faec);
  (*_DAT_007ea590)(param_1,(double)param_2[3]);
                    /* WARNING: Could not recover jumptable at 0x0003cd4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_007ea158)(param_1,uVar1,0x65fc4c);
  return;
}

