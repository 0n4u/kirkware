/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e740
 * RVA: 0x53E740
 * Ghidra symbol: FUN_1e5dd13e740
 * Signature: undefined FUN_1e5dd13e740(void)
 */

longlong FUN_1e5dd13e740(ulonglong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  param_2 = DAT_1e5dd3e8ab8 ^ param_2;
  uVar1 = (longlong)
          (-(DAT_1e5dd3e8ab8 >> 1) |
          -((param_2 ^ DAT_1e5dd3e8ab8 ^ param_1) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
  return -1 - ((longlong)
               (-(DAT_1e5dd3e8ab8 >> 1) |
               -(DAT_1e5dd3e8ab8 ^
                ((DAT_1e5dd3e8ab8 ^ param_1) - param_2 & ~(DAT_1e5dd3e8ab8 ^ uVar1) |
                uVar1 & param_2) >> 0x3f)) >> 0x3f);
}

