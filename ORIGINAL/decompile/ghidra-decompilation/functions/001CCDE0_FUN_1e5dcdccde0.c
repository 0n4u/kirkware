/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdccde0
 * RVA: 0x1CCDE0
 * Ghidra symbol: FUN_1e5dcdccde0
 * Signature: undefined FUN_1e5dcdccde0(void)
 */

void FUN_1e5dcdccde0(void)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  bool bVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  
  lVar6 = DAT_1e5dd3ea8c8;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x3fa4) != *(int *)(DAT_1e5dd3ea8c8 + 0x3fa0)) {
    lVar12 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x5f60);
    lVar10 = (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x5f58) * 0x20 + lVar12;
    lVar11 = DAT_1e5dd3ea8c8;
    for (; DAT_1e5dd3ea8c8 = lVar11, lVar12 != lVar10; lVar12 = lVar12 + 0x20) {
      if (*(int *)(lVar12 + 4) == 2) {
        (**(code **)(lVar12 + 0x10))(lVar6,lVar12);
      }
      lVar11 = DAT_1e5dd3ea8c8;
    }
    iVar8 = *(int *)(lVar11 + 0x4018);
    while (1 < iVar8) {
      FUN_1e5dcdd2910();
      iVar8 = *(int *)(lVar11 + 0x4018);
    }
    plVar1 = (longlong *)(lVar6 + 0x5ef0);
    if ((*(longlong *)(lVar6 + 0xc0) != 0) &&
       ((*plVar1 != *(longlong *)(lVar6 + 0x5f00) ||
        (*(longlong *)(lVar6 + 0x5ef8) != *(longlong *)(lVar6 + 0x5f08))))) {
      if ((*(byte *)(lVar6 + 0x5ff4) & 0x40) != 0) {
        FUN_1e5dcdde510("[io] Calling io.SetPlatformImeDataFn(): WantVisible: %d, InputPos (%.2f,%.2f)\n"
                        ,*(undefined1 *)plVar1,(double)*(float *)(lVar6 + 0x5ef4),
                        (double)*(float *)(lVar6 + 0x5ef8));
      }
      lVar12 = **(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10);
      if ((*(longlong *)(lVar12 + 0x28) == 0) && (*(longlong *)(lVar6 + 0xe38) != 0)) {
        *(longlong *)(lVar12 + 0x28) = *(longlong *)(lVar6 + 0xe38);
        (**(code **)(lVar6 + 0xc0))(lVar12,plVar1);
        *(undefined8 *)(lVar12 + 0x28) = 0;
      }
      else {
        (**(code **)(lVar6 + 0xc0))(lVar12,plVar1);
      }
    }
    lVar12 = *(longlong *)(lVar6 + 0x4048);
    *(undefined1 *)(lVar6 + 0x3fad) = 0;
    if ((lVar12 != 0) && (*(char *)(lVar12 + 0xb8) == '\0')) {
      *(undefined1 *)(lVar12 + 0xb6) = 0;
    }
    FUN_1e5dcdd2910();
    lVar12 = DAT_1e5dd3ea8c8;
    if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4cf8) != 0) {
      FUN_1e5dcddcac0();
    }
    if ((((*(longlong *)(lVar12 + 0x4b18) != 0) && (*(char *)(DAT_1e5dd3ea8c8 + 0x4ba9) != '\0')) &&
        (*(int *)(DAT_1e5dd3ea8c8 + 0x4bf8) == 0)) &&
       (((*(int *)(DAT_1e5dd3ea8c8 + 0x4c78) == 0 &&
         (uVar2 = *(uint *)(lVar12 + 0x4bac), (uVar2 & 0xf) != 0)) && (-1 < (char)uVar2)))) {
      FUN_1e5dcddbdf0();
    }
    if (*(char *)(lVar6 + 0x4d30) != '\0') {
      if ((*(int *)(lVar6 + 0x4d54) + 1 < *(int *)(lVar6 + 0x3fa0)) &&
         (((*(byte *)(lVar6 + 0x4d34) & 0x20) != 0 ||
          (cVar7 = FUN_1e5dcdd4420(*(undefined4 *)(lVar6 + 0x4d3c)), cVar7 == '\0')))) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((*(char *)(lVar6 + 0x4d7a) != '\0') || (bVar5)) {
        FUN_1e5dcddcdc0();
      }
      if (((*(char *)(lVar6 + 0x4d30) != '\0') &&
          (*(int *)(lVar6 + 0x4d38) < *(int *)(lVar6 + 0x3fa0))) &&
         ((*(byte *)(lVar6 + 0x4d34) & 1) == 0)) {
        *(undefined1 *)(lVar6 + 0x4d31) = 1;
        FUN_1e5dcdd7d20(&DAT_1e5dd26e7f0);
        *(undefined1 *)(lVar6 + 0x4d31) = 0;
      }
    }
    *(undefined4 *)(lVar6 + 0x3fa4) = *(undefined4 *)(lVar6 + 0x3fa0);
    *(undefined1 *)(lVar6 + 0x3fac) = 0;
    FUN_1e5dcdcad30();
    iVar8 = *(int *)(lVar6 + 0x400c);
    if (iVar8 < 0) {
      iVar8 = iVar8 + iVar8 / 2;
      iVar9 = 0;
      if (0 < iVar8) {
        iVar9 = iVar8;
      }
      FUN_1e5dcddf040(lVar6 + 0x4008,iVar9);
    }
    *(undefined4 *)(lVar6 + 0x4008) = 0;
    FUN_1e5dcddf040(lVar6 + 0x4008,*(undefined4 *)(lVar6 + 0x3fe8));
    plVar13 = *(longlong **)(lVar6 + 0x3ff0);
    plVar1 = plVar13 + *(int *)(lVar6 + 0x3fe8);
    for (; plVar13 != plVar1; plVar13 = plVar13 + 1) {
      if ((*(char *)(*plVar13 + 0xb6) == '\0') || ((*(uint *)(*plVar13 + 0x14) & 0x1000000) == 0)) {
        FUN_1e5dcdcc6b0(lVar6 + 0x4008);
      }
    }
    uVar3 = *(undefined4 *)(lVar6 + 0x4008);
    *(undefined4 *)(lVar6 + 0x4008) = *(undefined4 *)(lVar6 + 0x3fe8);
    *(undefined4 *)(lVar6 + 0x3fe8) = uVar3;
    uVar3 = *(undefined4 *)(lVar6 + 0x400c);
    *(undefined4 *)(lVar6 + 0x400c) = *(undefined4 *)(lVar6 + 0x3fec);
    *(undefined4 *)(lVar6 + 0x3fec) = uVar3;
    uVar4 = *(undefined8 *)(lVar6 + 0x4010);
    *(undefined8 *)(lVar6 + 0x4010) = *(undefined8 *)(lVar6 + 0x3ff0);
    *(undefined8 *)(lVar6 + 0x3ff0) = uVar4;
    *(undefined4 *)(lVar6 + 0xe4) = *(undefined4 *)(lVar6 + 0x4038);
    *(undefined1 *)(*(longlong *)(lVar6 + 0x38) + 0x18) = 0;
    *(undefined8 *)(lVar6 + 0x3810) = *(undefined8 *)(lVar6 + 0xe48);
    *(undefined1 *)(lVar6 + 0x38d8) = 0;
    *(undefined8 *)(lVar6 + 0xe58) = 0;
    iVar8 = *(int *)(lVar6 + 0x38e4);
    if (iVar8 < 0) {
      iVar8 = iVar8 + iVar8 / 2;
      iVar9 = 0;
      if (0 < iVar8) {
        iVar9 = iVar8;
      }
      FUN_1e5dcddf4f0(lVar6 + 0x38e0,iVar9);
    }
    *(undefined4 *)(lVar6 + 0x38e0) = 0;
    lVar12 = *(longlong *)(lVar6 + 0x5f60);
    lVar11 = (longlong)*(int *)(lVar6 + 0x5f58) * 0x20 + lVar12;
    for (; lVar12 != lVar11; lVar12 = lVar12 + 0x20) {
      if (*(int *)(lVar12 + 4) == 3) {
        (**(code **)(lVar12 + 0x10))(lVar6,lVar12);
      }
    }
  }
  return;
}

