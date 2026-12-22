/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d85f0
 * RVA: 0x4D85F0
 * Ghidra symbol: FUN_1e5dd0d85f0
 * Signature: undefined FUN_1e5dd0d85f0(void)
 */

ulonglong FUN_1e5dd0d85f0(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(0);
  bVar1 = (byte)DAT_1e5dd2f8b80 & 0x3f;
  uVar2 = DAT_1e5dd3e58c8 ^ DAT_1e5dd2f8b80;
  __acrt_unlock(0);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}

