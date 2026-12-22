/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129010
 * RVA: 0x529010
 * Ghidra symbol: FUN_1e5dd129010
 * Signature: undefined FUN_1e5dd129010(void)
 */

void FUN_1e5dd129010(ulonglong *param_1,ulonglong *param_2,longlong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if ((param_1 != param_2) && (param_3 != 0)) {
    lVar2 = (longlong)param_1 - (longlong)param_2;
    do {
      uVar1 = *(ulonglong *)((longlong)param_2 + lVar2);
      *(ulonglong *)((longlong)param_2 + lVar2) =
           *param_2 & param_4 |
           ~(DAT_1e5dd3e8ab8 ^ param_4) & *(ulonglong *)((longlong)param_2 + lVar2);
      *param_2 = *param_2 & ~(DAT_1e5dd3e8ab8 ^ param_4) | uVar1 & param_4;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return;
}

