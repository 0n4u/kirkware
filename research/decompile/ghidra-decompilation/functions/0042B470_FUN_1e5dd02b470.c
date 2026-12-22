/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02b470
 * RVA: 0x42B470
 * Ghidra symbol: FUN_1e5dd02b470
 * Signature: undefined FUN_1e5dd02b470(void)
 */

ulonglong FUN_1e5dd02b470(longlong param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  char *pcVar9;
  undefined8 in_stack_ffffffffffffffe8;
  undefined4 uVar10;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
  lVar5 = *(longlong *)(param_1 + 0x1160);
  if (*(char *)(param_1 + 0x1eb) != '\0') {
LAB_1e5dd02b4b5:
    uVar4 = FUN_1e5dcfe7780(param_1);
    return uVar4;
  }
  if (param_2 == 1) {
    if (lVar5 != 0) {
      if (*(longlong *)(param_1 + 0x230) == 0) {
        cVar2 = '\0';
        lVar8 = FUN_1e5dd032ca0(param_1,"Transfer-Encoding",0x11);
        if (lVar8 != 0) {
          cVar2 = FUN_1e5dd027b50(lVar8,"Transfer-Encoding:",0x12,"chunked",7);
        }
        if (cVar2 != '\0') {
          lVar5 = -1;
        }
        uVar4 = FUN_1e5dcfe76c0(param_1,lVar5);
        return uVar4;
      }
      if (0 < lVar5) {
        uVar4 = FUN_1e5dcfe7610(param_1,*(longlong *)(param_1 + 0x230),lVar5);
        return uVar4;
      }
    }
    goto LAB_1e5dd02b4b5;
  }
  if ((param_2 != 2) && (param_2 != 3)) {
    if (param_2 == 4) {
      if (lVar5 != 0) {
        uVar4 = FUN_1e5dcfe76c0(param_1,lVar5);
        return uVar4;
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x1160) = 0;
    }
    goto LAB_1e5dd02b4b5;
  }
  if (param_2 == 2) {
    if (*(longlong *)(param_1 + 0x11e0) != 0) goto LAB_1e5dd02b523;
    lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x1b8);
    *(longlong *)(param_1 + 0x11e0) = lVar5;
    if (lVar5 == 0) {
      return 0x1b;
    }
    FUN_1e5dcfdfe80(lVar5);
    uVar3 = FUN_1e5dd03fd70(param_1,*(undefined8 *)(param_1 + 0x11e0),
                            *(undefined8 *)(param_1 + 0x340),*(undefined8 *)(param_1 + 0x1168));
    lVar5 = *(longlong *)(param_1 + 0x11e0);
    if (uVar3 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
      *(undefined8 *)(param_1 + 0x11e0) = 0;
      return (ulonglong)uVar3;
    }
  }
  else {
    if (param_2 != 3) {
      *(undefined8 *)(param_1 + 0x11d8) = 0;
      if ((param_2 != 2) && (param_2 != 3)) {
        uVar4 = FUN_1e5dcfe7780(param_1);
        return uVar4;
      }
      goto LAB_1e5dd02b523;
    }
    lVar5 = param_1 + 0x348;
  }
  *(longlong *)(param_1 + 0x11d8) = lVar5;
LAB_1e5dd02b523:
  if (*(longlong *)(param_1 + 0x11d8) == 0) {
    uVar3 = FUN_1e5dcfe7780(param_1);
    uVar4 = (ulonglong)uVar3;
  }
  else {
    lVar5 = FUN_1e5dd032ca0(param_1,"Content-Type",0xc);
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x11d8) + 0x14);
    *puVar1 = *puVar1 | 2;
    if (lVar5 == 0) {
      pcVar9 = "multipart/form-data";
      if (*(int *)(*(longlong *)(param_1 + 0x11d8) + 0x10) != 4) {
        pcVar9 = (char *)0x0;
      }
    }
    else {
      pcVar9 = (char *)(lVar5 + 0xd);
      cVar2 = *pcVar9;
      while (cVar2 == ' ') {
        pcVar9 = pcVar9 + 1;
        cVar2 = *pcVar9;
      }
    }
    FUN_1e5dcfe0c80(*(undefined8 *)(param_1 + 0x11d8),*(undefined8 *)(param_1 + 0x338),0);
    uVar3 = FUN_1e5dcfe0060(param_1,*(undefined8 *)(param_1 + 0x11d8),pcVar9,0,CONCAT44(uVar10,1));
    if (uVar3 != 0) {
      return (ulonglong)uVar3;
    }
    FUN_1e5dcfe0c80(*(undefined8 *)(param_1 + 0x11d8),0,0);
    uVar6 = FUN_1e5dcfdfd70(param_1,*(undefined8 *)(param_1 + 0x11d8));
    uVar4 = uVar6 & 0xffffffff;
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  uVar7 = FUN_1e5dcfe7800(param_1);
  *(undefined8 *)(param_1 + 0x1160) = uVar7;
  return uVar4;
}

