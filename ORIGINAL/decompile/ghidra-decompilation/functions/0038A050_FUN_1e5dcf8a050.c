/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a050
 * RVA: 0x38A050
 * Ghidra symbol: FUN_1e5dcf8a050
 * Signature: undefined FUN_1e5dcf8a050(void)
 */

ulonglong FUN_1e5dcf8a050(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x1a4);
  if (*(uint *)(param_1 + 0x1a4) == 0) {
    if (*(short *)(param_1 + 0x1cc) == 0) {
      *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x198);
      return (ulonglong)*(uint *)(param_1 + 0x198);
    }
    uVar1 = *(uint *)(param_1 + 0x19c);
    if (*(short *)(param_1 + 0x1ca) == 0) {
      *(uint *)(param_1 + 0x1a4) = uVar1;
      return (ulonglong)uVar1;
    }
    uVar2 = FUN_1e5dcf8de30(uVar1,(int)*(short *)(param_1 + 0x1cc));
    uVar3 = FUN_1e5dcf8de30(*(undefined4 *)(param_1 + 0x198),(int)*(short *)(param_1 + 0x1ca));
    uVar4 = FUN_1e5dcf76550(uVar3,uVar2);
    *(int *)(param_1 + 0x1a4) = (int)uVar4;
  }
  return uVar4;
}

