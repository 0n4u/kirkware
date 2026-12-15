/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13cba0
 * RVA: 0x53CBA0
 * Ghidra symbol: FUN_1e5dd13cba0
 * Signature: undefined FUN_1e5dd13cba0(void)
 */

undefined8 FUN_1e5dd13cba0(short *param_1)

{
  short *psVar1;
  short sVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar3 = 0;
  sVar2 = *param_1;
  psVar1 = param_1;
  while (sVar2 != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        if (*psVar1 == param_1[uVar4]) {
          FUN_1e5dcdc4410(" entry(%04x,%zu) is duplicated at %zu\n",*psVar1,uVar4,uVar5);
          uVar3 = 0xffffffff;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    uVar5 = uVar5 + 1;
    psVar1 = param_1 + uVar5;
    sVar2 = param_1[uVar5];
  }
  return uVar3;
}

