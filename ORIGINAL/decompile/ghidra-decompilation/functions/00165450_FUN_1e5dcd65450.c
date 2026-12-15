/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65450
 * RVA: 0x165450
 * Ghidra symbol: FUN_1e5dcd65450
 * Signature: undefined FUN_1e5dcd65450(void)
 */

void FUN_1e5dcd65450(longlong param_1)

{
  char *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  
  if ((*(uint *)(param_1 + 8) < 0xff000000) ||
     (uVar4 = *(ulonglong *)(param_1 + 8), (int)(uVar4 >> 0x20) != 0)) {
    cVar5 = *(char *)(param_1 + 4);
    do {
      pcVar1 = *(char **)(param_1 + 0x18) + 1;
      **(char **)(param_1 + 0x18) = (char)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) + cVar5;
      *(char **)(param_1 + 0x18) = pcVar1;
      if ((pcVar1 == *(char **)(param_1 + 0x20)) && (*(int *)(param_1 + 0x40) == 0)) {
        lVar6 = (longlong)pcVar1 - *(longlong *)(param_1 + 0x28);
        lVar3 = (*(code *)**(undefined8 **)(param_1 + 0x30))
                          (*(undefined8 **)(param_1 + 0x30),*(longlong *)(param_1 + 0x28),lVar6);
        if (lVar6 != lVar3) {
          *(undefined4 *)(param_1 + 0x40) = 9;
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + lVar6;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      }
      plVar2 = (longlong *)(param_1 + 0x10);
      *plVar2 = *plVar2 + -1;
      cVar5 = -1;
    } while (*plVar2 != 0);
    uVar4 = (ulonglong)*(uint *)(param_1 + 8);
    *(char *)(param_1 + 4) = (char)(*(uint *)(param_1 + 8) >> 0x18);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  *(ulonglong *)(param_1 + 8) = (ulonglong)(uint)((int)uVar4 << 8);
  return;
}

