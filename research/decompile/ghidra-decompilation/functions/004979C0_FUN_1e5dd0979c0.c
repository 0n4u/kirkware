/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0979c0
 * RVA: 0x4979C0
 * Ghidra symbol: FUN_1e5dd0979c0
 * Signature: undefined FUN_1e5dd0979c0(void)
 */

int FUN_1e5dd0979c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                   longlong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int param_9)

{
  int iVar1;
  int iVar2;
  
  if ((code *)param_1[3] == (code *)0x0) {
    FUN_1e5dd087520(param_3,param_4,param_5,param_6,param_7,param_8);
    if (((*(char *)((longlong)param_1 + 0x51) != '\0') && (param_9 == 3)) && (*param_4 == param_5))
    {
      *(undefined1 *)(param_1 + 10) = 1;
      return 0;
    }
  }
  else {
    iVar1 = (*(code *)param_1[3])(*param_1);
    if (iVar1 != 1) {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
      return iVar2;
    }
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return 0;
}

