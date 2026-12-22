/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ff40
 * RVA: 0x52FF40
 * Ghidra symbol: FUN_1e5dd12ff40
 * Signature: undefined FUN_1e5dd12ff40(void)
 */

undefined8 FUN_1e5dd12ff40(longlong *param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = 0;
  do {
    lVar4 = lVar5;
    lVar1 = *param_1;
    if (lVar1 - param_2 < 1) {
      return 0xffffff94;
    }
    lVar5 = lVar4 + 1;
    *param_1 = lVar1 + -1;
    *(char *)(lVar1 + -1) = (char)param_3;
    param_3 = param_3 >> 8;
  } while (0 < param_3);
  pcVar2 = (char *)*param_1;
  if (*pcVar2 < '\0') {
    if ((longlong)pcVar2 - param_2 < 1) {
      return 0xffffff94;
    }
    lVar5 = lVar4 + 2;
    *param_1 = (longlong)(pcVar2 + -1);
    pcVar2[-1] = '\0';
  }
  uVar3 = FUN_1e5dd130030(param_1,param_2,lVar5,CONCAT71((int7)((ulonglong)lVar1 >> 8),2));
  return uVar3;
}

