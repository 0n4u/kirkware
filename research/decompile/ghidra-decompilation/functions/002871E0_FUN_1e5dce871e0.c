/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce871e0
 * RVA: 0x2871E0
 * Ghidra symbol: FUN_1e5dce871e0
 * Signature: undefined FUN_1e5dce871e0(void)
 */

longlong FUN_1e5dce871e0(undefined8 *param_1,ulonglong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  while( true ) {
    puVar4 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    if ((ulonglong)param_1[2] < 5) {
      return -1;
    }
    uVar2 = param_1[2] - 5;
    if (uVar2 < param_2) {
      param_2 = uVar2;
    }
    lVar5 = param_2 + 5 + (longlong)puVar4;
    lVar3 = thunk_FUN_1e5dd09e170(puVar4,lVar5,"<game",5);
    if (lVar3 == lVar5) break;
    lVar3 = lVar3 - (longlong)puVar4;
    if (lVar3 == -1) {
      return -1;
    }
    if ((ulonglong)param_1[2] <= lVar3 + 5U) {
      return lVar3;
    }
    puVar4 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    bVar1 = *(byte *)((longlong)puVar4 + lVar3 + 5U);
    if (bVar1 == 0x3e) {
      return lVar3;
    }
    if ((bVar1 < 0x21) && ((0x100002600U >> ((longlong)(char)bVar1 & 0x3fU) & 1) != 0)) {
      return lVar3;
    }
    if (lVar3 == 0) {
      return -1;
    }
    param_2 = lVar3 - 1;
  }
  return -1;
}

