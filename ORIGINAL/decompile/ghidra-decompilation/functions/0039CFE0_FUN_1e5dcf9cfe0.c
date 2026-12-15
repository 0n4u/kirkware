/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9cfe0
 * RVA: 0x39CFE0
 * Ghidra symbol: FUN_1e5dcf9cfe0
 * Signature: undefined FUN_1e5dcf9cfe0(void)
 */

bool FUN_1e5dcf9cfe0(char *param_1,int param_2,uint param_3,void *param_4)

{
  int iVar1;
  
  if (((*param_1 != '\0') && (*(int *)(param_1 + 0x10) == param_2)) &&
     (*(uint *)(param_1 + 0x14) == param_3)) {
    if (param_3 != 0) {
      iVar1 = memcmp(param_4,*(void **)(param_1 + 0x18),(ulonglong)param_3 << 2);
      return iVar1 != 0;
    }
    return false;
  }
  return true;
}

