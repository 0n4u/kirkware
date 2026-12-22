/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0634c0
 * RVA: 0x4634C0
 * Ghidra symbol: FUN_1e5dd0634c0
 * Signature: undefined FUN_1e5dd0634c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd0634c0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_23;
  
  bVar6 = 0;
  bStack_25 = 0;
  bStack_26 = 0;
  bVar4 = 0;
  bStack_27 = 0;
  bVar3 = 0;
  bStack_23 = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    bVar5 = *(byte *)(param_1 + uVar1);
    bVar3 = bVar5 ^ (&DAT_1e5dd1c95e0)[uVar1] | bVar3;
    bStack_27 = bVar5 ^ (&DAT_1e5dd1c9600)[uVar1] | bStack_27;
    bStack_26 = bVar5 ^ (&DAT_1e5dd1c9620)[uVar1] | bStack_26;
    bStack_25 = bVar5 ^ (&DAT_1e5dd1c9640)[uVar1] | bStack_25;
    bVar4 = bVar5 ^ (&DAT_1e5dd1c9660)[uVar1] | bVar4;
    bStack_23 = bVar5 ^ (&DAT_1e5dd1c9680)[uVar1] | bStack_23;
    bVar6 = bVar5 ^ (&DAT_1e5dd1c96a0)[uVar1] | bVar6;
    uVar2 = uVar1 + 1;
  } while (uVar2 < 0x1f);
  bVar5 = *(byte *)(uVar2 + param_1) & 0x7f;
  return ((byte)((&DAT_1e5dd1c9661)[uVar1] ^ bVar5 | bVar4) - 1 |
         (byte)((&DAT_1e5dd1c9641)[uVar1] ^ bVar5 | bStack_25) - 1 |
         (byte)((&DAT_1e5dd1c9621)[uVar1] ^ bVar5 | bStack_26) - 1 |
         (byte)((&DAT_1e5dd1c9601)[uVar1] ^ bVar5 | bStack_27) - 1 |
         (byte)((&DAT_1e5dd1c95e1)[uVar1] ^ bVar5 | bVar3) - 1 |
         (byte)((&DAT_1e5dd1c96a1)[uVar1] ^ bVar5 | bVar6) - 1 |
         (byte)((&DAT_1e5dd1c9681)[uVar1] ^ bVar5 | bStack_23) - 1) >> 8 & 1;
}

