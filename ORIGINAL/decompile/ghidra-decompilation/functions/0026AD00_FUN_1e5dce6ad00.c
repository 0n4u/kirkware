/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6ad00
 * RVA: 0x26AD00
 * Ghidra symbol: FUN_1e5dce6ad00
 * Signature: undefined FUN_1e5dce6ad00(void)
 */

undefined1 FUN_1e5dce6ad00(longlong param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  
  puVar1 = (uint *)(param_1 + 0xe8);
  *puVar1 = *puVar1 + 1;
  if (0x50 < *puVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dce6c620(*(undefined8 *)(param_1 + 0x50),0x12);
  }
  puVar5 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  if (puVar5 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar5 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  }
  *puVar5 = 2;
  *(undefined4 **)(param_1 + 0xd8) = puVar5;
  do {
    piVar2 = *(int **)(param_1 + 0x58);
    while (piVar2 != (int *)0x0) {
      pcVar3 = (code *)(&PTR_FUN_1e5dd271ca0)[*piVar2];
      *(longlong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + 1;
      cVar4 = (*pcVar3)(param_1);
      if (cVar4 == '\0') {
        if (*(longlong *)(param_1 + 0x70) < *(longlong *)(param_1 + 0x68)) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dce6c620(*(undefined8 *)(param_1 + 0x50),0x12);
        }
        if ((((*(uint *)(param_1 + 0x60) & 0x2000) != 0) &&
            (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x20))) &&
           (*(longlong *)(param_1 + 0x28) != *(longlong *)(param_1 + 0x38))) {
          *(undefined1 *)(param_1 + 0x79) = 1;
        }
        *(undefined2 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0xe6) = 0;
        do {
          cVar4 = (*(code *)(&PTR_LAB_1e5dd271b80)[**(uint **)(param_1 + 0xd8)])
                            (param_1,*(undefined1 *)(param_1 + 0xe4));
        } while (cVar4 != '\0');
        if ((((*(uint *)(param_1 + 0x60) & 0x2000) != 0) &&
            (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x20))) &&
           (*(longlong *)(param_1 + 0x28) != *(longlong *)(param_1 + 0x38))) {
          *(undefined1 *)(param_1 + 0x79) = 1;
        }
        if (*(longlong *)(param_1 + 0x58) == 0) goto LAB_1e5dce6ae5c;
      }
      piVar2 = *(int **)(param_1 + 0x58);
    }
    *(undefined2 *)(param_1 + 0xe4) = 1;
    *(undefined1 *)(param_1 + 0xe6) = 0;
    do {
      cVar4 = (*(code *)(&PTR_LAB_1e5dd271b80)[**(uint **)(param_1 + 0xd8)])
                        (param_1,*(undefined1 *)(param_1 + 0xe4));
    } while (cVar4 != '\0');
  } while (*(longlong *)(param_1 + 0x58) != 0);
LAB_1e5dce6ae5c:
  *puVar1 = *puVar1 - 1;
  return *(undefined1 *)(param_1 + 0xe4);
}

