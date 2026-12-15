/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd38c60
 * RVA: 0x138C60
 * Ghidra symbol: FUN_1e5dcd38c60
 * Signature: undefined FUN_1e5dcd38c60(void)
 */

undefined8 FUN_1e5dcd38c60(longlong param_1)

{
  char cVar1;
  byte *pbVar2;
  char *pcVar3;
  ulonglong uVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  pbVar2 = *(byte **)(param_1 + 0xc0);
  uVar9 = 0;
  uVar8 = 0;
  if (pbVar2 < *(byte **)(param_1 + 200)) {
    pbVar2 = pbVar2 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar2;
  }
  else if (*(int *)(param_1 + 0x30) != 0) {
    FUN_1e5dcd2ef60();
    *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
    pbVar2 = *(byte **)(param_1 + 0xc0);
  }
  if (pbVar2 < *(byte **)(param_1 + 200)) {
LAB_1e5dcd38cce:
    bVar7 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar2;
    if (1 < bVar7) goto LAB_1e5dcd38ebe;
  }
  else {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_1e5dcd2ef60();
      pbVar2 = *(byte **)(param_1 + 0xc0);
      goto LAB_1e5dcd38cce;
    }
    bVar7 = 0;
  }
  if (pbVar2 < *(byte **)(param_1 + 200)) {
    bVar5 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    bVar5 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar5 = **(byte **)(param_1 + 0xc0);
    pbVar2 = *(byte **)(param_1 + 0xc0) + 1;
  }
  if (bVar7 == 1) {
    if ((bVar5 - 1 & 0xf7) != 0) goto LAB_1e5dcd38ebe;
    if ((*(longlong *)(param_1 + 0x10) == 0) ||
       (iVar6 = *(int *)(param_1 + 200) - (int)pbVar2, 3 < iVar6)) {
      *(byte **)(param_1 + 0xc0) = pbVar2 + 4;
    }
    else {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
      (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),4 - iVar6);
    }
    pcVar3 = *(char **)(param_1 + 0xc0);
    if (*(char **)(param_1 + 200) <= pcVar3) {
      if (*(int *)(param_1 + 0x30) == 0) goto LAB_1e5dcd38ebe;
      FUN_1e5dcd2ef60(param_1);
      pcVar3 = *(char **)(param_1 + 0xc0);
    }
    cVar1 = *pcVar3;
    if ((((cVar1 != '\b') && (cVar1 != '\x0f')) && (cVar1 != '\x10')) &&
       ((cVar1 != '\x18' && (cVar1 != ' ')))) goto LAB_1e5dcd38ebe;
    if ((*(longlong *)(param_1 + 0x10) == 0) ||
       (iVar6 = *(int *)(param_1 + 200) - ((int)pcVar3 + 1), 3 < iVar6)) {
      pbVar2 = (byte *)(pcVar3 + 5);
      goto LAB_1e5dcd38e3f;
    }
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
    (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),4 - iVar6);
  }
  else {
    uVar9 = uVar8;
    if ((bVar5 - 2 & 0xf6) != 0) goto LAB_1e5dcd38ebe;
    if ((*(longlong *)(param_1 + 0x10) == 0) ||
       (iVar6 = *(int *)(param_1 + 200) - (int)pbVar2, 8 < iVar6)) {
      pbVar2 = pbVar2 + 9;
LAB_1e5dcd38e3f:
      *(byte **)(param_1 + 0xc0) = pbVar2;
    }
    else {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
      (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),9 - iVar6);
    }
  }
  iVar6 = FUN_1e5dcd2f1f0(param_1);
  uVar9 = uVar8;
  if ((iVar6 < 1) || (iVar6 = FUN_1e5dcd2f1f0(param_1), iVar6 < 1)) goto LAB_1e5dcd38ebe;
  if (*(byte **)(param_1 + 0xc0) < *(byte **)(param_1 + 200)) {
    uVar4 = (ulonglong)**(byte **)(param_1 + 0xc0);
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    uVar4 = (ulonglong)**(byte **)(param_1 + 0xc0);
  }
  bVar5 = (byte)uVar4;
  if (bVar7 == 1) {
    if (bVar5 != 8) {
      if (bVar5 != 0x10) goto LAB_1e5dcd38ebe;
      goto LAB_1e5dcd38e9f;
    }
  }
  else {
LAB_1e5dcd38e9f:
    if ((0x20 < bVar5) || ((0x101018100U >> (uVar4 & 0x3f) & 1) == 0)) goto LAB_1e5dcd38ebe;
  }
  uVar9 = 1;
LAB_1e5dcd38ebe:
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xd8);
  return uVar9;
}

