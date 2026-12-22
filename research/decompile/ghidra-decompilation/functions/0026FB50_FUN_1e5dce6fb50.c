/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6fb50
 * RVA: 0x26FB50
 * Ghidra symbol: FUN_1e5dce6fb50
 * Signature: undefined FUN_1e5dce6fb50(void)
 */

undefined8 FUN_1e5dce6fb50(longlong param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined8 uVar4;
  
  piVar2 = *(int **)(param_1 + 0x58);
  do {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    iVar1 = *piVar2;
    if (iVar1 == 1) {
      if (piVar2[4] == param_2) {
        if (param_3 == '\0') {
          *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(piVar2 + 2);
          return 1;
        }
        uVar4 = FUN_1e5dce6ce90(param_1);
        return uVar4;
      }
      FUN_1e5dce6ce90(param_1);
      if (*(longlong *)(param_1 + 0x58) == 0) {
        *(undefined2 *)(param_1 + 0xe4) = 1;
        *(undefined1 *)(param_1 + 0xe6) = 0;
        do {
          cVar3 = (*(code *)(&PTR_LAB_1e5dd271b80)[**(uint **)(param_1 + 0xd8)])
                            (param_1,*(undefined1 *)(param_1 + 0xe4));
        } while (cVar3 != '\0');
        if (*(longlong *)(param_1 + 0x58) == 0) goto LAB_1e5dce6fbe4;
      }
    }
    else {
      if (iVar1 == 6) {
        return 1;
      }
      if (iVar1 == 0) {
        iVar1 = piVar2[4];
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(piVar2 + 2);
        FUN_1e5dce6fb50(param_1,iVar1,0);
      }
      else {
LAB_1e5dce6fbe4:
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(piVar2 + 2);
      }
    }
    piVar2 = *(int **)(param_1 + 0x58);
  } while( true );
}

