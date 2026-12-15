/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2ea8
 * RVA: 0x4E2EA8
 * Ghidra symbol: FUN_1e5dd0e2ea8
 * Signature: undefined FUN_1e5dd0e2ea8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0e2ea8(undefined8 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1e5dd0e24f4(0x1f,"SystemFunction036",&DAT_1e5dd1f8330,"SystemFunction036");
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

