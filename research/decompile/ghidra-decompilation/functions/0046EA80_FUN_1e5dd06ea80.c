/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06ea80
 * RVA: 0x46EA80
 * Ghidra symbol: FUN_1e5dd06ea80
 * Signature: undefined FUN_1e5dd06ea80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd06ea80(longlong param_1)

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
    bVar3 = bVar5 ^ (&DAT_1e5dd1c97a0)[uVar1] | bVar3;
    bStack_27 = bVar5 ^ (&DAT_1e5dd1c97c0)[uVar1] | bStack_27;
    bStack_26 = bVar5 ^ (&DAT_1e5dd1c97e0)[uVar1] | bStack_26;
    bStack_25 = bVar5 ^ (&DAT_1e5dd1c9800)[uVar1] | bStack_25;
    bVar4 = bVar5 ^ (&DAT_1e5dd1c9820)[uVar1] | bVar4;
    bStack_23 = bVar5 ^ (&DAT_1e5dd1c9840)[uVar1] | bStack_23;
    bVar6 = bVar5 ^ (&DAT_1e5dd1c9860)[uVar1] | bVar6;
    uVar2 = uVar1 + 1;
  } while (uVar2 < 0x1f);
  bVar5 = *(byte *)(uVar2 + param_1) & 0x7f;
  return ((byte)((&DAT_1e5dd1c9821)[uVar1] ^ bVar5 | bVar4) - 1 |
         (byte)((&DAT_1e5dd1c9801)[uVar1] ^ bVar5 | bStack_25) - 1 |
         (byte)((&DAT_1e5dd1c97e1)[uVar1] ^ bVar5 | bStack_26) - 1 |
         (byte)((&DAT_1e5dd1c97c1)[uVar1] ^ bVar5 | bStack_27) - 1 |
         (byte)((&DAT_1e5dd1c97a1)[uVar1] ^ bVar5 | bVar3) - 1 |
         (byte)((&DAT_1e5dd1c9861)[uVar1] ^ bVar5 | bVar6) - 1 |
         (byte)((&DAT_1e5dd1c9841)[uVar1] ^ bVar5 | bStack_23) - 1) >> 8 & 1;
}

