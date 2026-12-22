/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b1a0
 * RVA: 0x26B1A0
 * Ghidra symbol: FUN_1e5dce6b1a0
 * Signature: undefined FUN_1e5dce6b1a0(void)
 */

ulonglong FUN_1e5dce6b1a0(longlong param_1,char param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar2 = *(longlong *)(param_1 + 0xd8);
  if (param_2 != '\0') {
    *(longlong *)(param_1 + 0xd8) = lVar2 + 0x20;
    return CONCAT71((int7)((ulonglong)(lVar2 + 0x20) >> 8),1);
  }
  lVar3 = *(longlong *)(lVar2 + 0x10);
  pbVar4 = *(byte **)(param_1 + 0x20);
  lVar7 = *(longlong *)(lVar3 + 8);
  uVar8 = *(ulonglong *)(lVar2 + 8);
  *(longlong *)(param_1 + 0x58) = lVar7;
  pbVar6 = *(byte **)(lVar2 + 0x18);
  *(byte **)(param_1 + 0x28) = pbVar6;
  if (pbVar6 != pbVar4) {
    do {
      bVar1 = *pbVar6;
      if ((((bVar1 == 10) || ((byte)(bVar1 - 0xc) < 2)) &&
          ((*(byte *)(param_1 + 0xb4) & *(byte *)(lVar7 + 0x10)) == 0)) ||
         ((bVar1 == 0 && ((*(byte *)(param_1 + 0x60) & 0x80) != 0)))) {
        uVar8 = lVar2 + 0x20;
        *(ulonglong *)(param_1 + 0xd8) = uVar8;
        goto LAB_1e5dce6b28d;
      }
      uVar5 = *(undefined8 *)(lVar7 + 8);
      pbVar6 = pbVar6 + 1;
      *(longlong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + 1;
      uVar8 = uVar8 + 1;
      *(undefined8 *)(param_1 + 0x58) = uVar5;
      *(byte **)(param_1 + 0x28) = pbVar6;
      lVar7 = *(longlong *)(lVar3 + 8);
      *(longlong *)(param_1 + 0x58) = lVar7;
    } while (((uVar8 < *(ulonglong *)(lVar3 + 0x128)) && (pbVar6 != pbVar4)) &&
            ((*(byte *)((ulonglong)*pbVar6 + 0x18 + lVar3) & 2) == 0));
    if (pbVar6 != pbVar4) {
      if (uVar8 != *(ulonglong *)(lVar3 + 0x128)) {
        *(ulonglong *)(lVar2 + 8) = uVar8;
        *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x28);
        uVar8 = *(ulonglong *)(lVar3 + 0x10);
        *(ulonglong *)(param_1 + 0x58) = uVar8;
        return uVar8 & 0xffffffffffffff00;
      }
      *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 0x20;
      uVar8 = (ulonglong)*pbVar6;
      if ((*(byte *)(uVar8 + 0x18 + lVar3) & 2) != 0) goto LAB_1e5dce6b2f8;
      goto LAB_1e5dce6b28d;
    }
  }
  *(longlong *)(param_1 + 0xd8) = lVar2 + 0x20;
  if (((*(uint *)(param_1 + 0x60) & 0x2000) != 0) && (pbVar6 != *(byte **)(param_1 + 0x38))) {
    *(undefined1 *)(param_1 + 0x79) = 1;
  }
  uVar8 = (ulonglong)*(uint *)(lVar3 + 0x118);
  if ((*(uint *)(lVar3 + 0x118) & 2) != 0) {
LAB_1e5dce6b2f8:
    uVar8 = *(ulonglong *)(lVar3 + 0x10);
    *(ulonglong *)(param_1 + 0x58) = uVar8;
    return uVar8 & 0xffffffffffffff00;
  }
LAB_1e5dce6b28d:
  return CONCAT71((int7)(uVar8 >> 8),1);
}

