/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e900
 * RVA: 0x44E900
 * Ghidra symbol: FUN_1e5dd04e900
 * Signature: undefined FUN_1e5dd04e900(void)
 */

void FUN_1e5dd04e900(longlong param_1,longlong param_2,int param_3,char *param_4,char *param_5)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  longlong lVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (1 < param_3 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"Invalid sCAL unit");
    }
    if ((((param_4 == (char *)0x0) || (sVar2 = strlen(param_4), sVar2 == 0)) || (*param_4 == '-'))
       || (iVar1 = FUN_1e5dd046580(param_4,sVar2), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"Invalid sCAL width");
    }
    if (((param_5 == (char *)0x0) || (sVar3 = strlen(param_5), sVar3 == 0)) ||
       ((*param_5 == '-' || (iVar1 = FUN_1e5dd046580(param_5,sVar3), iVar1 == 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"Invalid sCAL height");
    }
    *(char *)(param_2 + 0x154) = (char)param_3;
    lVar4 = FUN_1e5dd04df60(param_1,sVar2 + 1);
    *(longlong *)(param_2 + 0x158) = lVar4;
    if (lVar4 != 0) {
      FUN_1e5dd16b4d0(lVar4,param_4,sVar2 + 1);
      lVar4 = FUN_1e5dd04df60(param_1,sVar3 + 1);
      *(longlong *)(param_2 + 0x160) = lVar4;
      if (lVar4 != 0) {
        FUN_1e5dd16b4d0(lVar4,param_5,sVar3 + 1);
        *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x100;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
        return;
      }
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x158));
      *(undefined8 *)(param_2 + 0x158) = 0;
    }
    FUN_1e5dd045270(param_1,"Memory allocation failed while processing sCAL");
  }
  return;
}

