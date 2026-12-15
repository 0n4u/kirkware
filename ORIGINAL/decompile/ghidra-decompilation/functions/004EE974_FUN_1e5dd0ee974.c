/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ee974
 * RVA: 0x4EE974
 * Ghidra symbol: FUN_1e5dd0ee974
 * Signature: undefined FUN_1e5dd0ee974(void)
 */

undefined4 FUN_1e5dd0ee974(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar4 = 0;
    iVar5 = 0xe3;
    do {
      iVar2 = (iVar5 + iVar4) / 2;
      iVar3 = FUN_1e5dd0e9ea0(param_1,(&PTR_DAT_1e5dd1fd220)[(longlong)iVar2 * 2],0x55);
      if (iVar3 == 0) {
        iVar5 = *(int *)(&DAT_1e5dd1fd228 + (longlong)iVar2 * 0x10);
        if (iVar5 < 0) {
          return 0;
        }
        if (0xe3 < (ulonglong)(longlong)iVar5) {
          return 0;
        }
        return *(undefined4 *)(&DAT_1e5dd1fb7d0 + (longlong)iVar5 * 0x10);
      }
      iVar1 = iVar2 + -1;
      if (-1 < iVar3) {
        iVar4 = iVar2 + 1;
        iVar1 = iVar5;
      }
      iVar5 = iVar1;
    } while (iVar4 <= iVar5);
  }
  return 0;
}

