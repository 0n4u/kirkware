/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd005d10
 * RVA: 0x405D10
 * Ghidra symbol: FUN_1e5dd005d10
 * Signature: undefined FUN_1e5dd005d10(void)
 */

undefined8 FUN_1e5dd005d10(longlong param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined1 local_38 [16];
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  lVar9 = *(longlong *)(param_1 + 0x18);
  iVar11 = 0;
  lVar3 = FUN_1e5dd004fa0(param_2,0,1);
  lVar7 = 0;
  if (lVar3 < 0) {
    FUN_1e5dcfe90a0(param_2,"Connection time-out");
    return 0x1c;
  }
  puVar4 = (undefined8 *)FUN_1e5dd010ae0(local_38);
  uVar6 = puVar4[1];
  *(undefined8 *)(lVar2 + 0x38) = *puVar4;
  *(undefined8 *)(lVar2 + 0x40) = uVar6;
  cVar1 = *(char *)(lVar9 + 0x7df);
  lVar9 = *param_3;
  if (cVar1 == '\x02') {
    iVar10 = 0x17;
    while( true ) {
      if (lVar9 == 0) {
        return 7;
      }
      if (*(int *)(lVar9 + 4) == 0x17) break;
      lVar9 = *(longlong *)(lVar9 + 0x28);
    }
  }
  else if (cVar1 == '\x01') {
    iVar10 = 2;
    if (lVar9 == 0) {
      return 7;
    }
    while (*(int *)(lVar9 + 4) != 2) {
      lVar9 = *(longlong *)(lVar9 + 0x28);
      if (lVar9 == 0) {
        return 7;
      }
    }
  }
  else {
    iVar10 = 0x17;
    for (; lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x28)) {
      if (*(int *)(lVar9 + 4) == 0x17) {
        lVar5 = *param_3;
        lVar7 = lVar5;
        goto LAB_1e5dd005e20;
      }
    }
    lVar9 = 0;
    lVar7 = *param_3;
    lVar5 = lVar7;
    for (; lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 0x28)) {
LAB_1e5dd005e20:
      iVar11 = 2;
      if (*(int *)(lVar7 + 4) == 2) goto LAB_1e5dd005e6c;
    }
    iVar11 = 2;
    lVar7 = 0;
    lVar8 = lVar7;
    if (lVar9 != 0) goto LAB_1e5dd005e82;
    if (lVar5 == 0) {
      return 7;
    }
    iVar10 = *(int *)(lVar5 + 4);
    while (lVar9 = lVar5, *(int *)(lVar5 + 4) != iVar10) {
      lVar5 = *(longlong *)(lVar5 + 0x28);
      if (lVar5 == 0) {
        return 7;
      }
    }
  }
LAB_1e5dd005e6c:
  lVar8 = lVar7;
  if (lVar9 == 0) {
    if (lVar7 == 0) {
      return 7;
    }
    lVar8 = 0;
    lVar9 = lVar7;
    iVar10 = iVar11;
  }
LAB_1e5dd005e82:
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  uVar6 = FUN_1e5dd005320(lVar2 + 0x20,*(undefined8 *)(lVar2 + 8),lVar9,iVar10,0,0,lVar3,3);
  if ((int)uVar6 == 0) {
    FUN_1e5dcfe91e0(param_2,param_1,"created %s (timeout %lldms)",**(undefined8 **)(lVar2 + 0x20),
                    (*(undefined8 **)(lVar2 + 0x20))[10]);
    if (lVar8 != 0) {
      uVar6 = FUN_1e5dd005320(lVar2 + 0x28,*(undefined8 *)(lVar2 + 8),lVar8,iVar11,
                              *(undefined8 *)(lVar2 + 0x20),*(undefined4 *)(param_2 + 0x9c0),lVar3,4
                             );
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      FUN_1e5dcfe91e0(param_2,param_1,"created %s (timeout %lldms)",**(undefined8 **)(lVar2 + 0x28),
                      (*(undefined8 **)(lVar2 + 0x28))[10]);
      FUN_1e5dcff9af0(param_2,*(undefined4 *)(param_2 + 0x9c0),6);
    }
    uVar6 = 0;
  }
  return uVar6;
}

