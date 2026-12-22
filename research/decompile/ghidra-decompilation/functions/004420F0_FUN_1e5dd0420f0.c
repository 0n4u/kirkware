/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0420f0
 * RVA: 0x4420F0
 * Ghidra symbol: FUN_1e5dd0420f0
 * Signature: undefined FUN_1e5dd0420f0(void)
 */

int FUN_1e5dd0420f0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar3 = 0xffffffffffffffff;
  do {
    uVar3 = uVar3 + 1;
  } while (*(char *)(param_1 + uVar3) != '\0');
  if (uVar3 < 0x8000000000000000) {
    uVar4 = 0;
    if (uVar3 == 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
      uVar5 = uVar4;
    }
    else {
      lVar2 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar3 * 2);
      uVar5 = uVar3 * 2;
    }
    if (lVar2 != 0) {
      if (uVar3 != 0) {
        do {
          *(undefined1 *)(lVar2 + uVar4 * 2) = *(undefined1 *)(param_1 + uVar4);
          *(undefined1 *)(lVar2 + 1 + uVar4 * 2) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
      }
      iVar1 = FUN_1e5dd043b20(param_2,lVar2,uVar5);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined1 *)(param_2 + 0x14) = 0;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
      return iVar1;
    }
  }
  return 0x1b;
}

