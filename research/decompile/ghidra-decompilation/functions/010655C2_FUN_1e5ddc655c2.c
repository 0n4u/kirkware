/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc655c2
 * RVA: 0x10655C2
 * Ghidra symbol: FUN_1e5ddc655c2
 * Signature: undefined FUN_1e5ddc655c2(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddc656bb */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc655c2(longlong param_1,undefined4 param_2)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  longlong unaff_RSI;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    *(char *)(param_1 + -0x50) = *(char *)(param_1 + -0x50) + '\x01';
    pbVar1 = (byte *)(unaff_RSI + 0x20cdc203);
    bVar3 = (byte)param_1 & 7;
    *pbVar1 = *pbVar1 >> bVar3 | *pbVar1 << 8 - bVar3;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586((byte)param_1,param_2);
  return;
}

