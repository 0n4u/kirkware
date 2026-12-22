/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1178a0
 * RVA: 0x5178A0
 * Ghidra symbol: FUN_1e5dd1178a0
 * Signature: undefined FUN_1e5dd1178a0(void)
 */

ulonglong FUN_1e5dd1178a0(int param_1,longlong param_2,ulonglong param_3,code *UNRECOVERED_JUMPTABLE
                         )

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      if (param_1 == *(short *)(param_2 + uVar1 * 4)) {
        return (ulonglong)(uint)(int)*(short *)(param_2 + uVar1 * 4 + 2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd1178c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

