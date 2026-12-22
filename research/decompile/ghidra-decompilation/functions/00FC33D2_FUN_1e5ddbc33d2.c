/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc33d2
 * RVA: 0xFC33D2
 * Ghidra symbol: FUN_1e5ddbc33d2
 * Signature: undefined FUN_1e5ddbc33d2(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddbc33d2(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 unaff_EBX;
  
  *(undefined4 *)(param_2 + 0x4a458325) = unaff_EBX;
  pcVar1 = (code *)swi(1);
  (*pcVar1)(param_1,(param_2 << 0x20 | (ulonglong)(_DAT_9fa1909087b39179 & 0xa30285ad)) %
                    (ulonglong)*(uint *)(ulonglong)(_DAT_9fa1909087b39179 & 0xa30285ad));
  return;
}

