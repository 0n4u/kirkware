/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3cc00
 * RVA: 0x13CC00
 * Ghidra symbol: FUN_1e5dcd3cc00
 * Signature: undefined FUN_1e5dcd3cc00(void)
 */

int FUN_1e5dcd3cc00(longlong param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3cc36:
      if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
        return iVar4;
      }
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x20))();
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x30) == 0) {
          return iVar4;
        }
        goto LAB_1e5dcd3cc36;
      }
    }
    if (9 < (byte)(*param_2 - 0x30U)) {
      return iVar4;
    }
    pcVar1 = *(char **)(param_1 + 0xc0);
    iVar4 = (int)*param_2 + (iVar4 * 5 + -0x18) * 2;
    if (pcVar1 < *(char **)(param_1 + 200)) {
      cVar3 = *pcVar1;
      *(char **)(param_1 + 0xc0) = pcVar1 + 1;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      cVar3 = '\0';
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      cVar3 = **(char **)(param_1 + 0xc0);
      *(char **)(param_1 + 0xc0) = *(char **)(param_1 + 0xc0) + 1;
    }
    *param_2 = cVar3;
    if ((0xccccccc < iVar4) || ((iVar4 == 0xccccccc && ('7' < cVar3)))) {
      return 0;
    }
  } while( true );
}

