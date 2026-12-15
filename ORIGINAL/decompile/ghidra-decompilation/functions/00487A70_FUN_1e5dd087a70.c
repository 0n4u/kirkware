/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087a70
 * RVA: 0x487A70
 * Ghidra symbol: FUN_1e5dd087a70
 * Signature: undefined FUN_1e5dd087a70(void)
 */

void FUN_1e5dd087a70(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  
  if (param_1[2] == 0) {
    return;
  }
  pcVar2 = (code *)param_1[4];
  lVar1 = *param_1;
  if (pcVar2 == (code *)0x0) {
    if ((param_2 == 0) || (pcVar2 = *(code **)(param_2 + 8), pcVar2 == (code *)0x0)) {
      thunk_FUN_1e5dd0e06e0();
      goto LAB_1e5dd087aae;
    }
    lVar1 = *(longlong *)(param_2 + 0x10);
    param_2 = *param_1;
  }
  (*pcVar2)(lVar1,param_2);
LAB_1e5dd087aae:
  *param_1 = 0;
  param_1[1] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}

