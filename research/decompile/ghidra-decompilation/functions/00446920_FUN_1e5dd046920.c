/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046920
 * RVA: 0x446920
 * Ghidra symbol: FUN_1e5dd046920
 * Signature: undefined FUN_1e5dd046920(void)
 */

void FUN_1e5dd046920(longlong param_1,int *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  
  if (param_3 - 0x10U < 0x2540be31) {
    if (((*(uint *)(param_1 + 0x164) & 0x8000) == 0) ||
       ((*(byte *)((longlong)param_2 + 0x4a) & 8) == 0)) {
      if (*(short *)((longlong)param_2 + 0x4a) < 0) {
        return;
      }
      iVar1 = FUN_1e5dd046640(param_1,param_2,param_3,1);
      if (iVar1 == 0) {
        return;
      }
      *(ushort *)((longlong)param_2 + 0x4a) = *(ushort *)((longlong)param_2 + 0x4a) | 9;
      *param_2 = param_3;
      return;
    }
    pcVar2 = "duplicate";
  }
  else {
    pcVar2 = "gamma value out of range";
  }
  *(ushort *)((longlong)param_2 + 0x4a) = *(ushort *)((longlong)param_2 + 0x4a) | 0x8000;
  FUN_1e5dd044b20(param_1,pcVar2,1);
  return;
}

