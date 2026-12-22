/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfad8b0
 * RVA: 0x3AD8B0
 * Ghidra symbol: FUN_1e5dcfad8b0
 * Signature: undefined FUN_1e5dcfad8b0(void)
 */

int FUN_1e5dcfad8b0(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *_Str;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  int local_78 [2];
  char *local_70 [4];
  size_t local_50 [5];
  
  uVar9 = 0;
  uVar8 = 0;
  local_78[0] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_70[0] = (char *)0x0;
  local_70[1] = (char *)0x0;
  local_70[2] = (char *)0x0;
  local_70[3] = (char *)0x0;
  lVar5 = FUN_1e5dcfacb10(0,"SLANT");
  if (((lVar5 != 0) && (*(char *)(lVar5 + 8) != '\0')) &&
     ((cVar1 = **(char **)(lVar5 + 0x10), cVar1 == 'O' ||
      (((cVar1 == 'o' || (cVar1 == 'I')) || (cVar1 == 'i')))))) {
    uVar8 = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    if ((**(char **)(lVar5 + 0x10) == 'O') ||
       (local_70[2] = "Italic", **(char **)(lVar5 + 0x10) == 'o')) {
      local_70[2] = "Oblique";
    }
  }
  pcVar6 = local_70[2];
  lVar5 = FUN_1e5dcfacb10(param_1,"WEIGHT_NAME");
  if (((lVar5 != 0) && (*(char *)(lVar5 + 8) != '\0')) &&
     ((**(char **)(lVar5 + 0x10) == 'B' || (**(char **)(lVar5 + 0x10) == 'b')))) {
    *(uint *)(param_1 + 0xc) = uVar8 | 2;
    local_70[1] = "Bold";
  }
  pcVar2 = local_70[1];
  lVar5 = FUN_1e5dcfacb10(param_1,"SETWIDTH_NAME");
  if ((lVar5 != 0) && (*(char *)(lVar5 + 8) != '\0')) {
    cVar1 = **(char **)(lVar5 + 0x10);
    if ((cVar1 != '\0') && ((cVar1 + 0xb2U & 0xdf) != 0)) {
      local_70[3] = *(char **)(lVar5 + 0x10);
    }
  }
  _Str = local_70[3];
  lVar5 = FUN_1e5dcfacb10(param_1,"ADD_STYLE_NAME");
  if ((lVar5 != 0) && (*(char *)(lVar5 + 8) != '\0')) {
    cVar1 = **(char **)(lVar5 + 0x10);
    if ((cVar1 != '\0') && ((cVar1 + 0xb2U & 0xdf) != 0)) {
      local_70[0] = *(char **)(lVar5 + 0x10);
    }
  }
  local_50[0] = 0;
  uVar7 = uVar9;
  if (local_70[0] != (char *)0x0) {
    local_50[0] = strlen(local_70[0]);
    uVar7 = local_50[0] + 1;
  }
  local_50[1] = 0;
  if (pcVar2 != (char *)0x0) {
    local_50[1] = strlen(pcVar2);
    uVar7 = uVar7 + 1 + local_50[1];
  }
  local_50[2] = 0;
  if (pcVar6 != (char *)0x0) {
    local_50[2] = strlen(pcVar6);
    uVar7 = uVar7 + 1 + local_50[2];
  }
  local_50[3] = 0;
  if (_Str != (char *)0x0) {
    local_50[3] = strlen(_Str);
    uVar7 = uVar7 + 1 + local_50[3];
  }
  if (uVar7 == 0) {
    local_50[0] = 7;
    local_70[0] = "Regular";
    uVar7 = 8;
  }
  pcVar6 = (char *)FUN_1e5dcf7cd20(*(undefined8 *)(param_1 + 0x98),uVar7 & 0xffffffff,local_78);
  *(char **)(param_1 + 0x20) = pcVar6;
  if (local_78[0] == 0) {
    do {
      pcVar2 = local_70[uVar9];
      sVar3 = local_50[uVar9];
      if (pcVar2 != (char *)0x0) {
        if (pcVar6 != *(char **)(param_1 + 0x20)) {
          *pcVar6 = ' ';
          pcVar6 = pcVar6 + 1;
        }
        FUN_1e5dd16b4d0(pcVar6,pcVar2,sVar3);
        sVar4 = sVar3;
        pcVar2 = pcVar6;
        if ((uVar9 == 0) || (uVar9 == 3)) {
          for (; sVar4 != 0; sVar4 = sVar4 - 1) {
            if (*pcVar2 == ' ') {
              *pcVar2 = '-';
            }
            pcVar2 = pcVar2 + 1;
          }
        }
        pcVar6 = pcVar6 + sVar3;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
    *pcVar6 = '\0';
  }
  return local_78[0];
}

