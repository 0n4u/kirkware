/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6dfb0
 * RVA: 0x26DFB0
 * Ghidra symbol: FUN_1e5dce6dfb0
 * Signature: undefined FUN_1e5dce6dfb0(void)
 */

ulonglong FUN_1e5dce6dfb0(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  byte bVar7;
  int *local_18;
  int *local_10;
  
  bVar7 = false;
  uVar1 = *(uint *)(*(ulonglong *)(param_1 + 0x58) + 0x10);
  if (uVar1 == 9999) {
    return *(ulonglong *)(param_1 + 0x58) & 0xffffffffffffff00;
  }
  if ((int)uVar1 < 1) {
    if ((int)~uVar1 < 0x40000000) {
      if ((*(longlong *)(param_1 + 0xb8) != *(longlong *)(param_1 + 0xc0)) &&
         ((*(uint *)(*(longlong *)(param_1 + 0xc0) + -0x70) == ~uVar1 || (uVar1 == 0)))) {
        bVar7 = true;
      }
    }
    else {
      FUN_1e5dce45150(**(undefined8 **)(param_1 + 0x48),&local_18);
      iVar5 = -1;
      if (*(longlong *)(param_1 + 0xb8) != *(longlong *)(param_1 + 0xc0)) {
        iVar5 = *(int *)(*(longlong *)(param_1 + 0xc0) + -0x70);
      }
      for (; (local_18 != local_10 && (bVar7 = iVar5 == *local_18, !(bool)bVar7));
          local_18 = local_18 + 2) {
      }
    }
    uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
  }
  else if ((int)uVar1 < 0x40000000) {
    lVar4 = FUN_1e5dce6a8f0(*(undefined8 *)(param_1 + 0x10));
    bVar7 = *(byte *)(lVar4 + 0x10);
    uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
  }
  else {
    FUN_1e5dce45150(**(undefined8 **)(param_1 + 0x48),&local_18,uVar1);
    if (local_18 == local_10) {
LAB_1e5dce6e09d:
      uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
    }
    else {
      plVar2 = *(longlong **)(param_1 + 0x10);
      do {
        if ((*(char *)((longlong)plVar2 + 0x4c) != '\0') && (*plVar2 == plVar2[1])) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dce6c060();
        }
        iVar5 = *local_18 + 2;
        if ((iVar5 < (int)(plVar2[1] - *plVar2 >> 3) * -0x55555555) && (-1 < iVar5)) {
          plVar3 = (longlong *)(*plVar2 + (longlong)iVar5 * 0x18);
        }
        else {
          plVar3 = plVar2 + 4;
        }
        if ((char)plVar3[2] != '\0') {
          bVar7 = true;
          goto LAB_1e5dce6e09d;
        }
        local_18 = local_18 + 2;
      } while (local_18 != local_10);
      uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
    }
  }
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  return (ulonglong)bVar7;
}

