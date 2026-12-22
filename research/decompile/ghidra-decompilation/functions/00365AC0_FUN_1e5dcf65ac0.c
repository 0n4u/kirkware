/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf65ac0
 * RVA: 0x365AC0
 * Ghidra symbol: FUN_1e5dcf65ac0
 * Signature: undefined FUN_1e5dcf65ac0(void)
 */

undefined8 *
FUN_1e5dcf65ac0(undefined8 *param_1,longlong *param_2,longlong param_3,undefined1 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  
  bVar1 = param_4[4];
  if ((ulonglong)bVar1 == 1) {
    uVar2 = *param_4;
    if (param_3 != 0) {
      do {
        if ((ulonglong)param_2[2] < param_2[1] + 1U) {
          (*(code *)param_2[3])(param_2);
        }
        *(undefined1 *)(*param_2 + param_2[1]) = uVar2;
        param_2[1] = param_2[1] + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = param_2;
      return param_1;
    }
  }
  else if (param_3 != 0) {
    do {
      FUN_1e5dcf63e60(param_2,param_4,param_4 + bVar1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    *param_1 = param_2;
    return param_1;
  }
  *param_1 = param_2;
  return param_1;
}

