/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddda00
 * RVA: 0x1DDA00
 * Ghidra symbol: FUN_1e5dcddda00
 * Signature: undefined FUN_1e5dcddda00(void)
 */

void FUN_1e5dcddda00(longlong param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  int iVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  int iVar12;
  longlong lVar13;
  
  lVar6 = DAT_1e5dd3ea8c8;
  if (param_2 == 0) {
    param_2 = -1;
    do {
      param_2 = param_2 + 1;
    } while (*(char *)(param_2 + param_1) != '\0');
  }
  iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x5f1c);
  iVar12 = (int)param_2 + 1;
  if (iVar7 < iVar12) {
    if (iVar7 == 0) {
      iVar7 = 8;
    }
    else {
      iVar7 = iVar7 / 2 + iVar7;
    }
    iVar4 = iVar12;
    if (iVar12 < iVar7) {
      iVar4 = iVar7;
    }
    FUN_1e5dcddf410(DAT_1e5dd3ea8c8 + 0x5f18,iVar4);
  }
  *(int *)(lVar6 + 0x5f18) = iVar12;
  pcVar3 = *(char **)(lVar6 + 0x5f20);
  pcVar2 = pcVar3 + param_2;
  FUN_1e5dd16b4d0(pcVar3,param_1,param_2);
  *pcVar2 = '\0';
  lVar13 = *(longlong *)(lVar6 + 0x5f30);
  lVar10 = lVar13 + (longlong)*(int *)(lVar6 + 0x5f28) * 0x48;
  for (; lVar13 != lVar10; lVar13 = lVar13 + 0x48) {
    if (*(code **)(lVar13 + 0x18) != (code *)0x0) {
      (**(code **)(lVar13 + 0x18))(lVar6,lVar13);
    }
  }
  lVar10 = 0;
  pcVar11 = pcVar3;
  lVar13 = lVar10;
  while (pcVar11 < pcVar2) {
    for (; (*pcVar11 == '\n' || (pcVar5 = pcVar11, *pcVar11 == '\r')); pcVar11 = pcVar11 + 1) {
    }
    for (; ((pcVar5 < pcVar2 && (*pcVar5 != '\n')) && (*pcVar5 != '\r')); pcVar5 = pcVar5 + 1) {
    }
    *pcVar5 = '\0';
    if (*pcVar11 != ';') {
      if (((*pcVar11 == '[') && (pcVar11 < pcVar5)) && (pcVar1 = pcVar5 + -1, pcVar5[-1] == ']')) {
        pcVar11 = pcVar11 + 1;
        *pcVar1 = '\0';
        puVar8 = (undefined1 *)FUN_1e5dd16bb50(pcVar11,0x5d,(longlong)pcVar1 - (longlong)pcVar11);
        if ((puVar8 != (undefined1 *)0x0) &&
           (lVar9 = FUN_1e5dd16bb50(puVar8 + 1,0x5b,(longlong)pcVar1 - (longlong)(puVar8 + 1)),
           lVar9 != 0)) {
          *puVar8 = 0;
          lVar10 = FUN_1e5dcddd960(pcVar11);
          if (lVar10 == 0) {
            lVar13 = 0;
          }
          else {
            lVar13 = (**(code **)(lVar10 + 0x20))(lVar6,lVar10,lVar9 + 1);
          }
        }
      }
      else if ((lVar10 != 0) && (lVar13 != 0)) {
        (**(code **)(lVar10 + 0x28))(lVar6,lVar10,lVar13,pcVar11);
      }
    }
    pcVar11 = pcVar5 + 1;
  }
  *(undefined1 *)(lVar6 + 0x5f10) = 1;
  FUN_1e5dd16b4d0(pcVar3,param_1,param_2);
  lVar13 = *(longlong *)(lVar6 + 0x5f30);
  lVar10 = lVar13 + (longlong)*(int *)(lVar6 + 0x5f28) * 0x48;
  for (; lVar13 != lVar10; lVar13 = lVar13 + 0x48) {
    if (*(code **)(lVar13 + 0x30) != (code *)0x0) {
      (**(code **)(lVar13 + 0x30))(lVar6,lVar13);
    }
  }
  return;
}

