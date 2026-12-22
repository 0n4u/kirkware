/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd00d40
 * RVA: 0x100D40
 * Ghidra symbol: FUN_1e5dcd00d40
 * Signature: undefined FUN_1e5dcd00d40(void)
 */

undefined8 *
FUN_1e5dcd00d40(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (param_2 != param_3) {
    do {
      if ((*param_2 == *param_4) && ((int)param_2[1] == (int)param_4[1])) break;
      param_2 = param_2 + 2;
    } while (param_2 != param_3);
    plVar2 = param_2;
    if (param_2 != param_3) {
      while (plVar1 = plVar2, plVar2 = plVar1 + 2, plVar2 != param_3) {
        if ((*plVar2 != *param_4) || ((int)plVar1[3] != (int)param_4[1])) {
          *param_2 = *plVar2;
          *(int *)(param_2 + 1) = (int)plVar1[3];
          param_2 = param_2 + 2;
        }
      }
    }
  }
  *param_1 = param_2;
  return param_1;
}

