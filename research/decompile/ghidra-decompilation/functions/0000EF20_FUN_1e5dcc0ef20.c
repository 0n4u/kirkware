/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0ef20
 * RVA: 0xEF20
 * Ghidra symbol: FUN_1e5dcc0ef20
 * Signature: undefined FUN_1e5dcc0ef20(void)
 */

longlong FUN_1e5dcc0ef20(longlong param_1,byte *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)
           (((((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_2[1])
               * 0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^ (ulonglong)param_2[3]) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18))
  ;
  lVar2 = plVar3[1];
  if (lVar2 != *(longlong *)(param_1 + 8)) {
    iVar1 = *(int *)(lVar2 + 0x10);
    while (*(int *)param_2 != iVar1) {
      if (lVar2 == *plVar3) goto LAB_1e5dcc0efac;
      lVar2 = *(longlong *)(lVar2 + 8);
      iVar1 = *(int *)(lVar2 + 0x10);
    }
    if (lVar2 != 0) {
      return lVar2 + 0x14;
    }
  }
LAB_1e5dcc0efac:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d664("invalid unordered_map<K, T> key");
}

