/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff8c80
 * RVA: 0x3F8C80
 * Ghidra symbol: FUN_1e5dcff8c80
 * Signature: undefined FUN_1e5dcff8c80(void)
 */

ulonglong FUN_1e5dcff8c80(longlong param_1,longlong param_2,ulonglong param_3,char param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar4 = 0;
  if (param_1 != 0) {
    lVar2 = FUN_1e5dd0d5d34(0);
    if (param_3 - 1 < 0x800) {
      uVar7 = param_3 - 1;
      if (*(char *)(param_2 + -1 + param_3) != '.') {
        uVar7 = param_3;
      }
      lVar3 = FUN_1e5dcc0eab0(param_1);
      uVar8 = uVar4;
      uVar9 = uVar4;
      do {
        while( true ) {
          if (lVar3 == 0) {
            return uVar8;
          }
          uVar4 = FUN_1e5dcc0eaa0(lVar3);
          lVar3 = FUN_1e5dcc50d80(lVar3);
          if (lVar2 < *(longlong *)(uVar4 + 0x30)) break;
          FUN_1e5dcffdd10(uVar4);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(uVar4 + 0x20));
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar4);
        }
        uVar6 = 0xffffffffffffffff;
        do {
          uVar6 = uVar6 + 1;
        } while (*(char *)(*(longlong *)(uVar4 + 0x20) + uVar6) != '\0');
        if (((((param_4 != '\0') && (*(char *)(uVar4 + 0x28) != '\0')) && (uVar6 < uVar7)) &&
            ((lVar5 = (uVar7 - uVar6) + param_2, *(char *)(lVar5 + -1) == '.' &&
             (iVar1 = FUN_1e5dcfe8420(lVar5,*(longlong *)(uVar4 + 0x20),uVar6), iVar1 != 0)))) &&
           (uVar9 < uVar6)) {
          uVar8 = uVar4;
          uVar9 = uVar6;
        }
      } while ((uVar7 != uVar6) ||
              (iVar1 = FUN_1e5dcfe8420(param_2,*(undefined8 *)(uVar4 + 0x20),uVar7), iVar1 == 0));
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

