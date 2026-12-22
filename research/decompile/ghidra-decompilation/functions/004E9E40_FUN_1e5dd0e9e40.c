/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e9e40
 * RVA: 0x4E9E40
 * Ghidra symbol: FUN_1e5dd0e9e40
 * Signature: undefined FUN_1e5dd0e9e40(void)
 */

undefined8 FUN_1e5dd0e9e40(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_1e5dd2f8b80 & 0x3f;
  return CONCAT71((int7)(DAT_1e5dd2f8b80 >> 8),
                  (DAT_1e5dd3e6318 ^ DAT_1e5dd2f8b80) >> bVar1 != 0 ||
                  (DAT_1e5dd3e6318 ^ DAT_1e5dd2f8b80) << 0x40 - bVar1 != 0);
}

