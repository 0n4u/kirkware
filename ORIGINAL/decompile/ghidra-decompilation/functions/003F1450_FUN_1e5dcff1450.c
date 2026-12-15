/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff1450
 * RVA: 0x3F1450
 * Ghidra symbol: FUN_1e5dcff1450
 * Signature: undefined FUN_1e5dcff1450(void)
 */

undefined4 FUN_1e5dcff1450(char *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0xffffffffffffffff;
  do {
    uVar5 = uVar4;
    uVar4 = uVar5 + 1;
  } while (param_1[uVar4] != '\0');
  if (uVar4 < 0x201) {
    iVar1 = strncmp("if!",param_1,3);
    if (iVar1 == 0) {
      if (param_1[3] != '\0') {
        lVar2 = FUN_1e5dcfe9670(param_1 + 3,uVar5 - 2);
        *param_3 = lVar2;
LAB_1e5dcff14c8:
        if (lVar2 == 0) {
          return 0x1b;
        }
        return 0;
      }
    }
    else {
      iVar1 = strncmp("host!",param_1,5);
      if (iVar1 == 0) {
        if (param_1[5] != '\0') {
          lVar2 = FUN_1e5dcfe9670(param_1 + 5,uVar5 - 4);
          *param_4 = lVar2;
          goto LAB_1e5dcff14c8;
        }
      }
      else {
        iVar1 = strncmp("ifhost!",param_1,7);
        if (iVar1 == 0) {
          param_1 = param_1 + 7;
          lVar2 = FUN_1e5dd16bb50(param_1,0x21,uVar5 - 6);
          if ((lVar2 != 0) && (*(char *)(lVar2 + 1) != '\0')) {
            lVar3 = FUN_1e5dcfe9670(param_1,lVar2 - (longlong)param_1);
            *param_3 = lVar3;
            if (lVar3 != 0) {
              lVar2 = FUN_1e5dcfe9670(lVar2 + 1);
              *param_4 = lVar2;
              if (lVar2 != 0) {
                return 0;
              }
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_3);
              *param_3 = 0;
            }
            return 0x1b;
          }
        }
        else if (*param_1 != '\0') {
          lVar2 = FUN_1e5dcfe9670(param_1,uVar4);
          *param_2 = lVar2;
          goto LAB_1e5dcff14c8;
        }
      }
    }
  }
  return 0x2b;
}

