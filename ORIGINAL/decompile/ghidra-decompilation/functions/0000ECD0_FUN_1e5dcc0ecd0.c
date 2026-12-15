/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0ecd0
 * RVA: 0xECD0
 * Ghidra symbol: FUN_1e5dcc0ecd0
 * Signature: undefined FUN_1e5dcc0ecd0(void)
 */

bool FUN_1e5dcc0ecd0(longlong param_1,byte *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)
           (((((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_2[1])
               * 0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^ (ulonglong)param_2[3]) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18))
  ;
  lVar1 = plVar3[1];
  lVar2 = 0;
  if (lVar1 != *(longlong *)(param_1 + 8)) {
    lVar2 = lVar1;
    if (*(int *)param_2 != *(int *)(lVar1 + 0x10)) {
      while (lVar2 = 0, lVar1 != *plVar3) {
        lVar1 = *(longlong *)(lVar1 + 8);
        if (*(int *)param_2 == *(int *)(lVar1 + 0x10)) {
          return lVar1 != 0;
        }
      }
    }
  }
  return lVar2 != 0;
}

