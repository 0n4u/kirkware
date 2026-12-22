/* Ghidra decompilation of payload RVA 0x3CD60.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003cd60(undefined8 param_1,float *param_2)

{
  undefined4 uVar1;
  
  FUN_00055e50();
  uVar1 = (*_DAT_007ea140)(param_1);
  (*_DAT_007ea590)(param_1,(double)*param_2);
  (*_DAT_007ea158)(param_1,uVar1,0x65fb54);
  (*_DAT_007ea590)(param_1,(double)param_2[1]);
  (*_DAT_007ea158)(param_1,uVar1,0x65fb70);
  (*_DAT_007ea590)(param_1,(double)param_2[2]);
  (*_DAT_007ea158)(param_1,uVar1,0x65ff4c);
  (*_DAT_007ea590)(param_1,(double)param_2[3]);
                    /* WARNING: Could not recover jumptable at 0x0003ce1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_007ea158)(param_1,uVar1,0x65ff48);
  return;
}

