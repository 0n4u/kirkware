/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130100
 * RVA: 0x530100
 * Ghidra symbol: FUN_1e5dd130100
 * Signature: undefined FUN_1e5dd130100(void)
 */

undefined8 FUN_1e5dd130100(ulonglong *param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_1e5dd10b1f0(param_3);
  uVar1 = *param_1;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if ((uVar1 < param_2) || (uVar1 - param_2 < uVar3)) {
LAB_1e5dd130196:
    uVar4 = 0xffffff94;
  }
  else {
    *param_1 = uVar1 - uVar3;
    uVar4 = FUN_1e5dd10b530(param_3,uVar1 - uVar3,uVar3);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if ((*(short *)(param_3 + 8) == 1) && (pcVar2 = (char *)*param_1, *pcVar2 < (char)uVar4)) {
      if ((longlong)((longlong)pcVar2 - param_2) < 1) goto LAB_1e5dd130196;
      uVar3 = uVar3 + 1;
      *param_1 = (ulonglong)(pcVar2 + -1);
      pcVar2[-1] = '\0';
    }
    uVar4 = FUN_1e5dd130030(param_1,param_2,uVar3,2);
  }
  return uVar4;
}

