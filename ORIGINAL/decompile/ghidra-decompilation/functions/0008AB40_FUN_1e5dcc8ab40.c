/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8ab40
 * RVA: 0x8AB40
 * Ghidra symbol: FUN_1e5dcc8ab40
 * Signature: undefined FUN_1e5dcc8ab40(void)
 */

char * FUN_1e5dcc8ab40(char *param_1,char *param_2,char *param_3,char *param_4,longlong param_5,
                      uint param_6)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = param_1;
  if ((param_6 >> 8 & 1) != 0) {
    while (pcVar3 != param_2) {
      bVar4 = true;
      if (param_3 == param_4) goto LAB_1e5dcc8abc2;
      cVar2 = *param_3;
      param_3 = param_3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      cVar1 = (**(code **)(**(longlong **)(param_5 + 8) + 0x20))(*(longlong **)(param_5 + 8),cVar1);
      cVar2 = (**(code **)(**(longlong **)(param_5 + 8) + 0x20))(*(longlong **)(param_5 + 8),cVar2);
      if (cVar1 != cVar2) {
        return param_1;
      }
    }
    bVar4 = param_3 == param_4;
LAB_1e5dcc8abc2:
    if (!bVar4) {
      return param_1;
    }
    return pcVar3;
  }
  if ((param_6 >> 0xb & 1) == 0) {
    do {
      if (pcVar3 == param_2) goto LAB_1e5dcc8ac31;
      bVar4 = true;
      if (param_3 == param_4) goto LAB_1e5dcc8ac34;
      cVar2 = *param_3;
      param_3 = param_3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 == cVar2);
  }
  else {
    do {
      if (pcVar3 == param_2) {
LAB_1e5dcc8ac31:
        bVar4 = param_3 == param_4;
LAB_1e5dcc8ac34:
        if (!bVar4) {
          return param_1;
        }
        return pcVar3;
      }
      bVar4 = true;
      if (param_3 == param_4) goto LAB_1e5dcc8ac34;
      cVar2 = *param_3;
      param_3 = param_3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 == cVar2);
  }
  return param_1;
}

