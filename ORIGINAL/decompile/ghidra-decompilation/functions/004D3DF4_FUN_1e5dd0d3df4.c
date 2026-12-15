/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d3df4
 * RVA: 0x4D3DF4
 * Ghidra symbol: FUN_1e5dd0d3df4
 * Signature: undefined FUN_1e5dd0d3df4(void)
 */

undefined8 FUN_1e5dd0d3df4(uint param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *puVar2;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_1e5dd3e60d0)) {
    if (*(longlong *)
         ((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
         (ulonglong)(param_1 & 0x3f) * 0x48) == -1) {
      iVar1 = FUN_1e5dd0e6668();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1e5dd0d3e75;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_1e5dd0d3e75:
      *(HANDLE *)
       ((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
       (ulonglong)(param_1 & 0x3f) * 0x48) = param_2;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_1e5dd0c5c4c();
  *puVar2 = 0;
  return 0xffffffff;
}

