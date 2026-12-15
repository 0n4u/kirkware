/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfffd90
 * RVA: 0x3FFD90
 * Ghidra symbol: FUN_1e5dcfffd90
 * Signature: undefined FUN_1e5dcfffd90(void)
 */

undefined8 FUN_1e5dcfffd90(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [40];
  
  if (param_1 == 0) {
    return 0;
  }
  lVar9 = *(longlong *)(param_1 + 0xf8);
  if ((lVar9 == 0) || ((*(byte *)(lVar9 + 4) & 0x20) == 0)) {
    lVar9 = *(longlong *)(param_1 + 0xf0);
    if ((lVar9 == 0) && (lVar9 = *(longlong *)(param_1 + 0xe8), lVar9 == 0)) {
      return 0;
    }
    lVar9 = lVar9 + 0x188;
  }
  else {
    lVar9 = lVar9 + 0x28;
  }
  if (lVar9 == 0) {
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if (lVar2 == 0) {
    return 0;
  }
  uVar10 = (ulonglong)*(int *)(lVar2 + 0x228);
  uVar12 = (ulonglong)*(int *)(lVar2 + 0x22c);
  if ((uVar10 == 0) && (uVar12 == 0)) {
    return 0;
  }
  if ((*(longlong *)(lVar9 + 0x88) != 0) &&
     ((*(byte *)(*(longlong *)(lVar9 + 0x88) + 4) & 0x20) != 0)) {
    FUN_1e5dcff7940(*(undefined8 *)(lVar9 + 0x78),5,2);
  }
  *(undefined1 *)(lVar9 + 0x98) = 1;
  if (uVar10 != 0) {
    lVar2 = FUN_1e5dd0364a0(lVar9,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_1e5dcc50d80(lVar2);
    }
    lVar4 = FUN_1e5dd001a70(lVar9,*(undefined8 *)(param_2 + 0x38));
    while (((lVar4 == 0 && (lVar2 != 0)) && (uVar10 <= uVar3))) {
      lVar13 = 0;
      lVar11 = -1;
      puVar5 = (undefined8 *)FUN_1e5dd010ae0(local_68);
      uVar8 = *puVar5;
      uVar1 = puVar5[1];
      lVar2 = FUN_1e5dcc0eab0(lVar2);
      if (lVar2 == 0) break;
      do {
        lVar6 = FUN_1e5dcc0eaa0(lVar2);
        lVar7 = FUN_1e5dcc50d80(lVar6 + 0x470);
        if (lVar7 == 0) {
          local_88 = *(undefined4 *)(lVar6 + 0x228);
          uStack_84 = *(undefined4 *)(lVar6 + 0x22c);
          uStack_80 = *(undefined4 *)(lVar6 + 0x230);
          uStack_7c = *(undefined4 *)(lVar6 + 0x234);
          local_78 = uVar8;
          uStack_70 = uVar1;
          lVar7 = FUN_1e5dd010b70(&local_78,&local_88);
          if (lVar11 < lVar7) {
            lVar11 = lVar7;
            lVar13 = lVar6;
          }
        }
        lVar2 = FUN_1e5dcc50d80(lVar2);
      } while (lVar2 != 0);
      if (lVar13 == 0) break;
      FUN_1e5dd000280(param_1,lVar13,0);
      lVar2 = FUN_1e5dd0364a0(lVar9,*(undefined8 *)(param_2 + 0x38));
      if (lVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_1e5dcc50d80(lVar2);
      }
      lVar4 = FUN_1e5dd001a70(lVar9,*(undefined8 *)(param_2 + 0x38));
    }
    if (uVar10 <= lVar4 + uVar3) {
      uVar8 = 1;
      goto LAB_1e5dd000054;
    }
  }
  uVar8 = 0;
  if (uVar12 != 0) {
    lVar2 = FUN_1e5dcc50d80(lVar9 + 0x58);
    uVar10 = *(longlong *)(lVar9 + 0x30) + lVar2;
    while ((uVar12 <= uVar10 && (lVar4 = FUN_1e5dd001350(lVar9), lVar4 != 0))) {
      FUN_1e5dd000280(param_1,lVar4,0);
      lVar2 = FUN_1e5dcc50d80(lVar9 + 0x58);
      uVar10 = *(longlong *)(lVar9 + 0x30) + lVar2;
    }
    if (uVar12 <= (ulonglong)(*(longlong *)(lVar9 + 0x30) + lVar2)) {
      uVar8 = 2;
    }
  }
LAB_1e5dd000054:
  *(undefined1 *)(lVar9 + 0x98) = 0;
  if ((*(longlong *)(lVar9 + 0x88) != 0) &&
     ((*(byte *)(*(longlong *)(lVar9 + 0x88) + 4) & 0x20) != 0)) {
    FUN_1e5dcff7980(*(undefined8 *)(lVar9 + 0x78),5);
  }
  return uVar8;
}

