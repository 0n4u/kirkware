/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0216f0
 * RVA: 0x4216F0
 * Ghidra symbol: FUN_1e5dd0216f0
 * Signature: undefined FUN_1e5dd0216f0(void)
 */

int FUN_1e5dd0216f0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  size_t sVar7;
  size_t sVar8;
  size_t _MaxCount;
  size_t sVar9;
  char cVar10;
  char *pcVar11;
  longlong lVar12;
  char *pcVar13;
  bool bVar14;
  char *local_res8;
  longlong local_res10;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar2 = *(undefined8 **)(param_1 + 0x1c8);
  _MaxCount = 0;
  local_res8 = (char *)0x0;
  local_res10 = 0;
  *(undefined1 *)(lVar1 + 0x7ac) = 0;
  *(undefined1 *)(lVar1 + 0x7ae) = 0;
  iVar3 = FUN_1e5dcfe5f00(*puVar2,0,&local_res8,&local_res10,3);
  pcVar11 = local_res8;
  if (iVar3 != 0) {
    FUN_1e5dcfe90a0(param_1,"path contains control characters");
    return iVar3;
  }
  cVar10 = *(char *)(param_1 + 0x6dc);
  sVar7 = _MaxCount;
  if (cVar10 == '\x01') {
LAB_1e5dd021892:
    cVar10 = *local_res8;
    sVar9 = _MaxCount;
    pcVar13 = local_res8;
    if (cVar10 != '\0') {
      do {
        bVar14 = cVar10 != '/';
        cVar10 = pcVar13[1];
        sVar8 = sVar9 + 1;
        if (bVar14) {
          sVar8 = sVar9;
        }
        sVar9 = sVar8;
        pcVar13 = pcVar13 + 1;
      } while (cVar10 != '\0');
      if (sVar8 != 0) {
        lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(sVar8,8);
        *(longlong *)(lVar1 + 0x758) = lVar4;
        if (lVar4 == 0) {
LAB_1e5dd02196e:
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
          return 0x1b;
        }
        lVar4 = FUN_1e5dd0bdd7c(pcVar11,0x2f);
        while (lVar4 != 0) {
          lVar12 = lVar4 - (longlong)pcVar11;
          if (lVar12 == 0) {
            if (*(int *)(lVar1 + 0x790) == 0) {
              lVar12 = 1;
              goto LAB_1e5dd021923;
            }
          }
          else {
LAB_1e5dd021923:
            lVar12 = FUN_1e5dcfe9670(pcVar11,lVar12);
            if (lVar12 == 0) goto LAB_1e5dd02196e;
            *(longlong *)(*(longlong *)(lVar1 + 0x758) + (longlong)*(int *)(lVar1 + 0x790) * 8) =
                 lVar12;
            *(int *)(lVar1 + 0x790) = *(int *)(lVar1 + 0x790) + 1;
          }
          pcVar11 = (char *)(lVar4 + 1);
          lVar4 = FUN_1e5dd0bdd7c(pcVar11,0x2f);
        }
      }
    }
LAB_1e5dd021809:
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
      sVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar11);
    }
  }
  else {
    if (cVar10 != '\x02') {
      if (cVar10 != '\x03') goto LAB_1e5dd021892;
      lVar4 = FUN_1e5dd0be0f0(local_res8,0x2f);
      pcVar11 = local_res8;
      if (lVar4 != 0) {
        lVar12 = lVar4 - (longlong)local_res8;
        if (lVar12 == 0) {
          lVar12 = 1;
        }
        lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,8);
        *(longlong *)(lVar1 + 0x758) = lVar5;
        if (lVar5 == 0) goto LAB_1e5dd02196e;
        uVar6 = FUN_1e5dcfe9670(local_res8,lVar12);
        **(undefined8 **)(lVar1 + 0x758) = uVar6;
        if (**(longlong **)(lVar1 + 0x758) == 0) goto LAB_1e5dd02196e;
        *(undefined4 *)(lVar1 + 0x790) = 1;
        pcVar11 = (char *)(lVar4 + 1);
      }
      goto LAB_1e5dd021809;
    }
    if ((local_res10 != 0) && (local_res8[local_res10 + -1] != '/')) goto LAB_1e5dd021809;
  }
  *(size_t *)(lVar1 + 0x750) = sVar7;
  if (((*(char *)(param_1 + 0x1369) != '\0') && (sVar7 == 0)) && (*(int *)(puVar2 + 2) == 0)) {
    FUN_1e5dcfe90a0(param_1,"Uploading to a URL without a filename");
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
    return 3;
  }
  *(undefined1 *)(lVar1 + 0x7ad) = 0;
  if ((*(char *)(param_1 + 0x6dc) != '\x02') || (*local_res8 != '/')) {
    if (*(char *)(lVar1 + 0x3be) == '\0') {
      pcVar11 = "";
    }
    else {
      pcVar11 = *(char **)(lVar1 + 0x768);
      if (pcVar11 == (char *)0x0) goto LAB_1e5dd021a33;
    }
    sVar7 = 0xffffffffffffffff;
    if (*(char *)(param_1 + 0x6dc) != '\x02') {
      if (*(longlong *)(lVar1 + 0x750) != 0) {
        _MaxCount = 0xffffffffffffffff;
        do {
          _MaxCount = _MaxCount + 1;
        } while (*(char *)(*(longlong *)(lVar1 + 0x750) + _MaxCount) != '\0');
      }
      _MaxCount = local_res10 - _MaxCount;
    }
    do {
      sVar7 = sVar7 + 1;
    } while (pcVar11[sVar7] != '\0');
    if (((sVar7 != _MaxCount) || (local_res8 == (char *)0x0)) ||
       (iVar3 = strncmp(local_res8,pcVar11,_MaxCount), iVar3 != 0)) goto LAB_1e5dd021a33;
    FUN_1e5dcfe9190(param_1,"Request has same path as previous transfer");
  }
  *(undefined1 *)(lVar1 + 0x7ad) = 1;
LAB_1e5dd021a33:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
  return 0;
}

