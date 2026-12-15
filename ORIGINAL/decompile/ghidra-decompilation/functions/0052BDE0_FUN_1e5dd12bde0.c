/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12bde0
 * RVA: 0x52BDE0
 * Ghidra symbol: FUN_1e5dd12bde0
 * Signature: undefined FUN_1e5dd12bde0(void)
 */

longlong FUN_1e5dd12bde0(ulonglong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  param_1 = DAT_1e5dd3e8ab8 ^ param_1;
  uVar1 = (longlong)
          (-(DAT_1e5dd3e8ab8 >> 1) |
          -((param_1 ^ DAT_1e5dd3e8ab8 ^ param_2) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
  return (longlong)
         (-(DAT_1e5dd3e8ab8 >> 1) |
         -(DAT_1e5dd3e8ab8 ^
          ((DAT_1e5dd3e8ab8 ^ param_2) - param_1 & ~(DAT_1e5dd3e8ab8 ^ uVar1) | uVar1 & param_1) >>
          0x3f)) >> 0x3f;
}

