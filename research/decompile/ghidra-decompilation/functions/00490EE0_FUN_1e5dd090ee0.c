/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090ee0
 * RVA: 0x490EE0
 * Ghidra symbol: FUN_1e5dd090ee0
 * Signature: undefined FUN_1e5dd090ee0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd090ef3) */

void FUN_1e5dd090ee0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  lVar1 = cpuid_Version_info(1);
  UNRECOVERED_JUMPTABLE = FUN_1e5dd091140;
  if ((*(uint *)(lVar1 + 0xc) & 0x80202) == 0x80202) {
    UNRECOVERED_JUMPTABLE = FUN_1e5dd090f30;
  }
  PTR_FUN_1e5dd2f8b30 = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x01e5dd090f25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return;
}

