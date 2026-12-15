/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d830
 * RVA: 0x26D830
 * Ghidra symbol: FUN_1e5dce6d830
 * Signature: undefined FUN_1e5dce6d830(void)
 */

ulonglong FUN_1e5dce6d830(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  byte bVar6;
  byte bVar7;
  longlong *plVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (*(byte **)(param_1 + 0x28) == *(byte **)(param_1 + 0x20)) {
    bVar7 = *(byte *)(lVar1 + 0x118);
    bVar6 = (byte)(*(uint *)(lVar1 + 0x118) >> 1);
  }
  else {
    bVar7 = *(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar1);
    bVar6 = bVar7 >> 1;
  }
  bVar6 = bVar6 & 1;
  bVar7 = bVar7 & 1;
  if (((**(int **)(param_1 + 0xd8) != 5) ||
      ((*(int **)(param_1 + 0xd8))[6] != *(int *)(lVar1 + 0x130))) ||
     (*(int *)(*(longlong *)(param_1 + 0x80) + 0x10) != *(int *)(lVar1 + 0x130))) {
    FUN_1e5dce6fd20(param_1,*(undefined4 *)(lVar1 + 0x130),param_1 + 0x80);
  }
  plVar8 = (longlong *)(param_1 + 0x80);
  lVar2 = *plVar8;
  if ((*(longlong *)(lVar2 + 0x18) == 0) ||
     (*(longlong *)(param_1 + 0x28) != *(longlong *)(lVar2 + 0x20))) {
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_1 + 0x28);
  }
  else {
    *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar1 + 0x128);
  }
  uVar3 = *(ulonglong *)(*plVar8 + 0x18);
  if (*(ulonglong *)(lVar1 + 0x120) <= uVar3) {
    if ((*(char *)(lVar1 + 0x135) != '\0') &&
       (((*(uint *)(param_1 + 0x60) & 0x400) == 0 || (*(char *)(param_1 + 0x7b) != '\0')))) {
      if ((uVar3 < *(ulonglong *)(lVar1 + 0x128)) && (bVar7 != 0)) {
        if (bVar6 != 0) {
          FUN_1e5dce6fcc0(param_1,*(undefined8 *)(lVar1 + 0x10));
        }
        *(longlong *)(*plVar8 + 0x18) = *(longlong *)(*plVar8 + 0x18) + 1;
        uVar4 = *(undefined8 *)(lVar1 + 8);
        *(undefined8 *)(param_1 + 0x58) = uVar4;
        return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
      }
      if (bVar6 != 0) {
        uVar4 = *(undefined8 *)(lVar1 + 0x10);
        *(undefined8 *)(param_1 + 0x58) = uVar4;
        return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
      }
      goto LAB_1e5dce6d9e6;
    }
    if (bVar6 != 0) {
      if ((uVar3 < *(ulonglong *)(lVar1 + 0x128)) && (bVar7 != 0)) {
        uVar4 = *(undefined8 *)(lVar1 + 8);
        puVar5 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x18);
        if (puVar5 < *(undefined4 **)(param_1 + 0xd0)) {
          FUN_1e5dce6e5a0(param_1);
          puVar5 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x18);
        }
        *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(param_1 + 0x28);
        *puVar5 = 0xd;
        *(undefined8 *)(puVar5 + 2) = uVar4;
        *(undefined4 **)(param_1 + 0xd8) = puVar5;
      }
      uVar4 = *(undefined8 *)(lVar1 + 0x10);
      *(undefined8 *)(param_1 + 0x58) = uVar4;
      return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
    }
    if (*(ulonglong *)(lVar1 + 0x128) <= uVar3) goto LAB_1e5dce6d9e6;
  }
  if (bVar7 != 0) {
    *(ulonglong *)(*plVar8 + 0x18) = uVar3 + 1;
    uVar4 = *(undefined8 *)(lVar1 + 8);
    *(undefined8 *)(param_1 + 0x58) = uVar4;
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
LAB_1e5dce6d9e6:
  return uVar3 & 0xffffffffffffff00;
}

