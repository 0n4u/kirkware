/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0460f0
 * RVA: 0x4460F0
 * Ghidra symbol: FUN_1e5dd0460f0
 * Signature: undefined FUN_1e5dd0460f0(void)
 */

void FUN_1e5dd0460f0(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0x238) & 0x20000000) == 0) {
    if ((*(uint *)(param_1 + 0x168) >> 0xb & 1) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x168) & 0x300) == 0x300) {
    return;
  }
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x26c);
    do {
      uVar2 = (uint)param_3;
      if (uVar2 == 0) {
        uVar2 = 0xffffffff;
      }
      uVar1 = FUN_1e5dcf4e6f0(uVar1,param_2,uVar2);
      param_2 = param_2 + (ulonglong)uVar2;
      param_3 = param_3 - (ulonglong)uVar2;
    } while (param_3 != 0);
    *(undefined4 *)(param_1 + 0x26c) = uVar1;
  }
  return;
}

