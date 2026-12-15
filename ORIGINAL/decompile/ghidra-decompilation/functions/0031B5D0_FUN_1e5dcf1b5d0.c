/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b5d0
 * RVA: 0x31B5D0
 * Ghidra symbol: FUN_1e5dcf1b5d0
 * Signature: undefined FUN_1e5dcf1b5d0(void)
 */

ulonglong FUN_1e5dcf1b5d0(ulonglong param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  uVar2 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar1);
  if ((DAT_1e5dd3d4a96 != '\0') && (param_1 == uVar2)) {
    return uVar2 & 0xffffffffffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf1b621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_1e5dd76ba58)(param_1);
  return uVar2;
}

