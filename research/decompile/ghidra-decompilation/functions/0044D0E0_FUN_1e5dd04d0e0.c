/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d0e0
 * RVA: 0x44D0E0
 * Ghidra symbol: FUN_1e5dd04d0e0
 * Signature: undefined FUN_1e5dd04d0e0(void)
 */

void FUN_1e5dd04d0e0(longlong param_1,uint *param_2)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  byte bVar9;
  char cVar10;
  
  uVar5 = *(uint *)(param_1 + 0x16c);
  if ((uVar5 >> 0xc & 1) != 0) {
    sVar3 = *(short *)(param_1 + 0x280);
    if (*(byte *)((longlong)param_2 + 0x25) == 3) {
      *(undefined1 *)(param_2 + 9) = 8;
      *(undefined2 *)((longlong)param_2 + 0x22) = 0;
      uVar6 = 6;
      if (sVar3 == 0) {
        uVar6 = 2;
      }
      *(undefined1 *)((longlong)param_2 + 0x25) = uVar6;
      if (*(longlong *)(param_1 + 0x270) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"Palette is NULL in indexed image");
      }
    }
    else {
      if ((sVar3 != 0) && ((uVar5 >> 0x19 & 1) != 0)) {
        *(byte *)((longlong)param_2 + 0x25) = *(byte *)((longlong)param_2 + 0x25) | 4;
      }
      if ((byte)param_2[9] < 8) {
        *(undefined1 *)(param_2 + 9) = 8;
      }
      *(undefined2 *)((longlong)param_2 + 0x22) = 0;
    }
  }
  if ((char)uVar5 < '\0') {
    uVar4 = *(undefined2 *)(param_1 + 0x2a4);
    *(undefined8 *)((longlong)param_2 + 0xd2) = *(undefined8 *)(param_1 + 0x29c);
    *(undefined2 *)((longlong)param_2 + 0xda) = uVar4;
  }
  param_2[0xd] = *(uint *)(param_1 + 0x4c0);
  if ((char)param_2[9] == '\x10') {
    if ((uVar5 >> 0x1a & 1) != 0) {
      *(undefined1 *)(param_2 + 9) = 8;
    }
    if ((uVar5 >> 10 & 1) != 0) {
      *(undefined1 *)(param_2 + 9) = 8;
    }
  }
  pbVar1 = (byte *)((longlong)param_2 + 0x25);
  if ((uVar5 >> 0xe & 1) != 0) {
    *pbVar1 = *pbVar1 | 2;
  }
  if ((uVar5 & 0x600000) != 0) {
    *pbVar1 = *pbVar1 & 0xfd;
  }
  uVar5 = *(uint *)(param_1 + 0x16c);
  if (((uVar5 & 0x40) != 0) &&
     ((((*pbVar1 == 2 || (*pbVar1 == 6)) && (*(longlong *)(param_1 + 0x398) != 0)) &&
      ((char)param_2[9] == '\b')))) {
    *(undefined1 *)((longlong)param_2 + 0x25) = 3;
  }
  if ((((uVar5 >> 9 & 1) != 0) && ((char)param_2[9] == '\b')) &&
     (*(char *)((longlong)param_2 + 0x25) != '\x03')) {
    *(undefined1 *)(param_2 + 9) = 0x10;
  }
  if (((uVar5 & 4) != 0) && ((byte)param_2[9] < 8)) {
    *(undefined1 *)(param_2 + 9) = 8;
  }
  bVar9 = *(byte *)((longlong)param_2 + 0x25);
  if ((bVar9 == 3) || ((bVar9 & 2) == 0)) {
    cVar10 = '\x01';
    *(undefined1 *)((longlong)param_2 + 0x29) = 1;
  }
  else {
    *(undefined1 *)((longlong)param_2 + 0x29) = 3;
    cVar10 = '\x03';
  }
  if ((uVar5 >> 0x12 & 1) != 0) {
    bVar9 = bVar9 & 0xfb;
    *(undefined2 *)((longlong)param_2 + 0x22) = 0;
    *(byte *)((longlong)param_2 + 0x25) = bVar9;
  }
  if ((bVar9 & 4) != 0) {
    cVar10 = cVar10 + '\x01';
    *(char *)((longlong)param_2 + 0x29) = cVar10;
  }
  if (((uVar5 >> 0xf & 1) != 0) && ((bVar9 == 2 || (bVar9 == 0)))) {
    cVar10 = cVar10 + '\x01';
    *(char *)((longlong)param_2 + 0x29) = cVar10;
    if ((uVar5 >> 0x18 & 1) != 0) {
      *(byte *)((longlong)param_2 + 0x25) = bVar9 | 4;
    }
  }
  if ((uVar5 >> 0x14 & 1) != 0) {
    if (*(char *)(param_1 + 0x160) != '\0') {
      *(char *)(param_2 + 9) = *(char *)(param_1 + 0x160);
    }
    cVar2 = *(char *)(param_1 + 0x161);
    if (cVar2 != '\0') {
      *(char *)((longlong)param_2 + 0x29) = cVar2;
      cVar10 = cVar2;
    }
  }
  bVar9 = (char)param_2[9] * cVar10;
  *(byte *)((longlong)param_2 + 0x2a) = bVar9;
  if (bVar9 < 8) {
    uVar8 = (ulonglong)bVar9 * (ulonglong)*param_2 + 7 >> 3;
    *(ulonglong *)(param_2 + 4) = uVar8;
    *(ulonglong *)(param_1 + 0x260) = uVar8;
    return;
  }
  lVar7 = (ulonglong)(bVar9 >> 3) * (ulonglong)*param_2;
  *(longlong *)(param_2 + 4) = lVar7;
  *(longlong *)(param_1 + 0x260) = lVar7;
  return;
}

