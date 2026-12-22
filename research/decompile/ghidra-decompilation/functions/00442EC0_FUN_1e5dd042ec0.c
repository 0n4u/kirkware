/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042ec0
 * RVA: 0x442EC0
 * Ghidra symbol: FUN_1e5dd042ec0
 * Signature: undefined FUN_1e5dd042ec0(void)
 */

undefined8 FUN_1e5dd042ec0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar2 = 0xffffffffffffffff;
  if (param_1 == 0) {
    uVar3 = 0;
    uVar4 = 0xffffffffffffffff;
    do {
      uVar4 = uVar4 + 1;
    } while (*(char *)(param_2 + uVar4) != '\0');
    do {
      uVar2 = uVar2 + 1;
    } while (*(char *)(uVar2 + param_3) != '\0');
  }
  else {
    uVar3 = 0xffffffffffffffff;
    do {
      uVar3 = uVar3 + 1;
    } while (*(char *)(param_1 + uVar3) != '\0');
    uVar4 = 0xffffffffffffffff;
    do {
      uVar4 = uVar4 + 1;
    } while (*(char *)(param_2 + uVar4) != '\0');
    do {
      uVar2 = uVar2 + 1;
    } while (*(char *)(uVar2 + param_3) != '\0');
    if (0x3fffffffffffffff < uVar3) {
      return 0x1b;
    }
  }
  if ((uVar4 < 0x4000000000000000) && (uVar2 < 0x7ffffffffffffffe)) {
    lVar5 = uVar2 + uVar4 + uVar3;
    lVar1 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar5 + 3);
    if (lVar1 != 0) {
      if (uVar3 != 0) {
        FUN_1e5dd16b4d0(lVar1,param_1,uVar3);
      }
      *(undefined1 *)(lVar1 + uVar3) = 0;
      FUN_1e5dd16b4d0(uVar3 + 1 + lVar1,param_2,uVar4);
      *(undefined1 *)(lVar1 + uVar4 + 1 + uVar3) = 0;
      FUN_1e5dd16b4d0(lVar1 + uVar4 + 2 + uVar3,param_3,uVar2);
      *(undefined1 *)(lVar1 + 2 + lVar5) = 0;
      FUN_1e5dd03eb70(param_4,lVar1,lVar5 + 2,thunk_FUN_1e5dd0e06e0);
      return 0;
    }
  }
  return 0x1b;
}

