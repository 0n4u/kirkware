/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08be80
 * RVA: 0x48BE80
 * Ghidra symbol: FUN_1e5dd08be80
 * Signature: undefined FUN_1e5dd08be80(void)
 */

undefined8 FUN_1e5dd08be80(int *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 - 5U < 0x7ffffffffffffff8)) &&
     (param_3 < 0x8000000000000000)) {
    FUN_1e5dd08be00(param_1 + 2);
    if (((*(ulonglong *)(param_1 + 2) < 0x8000000000000000) &&
        (*(ulonglong *)(param_1 + 4) < 0x8000000000000000)) &&
       (lVar1 = *(longlong *)(param_1 + 8), iVar3 = FUN_1e5dd091390(*(undefined8 *)(param_1 + 6)),
       (lVar1 + 7 + (ulonglong)(iVar3 + 1) & 0xfffffffffffffffc) < 0x400000001)) {
      lVar1 = *(longlong *)(param_1 + 8);
      lVar2 = *(longlong *)(param_1 + 2);
      iVar3 = FUN_1e5dd091390(*(undefined8 *)(param_1 + 6));
      if (0x7fffffffffffffff <
          lVar2 + 0x18 + (lVar1 + 7 + (ulonglong)(iVar3 + 1) & 0xfffffffffffffffc)) {
        return 9;
      }
      return 0;
    }
    return 9;
  }
  return 0xb;
}

