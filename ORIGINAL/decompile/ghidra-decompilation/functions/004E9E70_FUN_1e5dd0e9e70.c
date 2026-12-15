/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e9e70
 * RVA: 0x4E9E70
 * Ghidra symbol: FUN_1e5dd0e9e70
 * Signature: undefined FUN_1e5dd0e9e70(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0e9e70(undefined8 param_1)

{
  undefined8 uVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = (byte)DAT_1e5dd2f8b80 & 0x3f;
  pcVar3 = (code *)((DAT_1e5dd3e6318 ^ DAT_1e5dd2f8b80) >> bVar2 |
                   (DAT_1e5dd3e6318 ^ DAT_1e5dd2f8b80) << 0x40 - bVar2);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*pcVar3)(param_1);
  return uVar1;
}

