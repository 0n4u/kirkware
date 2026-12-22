/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b050
 * RVA: 0x53B050
 * Ghidra symbol: FUN_1e5dd13b050
 * Signature: undefined FUN_1e5dd13b050(void)
 */

undefined8 FUN_1e5dd13b050(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  uVar2 = 0xffffffffffffffff;
  uVar4 = uVar2;
  if (param_2 != 0) {
    do {
      uVar3 = uVar4 + 1;
      uVar4 = uVar3;
    } while (*(char *)(param_2 + uVar3) != '\0');
    if (0xff < uVar3) {
      return 0xffff8f00;
    }
  }
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    do {
      uVar2 = uVar2 + 1;
    } while (*(char *)(*(longlong *)(param_1 + 0xd8) + uVar2) != '\0');
    FUN_1e5dd1016d0();
  }
  if (param_2 != 0) {
    lVar1 = _calloc_base(1,uVar3 + 1);
    *(longlong *)(param_1 + 0xd8) = lVar1;
    if (lVar1 != 0) {
      FUN_1e5dd16b4d0(lVar1,param_2,uVar3);
      return 0;
    }
    return 0xffff8100;
  }
  *(undefined8 *)(param_1 + 0xd8) = 0;
  return 0;
}

