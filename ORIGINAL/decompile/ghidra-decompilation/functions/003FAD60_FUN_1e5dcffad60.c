/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffad60
 * RVA: 0x3FAD60
 * Ghidra symbol: FUN_1e5dcffad60
 * Signature: undefined FUN_1e5dcffad60(void)
 */

longlong FUN_1e5dcffad60(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  *param_2 = 0;
  if (((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) &&
     (*(char *)((longlong)param_1 + 0x26b) == '\0')) {
    param_1 = param_1 + 4;
    lVar2 = FUN_1e5dcc50d80(param_1);
    if (lVar2 != 0) {
      uVar3 = FUN_1e5dcc0eab0(param_1);
      lVar2 = FUN_1e5dcc0eaa0(uVar3);
      FUN_1e5dcffdd10(uVar3);
      uVar3 = FUN_1e5dcc50d80(param_1);
      uVar1 = FUN_1e5dcfe84b0(uVar3);
      *param_2 = uVar1;
      return lVar2 + 0x20;
    }
  }
  return 0;
}

