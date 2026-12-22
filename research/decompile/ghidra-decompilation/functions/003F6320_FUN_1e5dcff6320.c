/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6320
 * RVA: 0x3F6320
 * Ghidra symbol: FUN_1e5dcff6320
 * Signature: undefined FUN_1e5dcff6320(void)
 */

undefined8 FUN_1e5dcff6320(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  bool bVar13;
  
  lVar2 = param_2[1];
  lVar9 = param_2[2];
  if (*(char *)(param_1 + 0x7e1) != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x3bd) != '\0') {
    return 0;
  }
  if ((*(char *)(lVar2 + 0xa39) != '\0') && (*(char *)(lVar2 + 0xa39) != *(char *)(param_1 + 0x7df))
     ) {
    return 0;
  }
  lVar12 = *(longlong *)(lVar9 + 0x7b8);
  if ((lVar12 != 0) || (*(short *)(lVar9 + 0x7d8) != 0)) {
    if (*(short *)(param_1 + 0x7d8) != *(short *)(lVar9 + 0x7d8)) {
      return 0;
    }
    if (*(short *)(param_1 + 0x7c0) != *(short *)(lVar9 + 0x7c0)) {
      return 0;
    }
    if (lVar12 != 0) {
      pcVar7 = *(char **)(param_1 + 0x7b8);
      if (pcVar7 == (char *)0x0) {
        return 0;
      }
      lVar12 = lVar12 - (longlong)pcVar7;
      do {
        cVar3 = *pcVar7;
        cVar1 = pcVar7[lVar12];
        if (cVar3 != cVar1) break;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (cVar3 != cVar1) {
        return 0;
      }
    }
  }
  if (*(char *)(lVar9 + 0x3c0) != *(char *)(param_1 + 0x3c0)) {
    return 0;
  }
  if (*(char *)(lVar9 + 0x3c1) != *(char *)(param_1 + 0x3c1)) {
    return 0;
  }
  cVar3 = FUN_1e5dd002d10(param_1,0);
  if ((cVar3 == '\0') || (*(char *)(param_1 + 0x3cd) != '\0')) {
    if ((char)param_2[3] == '\0') {
      return 0;
    }
    *(undefined1 *)((longlong)param_2 + 0x1d) = 1;
    pcVar7 = "Connection #%lld is not open enough, cannot reuse";
    uVar8 = *(undefined8 *)(param_1 + 0x30);
LAB_1e5dcff6a8a:
    FUN_1e5dcfe9190(lVar2,pcVar7,uVar8);
  }
  else {
    lVar12 = FUN_1e5dcc50d80(param_1 + 0x470);
    if (lVar12 != 0) {
      if (*(char *)(param_1 + 0x3ce) == '\0') {
        *(undefined1 *)((longlong)param_2 + 0x1e) = 1;
        return 0;
      }
      *(undefined1 *)((longlong)param_2 + 0x1f) = 1;
      if ((char)param_2[3] == '\0') {
        return 0;
      }
      uVar8 = FUN_1e5dcc0eab0(param_1 + 0x470);
      lVar12 = FUN_1e5dcc0eaa0(uVar8);
      if (*(longlong *)(lVar12 + 0xe8) != *(longlong *)(lVar2 + 0xe8)) {
        return 0;
      }
    }
    pcVar7 = *(char **)(lVar9 + 0x7b0);
    lVar12 = *(longlong *)(param_1 + 0x7b0);
    if (pcVar7 == (char *)0x0) {
      bVar13 = lVar12 == 0;
    }
    else {
      if (lVar12 == 0) {
        return 0;
      }
      lVar12 = lVar12 - (longlong)pcVar7;
      do {
        cVar3 = *pcVar7;
        cVar1 = pcVar7[lVar12];
        if (cVar3 != cVar1) break;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (cVar3 != cVar1) {
        return 0;
      }
      bVar13 = *(char *)(lVar9 + 0x3d2) == *(char *)(param_1 + 0x3d2);
    }
    if (!bVar13) {
      return 0;
    }
    cVar3 = FUN_1e5dd002db0(param_1,0);
    if ((~*(uint *)(*(longlong *)(lVar9 + 0x3e0) + 0x9c) & 1) != (uint)(cVar3 == '\0')) {
      if (*(int *)(*(longlong *)(param_1 + 0x3e0) + 0x98) !=
          *(int *)(*(longlong *)(lVar9 + 0x3e0) + 0x94)) {
        return 0;
      }
      if (*(char *)(param_1 + 0x3d3) == '\0') {
        return 0;
      }
    }
    if (*(char *)(lVar9 + 0x3b8) != *(char *)(param_1 + 0x3b8)) {
      return 0;
    }
    if (*(char *)(lVar9 + 0x3b9) != *(char *)(param_1 + 0x3b9)) {
      return 0;
    }
    if (*(char *)(lVar9 + 0x3b9) != '\0') {
      if (*(char *)(lVar9 + 0xcc) != *(char *)(param_1 + 0xcc)) {
        return 0;
      }
      if (*(int *)(lVar9 + 200) != *(int *)(param_1 + 200)) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar9 + 0xb8),*(undefined8 *)(param_1 + 0xb8));
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0xd0),*(undefined8 *)(param_1 + 0xd0));
      if (iVar5 != 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0xd8),*(undefined8 *)(param_1 + 0xd8));
      if (iVar5 != 0) {
        return 0;
      }
    }
    if (*(char *)(lVar9 + 0x3b8) != '\0') {
      if (*(char *)(lVar9 + 0x3bb) != *(char *)(param_1 + 0x3bb)) {
        return 0;
      }
      if (*(char *)(lVar9 + 0x104) != *(char *)(param_1 + 0x104)) {
        return 0;
      }
      if (*(int *)(lVar9 + 0x100) != *(int *)(param_1 + 0x100)) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar9 + 0xf0),*(undefined8 *)(param_1 + 0xf0));
      if (iVar5 == 0) {
        return 0;
      }
      if ((byte)(*(char *)(lVar9 + 0x104) - 2U) < 2) {
        if (*(char *)(lVar9 + 0x104) != *(char *)(param_1 + 0x104)) {
          return 0;
        }
        cVar3 = FUN_1e5dcfec890(lVar2,param_1,1);
        if (cVar3 == '\0') {
          return 0;
        }
      }
    }
    if (((((char)param_2[3] != '\0') && (*(char *)(lVar2 + 0x1350) == '\x03')) &&
        ((*(byte *)(*(longlong *)(lVar9 + 0x3e0) + 0x94) & 1) != 0)) &&
       (*(char *)(param_1 + 0x7e0) == '\0')) {
      if (*(char *)(lVar2 + 0xa68) == '\0') {
        FUN_1e5dcfe9190(lVar2,"Server upgrade cannot be used");
        return 0;
      }
      FUN_1e5dcfe9190(lVar2,"Server upgrade does not support multiplex yet, wait");
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0x1b) = 1;
      return 1;
    }
    if ((*(byte *)(*(longlong *)(lVar9 + 0x3e0) + 0x9c) & 0x80) == 0) {
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x1e0),*(undefined8 *)(param_1 + 0x1e0));
      if (iVar5 != 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x1e8),*(undefined8 *)(param_1 + 0x1e8));
      if (iVar5 != 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x1f8),*(undefined8 *)(param_1 + 0x1f8));
      if (iVar5 != 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x200),*(undefined8 *)(param_1 + 0x200));
      if (iVar5 != 0) {
        return 0;
      }
    }
    if (((*(byte *)(*(longlong *)(lVar9 + 0x3e0) + 0x94) & 3) == 0) ||
       (*(char *)(lVar2 + 0x1350) == '\x04')) {
      if ((*(byte *)(*(longlong *)(lVar9 + 0x3e0) + 0x98) & 0xc) != 0) {
        iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x738),*(undefined8 *)(param_1 + 0x738));
        if (iVar5 != 0) {
          return 0;
        }
        iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x740),*(undefined8 *)(param_1 + 0x740));
        if (iVar5 != 0) {
          return 0;
        }
        if (*(char *)(lVar9 + 0x7a8) != *(char *)(param_1 + 0x7a8)) {
          return 0;
        }
        if (*(char *)(lVar9 + 0x7a9) != *(char *)(param_1 + 0x7a9)) {
          return 0;
        }
      }
    }
    else {
      bVar4 = FUN_1e5dd002c30(lVar2);
      if ((0x1d < bVar4) && (*(byte *)(lVar2 + 0x1350) < 0x1e)) {
        return 0;
      }
    }
    if ((((*(byte *)((longlong)*(undefined8 **)(lVar9 + 0x3e0) + 0x9c) & 1) != 0) ||
        (*(char *)(lVar9 + 0x3b8) == '\0')) || (*(char *)(lVar9 + 0x3bb) != '\0')) {
      iVar5 = FUN_1e5dcfe83b0(**(undefined8 **)(lVar9 + 0x3e0),**(undefined8 **)(param_1 + 0x3e0));
      if (iVar5 == 0) {
        if (*(int *)(*(longlong *)(param_1 + 0x3e0) + 0x98) !=
            *(int *)(*(longlong *)(lVar9 + 0x3e0) + 0x94)) {
          return 0;
        }
        if (*(char *)(param_1 + 0x3d3) == '\0') {
          return 0;
        }
      }
      if ((*(char *)(lVar9 + 0x3c0) != '\0') &&
         (iVar5 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar9 + 0x98),*(undefined8 *)(param_1 + 0x98)),
         iVar5 == 0)) {
        return 0;
      }
      if ((*(char *)(lVar9 + 0x3c1) != '\0') && (*(int *)(lVar9 + 2000) != *(int *)(param_1 + 2000))
         ) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar9 + 0x68),*(undefined8 *)(param_1 + 0x68));
      if (iVar5 == 0) {
        return 0;
      }
      if (*(int *)(lVar9 + 0x7cc) != *(int *)(param_1 + 0x7cc)) {
        return 0;
      }
      if (((*(byte *)(*(longlong *)(lVar9 + 0x3e0) + 0x9c) & 1) != 0) &&
         (cVar3 = FUN_1e5dcfec890(lVar2,param_1,0), cVar3 == '\0')) {
        return 0;
      }
    }
    if (*(char *)((longlong)param_2 + 0x19) == '\0') {
      if (*(int *)(param_1 + 0x498) != 0) {
        return 0;
      }
    }
    else {
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x1e0),*(undefined8 *)(param_1 + 0x1e0));
      if ((iVar5 != 0) ||
         (iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x1e8),*(undefined8 *)(param_1 + 0x1e8)),
         iVar5 != 0)) {
        if (*(int *)(param_1 + 0x498) != 0) {
          return 0;
        }
        *param_2 = param_1;
        return 0;
      }
    }
    if (*(char *)((longlong)param_2 + 0x1a) == '\0') {
      iVar5 = *(int *)(param_1 + 0x49c);
    }
    else {
      if (*(longlong *)(param_1 + 0x108) == 0) {
        return 0;
      }
      if (*(longlong *)(param_1 + 0x110) == 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x108));
      if (iVar5 != 0) {
        return 0;
      }
      iVar5 = FUN_1e5dcfe8330(*(undefined8 *)(lVar9 + 0x110),*(undefined8 *)(param_1 + 0x110));
    }
    if (iVar5 != 0) {
      return 0;
    }
    if (*(char *)((longlong)param_2 + 0x19) == '\0') {
      if (*(char *)((longlong)param_2 + 0x1a) == '\0') {
        lVar9 = FUN_1e5dcc50d80(param_1 + 0x470);
        if (lVar9 == 0) {
          cVar3 = FUN_1e5dcff2b90(param_1,lVar2,0);
          if (cVar3 != '\0') {
            FUN_1e5dd000280(lVar2,param_1,0);
            return 0;
          }
LAB_1e5dcff6a24:
          *param_2 = param_1;
          return 1;
        }
        uVar6 = FUN_1e5dcffa020(*(undefined8 *)(lVar2 + 0xe8));
        uVar10 = FUN_1e5dcc50d80(param_1 + 0x470);
        if (uVar10 < uVar6) {
          uVar10 = FUN_1e5dcc50d80(param_1 + 0x470);
          uVar11 = FUN_1e5dd002b60(lVar2,param_1,0);
          if (uVar10 < uVar11) {
            FUN_1e5dcfe9190(lVar2,"Multiplexed connection found");
            goto LAB_1e5dcff6a24;
          }
          uVar8 = FUN_1e5dcc50d80(param_1 + 0x470);
          pcVar7 = "MAX_CONCURRENT_STREAMS reached, skip (%zu)";
        }
        else {
          uVar8 = FUN_1e5dcc50d80(param_1 + 0x470);
          pcVar7 = "client side MAX_CONCURRENT_STREAMS reached, skip (%zu)";
        }
        goto LAB_1e5dcff6a8a;
      }
      *param_2 = param_1;
    }
    else {
      *param_2 = param_1;
      if (*(int *)(param_1 + 0x498) != 0) goto LAB_1e5dcff6a6d;
    }
    if ((*(char *)((longlong)param_2 + 0x1a) != '\0') && (*(int *)(param_1 + 0x49c) != 0)) {
LAB_1e5dcff6a6d:
      *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
      return 1;
    }
  }
  return 0;
}

