/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00bb40
 * RVA: 0x40BB40
 * Ghidra symbol: FUN_1e5dd00bb40
 * Signature: undefined FUN_1e5dd00bb40(void)
 */

void FUN_1e5dd00bb40(longlong param_1,undefined8 param_2,longlong param_3)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    piVar1 = *(int **)(param_1 + 0x10);
    uVar3 = 0;
    piVar2 = piVar1;
    if (*(longlong *)(piVar1 + 0x26) != 0) {
      do {
        if ((*(longlong *)(piVar2 + 0xc) != 0) && (piVar2[0xe] == 0)) {
          FUN_1e5dd002010(*(longlong *)(piVar2 + 0xc),param_2,param_3);
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 0xe;
      } while (uVar3 < *(ulonglong *)(piVar1 + 0x26));
    }
    FUN_1e5dcfe91e0(param_2,param_1,"adjust_pollset -> %d socks",*(undefined4 *)(param_3 + 0x28));
  }
  return;
}

