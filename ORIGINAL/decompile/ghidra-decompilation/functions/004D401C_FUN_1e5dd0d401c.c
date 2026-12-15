/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d401c
 * RVA: 0x4D401C
 * Ghidra symbol: FUN_1e5dd0d401c
 * Signature: undefined FUN_1e5dd0d401c(void)
 */

undefined8 FUN_1e5dd0d401c(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_1e5dd3e60d0)) {
    uVar2 = (ulonglong)(param_1 & 0x3f);
    if (((*(byte *)((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 + uVar2 * 0x48
                   ) & 1) != 0) &&
       (*(longlong *)
         ((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) != -1))
    {
      iVar1 = FUN_1e5dd0e6668();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1e5dd0d409c;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1e5dd0d409c:
      *(undefined8 *)
       ((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) =
           0xffffffffffffffff;
      return 0;
    }
  }
  puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar3 = 9;
  puVar3 = (undefined4 *)FUN_1e5dd0c5c4c();
  *puVar3 = 0;
  return 0xffffffff;
}

