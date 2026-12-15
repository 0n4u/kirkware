/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaf950
 * RVA: 0x3AF950
 * Ghidra symbol: FUN_1e5dcfaf950
 * Signature: undefined FUN_1e5dcfaf950(void)
 */

int FUN_1e5dcfaf950(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  longlong *plVar7;
  char *pcVar8;
  ulonglong uVar9;
  char *pcVar10;
  ulonglong uVar11;
  int local_98 [2];
  int *local_90;
  undefined8 *local_88;
  char *local_80 [4];
  size_t local_60 [5];
  longlong local_38;
  
  lVar3 = *(longlong *)(param_1 + 0xe8);
  uVar11 = 0;
  local_60[4] = *(undefined8 *)(param_1 + 0x98);
  local_98[0] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_80[0] = (char *)0x0;
  local_80[1] = (char *)0x0;
  local_80[2] = (char *)0x0;
  local_80[3] = (char *)0x0;
  local_38 = param_1;
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x58) == 0)) {
LAB_1e5dcfafa5b:
    if (lVar3 != 0) goto LAB_1e5dcfafa72;
LAB_1e5dcfafb3c:
    local_88 = (undefined8 *)(lVar3 + 0x78);
    local_90 = (int *)(lVar3 + 0x58);
LAB_1e5dcfafb40:
    pcVar10 = local_80[3];
    pcVar8 = local_80[1];
    if (lVar3 == 0) goto LAB_1e5dcfafbac;
  }
  else {
    plVar7 = (longlong *)FUN_1e5dcf7c740("SLANT",*(undefined8 *)(lVar3 + 0x78));
    if (plVar7 != (longlong *)0x0) {
      lVar1 = *(longlong *)(lVar3 + 0x60) + *plVar7 * 0x18;
      if ((((lVar1 == 0) || (*(int *)(lVar1 + 8) != 1)) || (*(char **)(lVar1 + 0x10) == (char *)0x0)
          ) || (((cVar2 = **(char **)(lVar1 + 0x10), cVar2 != 'O' && (cVar2 != 'o')) &&
                ((cVar2 != 'I' && (cVar2 != 'i')))))) goto LAB_1e5dcfafa5b;
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
      if ((**(char **)(lVar1 + 0x10) == 'O') ||
         (local_80[2] = "Italic", **(char **)(lVar1 + 0x10) == 'o')) {
        local_80[2] = "Oblique";
      }
    }
LAB_1e5dcfafa72:
    local_88 = (undefined8 *)(lVar3 + 0x78);
    local_90 = (int *)(lVar3 + 0x58);
    if (*local_90 == 0) {
      if (lVar3 == 0) goto LAB_1e5dcfafb3c;
    }
    else {
      plVar7 = (longlong *)FUN_1e5dcf7c740("WEIGHT_NAME",*local_88);
      if (((((plVar7 != (longlong *)0x0) &&
            (lVar1 = *(longlong *)(lVar3 + 0x60) + *plVar7 * 0x18, lVar1 != 0)) &&
           (*(int *)(lVar1 + 8) == 1)) && (*(char **)(lVar1 + 0x10) != (char *)0x0)) &&
         ((cVar2 = **(char **)(lVar1 + 0x10), cVar2 == 'B' || (cVar2 == 'b')))) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
        local_80[1] = "Bold";
      }
    }
    pcVar8 = local_80[1];
    if (*local_90 == 0) goto LAB_1e5dcfafb40;
    plVar7 = (longlong *)FUN_1e5dcf7c740("SETWIDTH_NAME",*local_88);
    if (((plVar7 != (longlong *)0x0) &&
        (lVar1 = *(longlong *)(lVar3 + 0x60) + *plVar7 * 0x18, lVar1 != 0)) &&
       ((*(int *)(lVar1 + 8) == 1 &&
        (((pcVar10 = *(char **)(lVar1 + 0x10), pcVar10 != (char *)0x0 && (*pcVar10 != '\0')) &&
         ((*pcVar10 + 0xb2U & 0xdf) != 0)))))) {
      local_80[3] = pcVar10;
    }
  }
  pcVar10 = local_80[3];
  if (((*(int *)(lVar3 + 0x58) != 0) &&
      (plVar7 = (longlong *)FUN_1e5dcf7c740("ADD_STYLE_NAME",*(undefined8 *)(lVar3 + 0x78)),
      plVar7 != (longlong *)0x0)) &&
     ((((lVar3 = *(longlong *)(lVar3 + 0x60) + *plVar7 * 0x18, lVar3 != 0 &&
        ((*(int *)(lVar3 + 8) == 1 && (pcVar4 = *(char **)(lVar3 + 0x10), pcVar4 != (char *)0x0))))
       && (*pcVar4 != '\0')) && ((*pcVar4 + 0xb2U & 0xdf) != 0)))) {
    local_80[0] = pcVar4;
  }
LAB_1e5dcfafbac:
  local_60[0] = 0;
  uVar9 = uVar11;
  if (local_80[0] != (char *)0x0) {
    local_60[0] = strlen(local_80[0]);
    uVar9 = local_60[0] + 1;
  }
  local_60[1] = 0;
  if (pcVar8 != (char *)0x0) {
    local_60[1] = strlen(pcVar8);
    uVar9 = uVar9 + 1 + local_60[1];
  }
  local_60[2] = 0;
  if (local_80[2] != (char *)0x0) {
    local_60[2] = strlen(local_80[2]);
    uVar9 = uVar9 + 1 + local_60[2];
  }
  local_60[3] = 0;
  if (pcVar10 != (char *)0x0) {
    local_60[3] = strlen(pcVar10);
    uVar9 = uVar9 + 1 + local_60[3];
  }
  if (uVar9 == 0) {
    local_60[0] = 7;
    local_80[0] = "Regular";
    uVar9 = 8;
  }
  pcVar8 = (char *)FUN_1e5dcf7cd20(local_60[4],uVar9 & 0xffffffff,local_98);
  lVar3 = local_38;
  *(char **)(local_38 + 0x20) = pcVar8;
  if (local_98[0] == 0) {
    do {
      pcVar10 = local_80[uVar11];
      sVar5 = local_60[uVar11];
      if (pcVar10 != (char *)0x0) {
        if (pcVar8 != *(char **)(lVar3 + 0x20)) {
          *pcVar8 = ' ';
          pcVar8 = pcVar8 + 1;
        }
        FUN_1e5dd16b4d0(pcVar8,pcVar10,sVar5);
        sVar6 = sVar5;
        pcVar10 = pcVar8;
        if ((uVar11 == 0) || (uVar11 == 3)) {
          for (; sVar6 != 0; sVar6 = sVar6 - 1) {
            if (*pcVar10 == ' ') {
              *pcVar10 = '-';
            }
            pcVar10 = pcVar10 + 1;
          }
        }
        pcVar8 = pcVar8 + sVar5;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 4);
    *pcVar8 = '\0';
  }
  return local_98[0];
}

