/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc46a0
 * RVA: 0x3C46A0
 * Ghidra symbol: FUN_1e5dcfc46a0
 * Signature: undefined FUN_1e5dcfc46a0(void)
 */

ulonglong FUN_1e5dcfc46a0(longlong param_1,int *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*param_2 == -1) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(int *)(param_1 + 0x2c) == *param_2)) {
    FUN_1e5dcfd08f0();
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar1 = *(uint *)(param_1 + 0x30);
      *param_2 = *(int *)(param_1 + 0x2c);
      return (ulonglong)uVar1;
    }
    return 0;
  }
  uVar2 = FUN_1e5dcfd0760(param_1,param_2,1);
  return uVar2;
}

