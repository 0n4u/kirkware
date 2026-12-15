/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd130
 * RVA: 0x1DD130
 * Ghidra symbol: FUN_1e5dcddd130
 * Signature: undefined FUN_1e5dcddd130(void)
 */

longlong FUN_1e5dcddd130(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  float fVar7;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar4 = DAT_1e5dd3ea8c8;
  if (param_1 != (char *)0x0) {
    if (*(int *)(DAT_1e5dd3ea8c8 + 0x4d54) == -1) {
      return 0;
    }
    lVar6 = (DAT_1e5dd3ea8c8 + 0x4d58) - (longlong)param_1;
    do {
      cVar5 = *param_1;
      cVar1 = param_1[lVar6];
      if (cVar5 != cVar1) break;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    if (cVar5 != cVar1) {
      return 0;
    }
  }
  local_18 = *(float *)(DAT_1e5dd3ea8c8 + 0x4d80);
  fStack_14 = *(float *)(DAT_1e5dd3ea8c8 + 0x4d84);
  fStack_10 = *(float *)(DAT_1e5dd3ea8c8 + 0x4d88);
  fStack_c = *(float *)(DAT_1e5dd3ea8c8 + 0x4d8c);
  iVar2 = *(int *)(DAT_1e5dd3ea8c8 + 0x4d90);
  iVar3 = *(int *)(DAT_1e5dd3ea8c8 + 0x4da0);
  fVar7 = (fStack_c - fStack_14) * (fStack_10 - local_18);
  if (*(float *)(DAT_1e5dd3ea8c8 + 0x4d98) <= fVar7 && fVar7 != *(float *)(DAT_1e5dd3ea8c8 + 0x4d98)
     ) {
    return 0;
  }
  *(float *)(DAT_1e5dd3ea8c8 + 0x4d98) = fVar7;
  *(undefined4 *)(lVar4 + 0x4d94) = 0;
  *(int *)(lVar4 + 0x4d9c) = iVar2;
  *(bool *)(lVar4 + 0x4d79) = iVar3 == iVar2;
  if (((*(uint *)(lVar4 + 0x4d34) & 0x800) == 0) && (iVar3 == iVar2)) {
    FUN_1e5dcddd260(&local_18);
    *(undefined4 *)(lVar4 + 0x4da4) = *(undefined4 *)(lVar4 + 0x3fa0);
  }
  else {
    *(undefined4 *)(lVar4 + 0x4da4) = *(undefined4 *)(lVar4 + 0x3fa0);
    if (iVar3 != iVar2) goto LAB_1e5dcddd248;
  }
  cVar5 = FUN_1e5dcdd4420(*(undefined4 *)(lVar4 + 0x4d3c));
  if (cVar5 == '\0') {
    *(undefined1 *)(lVar4 + 0x4d7a) = 1;
    return lVar4 + 0x4d40;
  }
LAB_1e5dcddd248:
  *(undefined1 *)(lVar4 + 0x4d7a) = 0;
  return 0;
}

