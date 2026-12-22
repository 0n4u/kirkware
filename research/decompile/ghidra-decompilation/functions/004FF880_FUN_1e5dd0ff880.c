/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ff880
 * RVA: 0x4FF880
 * Ghidra symbol: FUN_1e5dd0ff880
 * Signature: undefined FUN_1e5dd0ff880(void)
 */

ulonglong FUN_1e5dd0ff880(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                         undefined8 param_5)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar2 = FUN_1e5dd0ff140(param_2,&local_10,&local_18);
  if ((int)uVar2 == 0) {
    if (param_3 == 0) {
      param_3 = 0;
      lVar3 = 0;
    }
    else {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)(param_3 + lVar3) != '\0');
    }
    uVar1 = FUN_1e5dd0ff270(param_1,local_10,local_18,param_3,lVar3,param_4,param_5);
    uVar2 = (ulonglong)uVar1;
    FUN_1e5dd1016d0(local_10,local_18);
  }
  return uVar2;
}

