/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65500
 * RVA: 0x165500
 * Ghidra symbol: FUN_1e5dcd65500
 * Signature: undefined FUN_1e5dcd65500(void)
 */

void FUN_1e5dcd65500(longlong param_1)

{
  char *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  char cVar6;
  longlong lVar7;
  
  if ((*(uint *)(param_1 + 8) < 0xff000000) ||
     (uVar5 = *(ulonglong *)(param_1 + 8), (int)(uVar5 >> 0x20) != 0)) {
    cVar6 = *(char *)(param_1 + 4);
    do {
      pcVar1 = *(char **)(param_1 + 0x18) + 1;
      **(char **)(param_1 + 0x18) = (char)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) + cVar6;
      *(char **)(param_1 + 0x18) = pcVar1;
      if ((pcVar1 == *(char **)(param_1 + 0x20)) && (*(int *)(param_1 + 0x40) == 0)) {
        lVar7 = (longlong)pcVar1 - *(longlong *)(param_1 + 0x28);
        lVar3 = (*(code *)**(undefined8 **)(param_1 + 0x30))
                          (*(undefined8 **)(param_1 + 0x30),*(longlong *)(param_1 + 0x28),lVar7);
        if (lVar7 != lVar3) {
          *(undefined4 *)(param_1 + 0x40) = 9;
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + lVar7;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      }
      plVar2 = (longlong *)(param_1 + 0x10);
      *plVar2 = *plVar2 + -1;
      cVar6 = -1;
    } while (*plVar2 != 0);
    uVar5 = (ulonglong)*(uint *)(param_1 + 8);
    *(char *)(param_1 + 4) = (char)(*(uint *)(param_1 + 8) >> 0x18);
  }
  lVar3 = *(longlong *)(param_1 + 0x10) + 1;
  uVar4 = (int)uVar5 << 8;
  *(longlong *)(param_1 + 0x10) = lVar3;
  *(ulonglong *)(param_1 + 8) = (ulonglong)uVar4;
  if (uVar4 < 0xff000000) {
    cVar6 = *(char *)(param_1 + 4);
    do {
      pcVar1 = *(char **)(param_1 + 0x18) + 1;
      **(char **)(param_1 + 0x18) = (char)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) + cVar6;
      *(char **)(param_1 + 0x18) = pcVar1;
      if ((pcVar1 == *(char **)(param_1 + 0x20)) && (*(int *)(param_1 + 0x40) == 0)) {
        lVar7 = (longlong)pcVar1 - *(longlong *)(param_1 + 0x28);
        lVar3 = (*(code *)**(undefined8 **)(param_1 + 0x30))
                          (*(undefined8 **)(param_1 + 0x30),*(longlong *)(param_1 + 0x28),lVar7);
        if (lVar7 != lVar3) {
          *(undefined4 *)(param_1 + 0x40) = 9;
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + lVar7;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      }
      cVar6 = -1;
      lVar3 = *(longlong *)(param_1 + 0x10) + -1;
      *(longlong *)(param_1 + 0x10) = lVar3;
    } while (lVar3 != 0);
    uVar4 = *(uint *)(param_1 + 8);
    *(char *)(param_1 + 4) = (char)(uVar4 >> 0x18);
    lVar3 = 0;
  }
  uVar4 = uVar4 << 8;
  *(longlong *)(param_1 + 0x10) = lVar3 + 1;
  *(ulonglong *)(param_1 + 8) = (ulonglong)uVar4;
  if (uVar4 < 0xff000000) {
    cVar6 = *(char *)(param_1 + 4);
    do {
      pcVar1 = *(char **)(param_1 + 0x18) + 1;
      **(char **)(param_1 + 0x18) = (char)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) + cVar6;
      *(char **)(param_1 + 0x18) = pcVar1;
      if ((pcVar1 == *(char **)(param_1 + 0x20)) && (*(int *)(param_1 + 0x40) == 0)) {
        lVar7 = (longlong)pcVar1 - *(longlong *)(param_1 + 0x28);
        lVar3 = (*(code *)**(undefined8 **)(param_1 + 0x30))
                          (*(undefined8 **)(param_1 + 0x30),*(longlong *)(param_1 + 0x28),lVar7);
        if (lVar7 != lVar3) {
          *(undefined4 *)(param_1 + 0x40) = 9;
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + lVar7;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      }
      plVar2 = (longlong *)(param_1 + 0x10);
      *plVar2 = *plVar2 + -1;
      cVar6 = -1;
    } while (*plVar2 != 0);
    uVar4 = *(uint *)(param_1 + 8);
    *(char *)(param_1 + 4) = (char)(uVar4 >> 0x18);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  uVar4 = uVar4 << 8;
  *(ulonglong *)(param_1 + 8) = (ulonglong)uVar4;
  if (uVar4 < 0xff000000) {
    cVar6 = *(char *)(param_1 + 4);
    do {
      pcVar1 = *(char **)(param_1 + 0x18) + 1;
      **(char **)(param_1 + 0x18) = (char)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) + cVar6;
      *(char **)(param_1 + 0x18) = pcVar1;
      if ((pcVar1 == *(char **)(param_1 + 0x20)) && (*(int *)(param_1 + 0x40) == 0)) {
        lVar7 = (longlong)pcVar1 - *(longlong *)(param_1 + 0x28);
        lVar3 = (*(code *)**(undefined8 **)(param_1 + 0x30))
                          (*(undefined8 **)(param_1 + 0x30),*(longlong *)(param_1 + 0x28),lVar7);
        if (lVar7 != lVar3) {
          *(undefined4 *)(param_1 + 0x40) = 9;
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + lVar7;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      }
      plVar2 = (longlong *)(param_1 + 0x10);
      *plVar2 = *plVar2 + -1;
      cVar6 = -1;
    } while (*plVar2 != 0);
    uVar4 = *(uint *)(param_1 + 8);
    *(char *)(param_1 + 4) = (char)(uVar4 >> 0x18);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  uVar4 = uVar4 << 8;
  *(ulonglong *)(param_1 + 8) = (ulonglong)uVar4;
  if (uVar4 < 0xff000000) {
    cVar6 = *(char *)(param_1 + 4);
    do {
      pcVar1 = *(char **)(param_1 + 0x18) + 1;
      **(char **)(param_1 + 0x18) = (char)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) + cVar6;
      *(char **)(param_1 + 0x18) = pcVar1;
      if ((pcVar1 == *(char **)(param_1 + 0x20)) && (*(int *)(param_1 + 0x40) == 0)) {
        lVar7 = (longlong)pcVar1 - *(longlong *)(param_1 + 0x28);
        lVar3 = (*(code *)**(undefined8 **)(param_1 + 0x30))
                          (*(undefined8 **)(param_1 + 0x30),*(longlong *)(param_1 + 0x28),lVar7);
        if (lVar7 != lVar3) {
          *(undefined4 *)(param_1 + 0x40) = 9;
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + lVar7;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      }
      plVar2 = (longlong *)(param_1 + 0x10);
      *plVar2 = *plVar2 + -1;
      cVar6 = -1;
    } while (*plVar2 != 0);
    uVar4 = *(uint *)(param_1 + 8);
    *(char *)(param_1 + 4) = (char)(uVar4 >> 0x18);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  *(ulonglong *)(param_1 + 8) = (ulonglong)(uVar4 << 8);
  return;
}

