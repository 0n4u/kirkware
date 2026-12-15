/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8fc0
 * RVA: 0x3E8FC0
 * Ghidra symbol: FUN_1e5dcfe8fc0
 * Signature: undefined FUN_1e5dcfe8fc0(void)
 */

void FUN_1e5dcfe8fc0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0xa59) != '\0') {
    if (*(longlong *)(param_1 + 0x278) == 0) {
      if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
        FUN_1e5dd0cc400(&DAT_1e5dd1aefd0 + (longlong)param_2 * 3,2,1,
                        *(undefined8 *)(param_1 + 0x1f0));
        FUN_1e5dd0cc400(param_3,param_4,1,*(undefined8 *)(param_1 + 0x1f0));
      }
    }
    else {
      uVar1 = FUN_1e5dcff9c50();
      FUN_1e5dcffa720(param_1,1);
      (**(code **)(param_1 + 0x278))
                (param_1,param_2,param_3,param_4,*(undefined8 *)(param_1 + 0x1f8));
      FUN_1e5dcffa720(param_1,uVar1);
    }
  }
  return;
}

