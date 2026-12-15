/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6fd0
 * RVA: 0x4A6FD0
 * Ghidra symbol: FUN_1e5dd0a6fd0
 * Signature: undefined FUN_1e5dd0a6fd0(void)
 */

ulonglong FUN_1e5dd0a6fd0(longlong *param_1,ulonglong param_2)

{
  char cVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,0);
  if (cVar1 == '\0') {
    return param_2 & 0xff;
  }
  uVar2 = FUN_1e5dd0a0b08(cVar1,param_1 + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd0a701b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*param_1 + 0x60))(param_1,uVar2);
  return uVar3;
}

