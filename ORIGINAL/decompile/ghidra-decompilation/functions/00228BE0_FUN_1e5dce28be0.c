/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28be0
 * RVA: 0x228BE0
 * Ghidra symbol: FUN_1e5dce28be0
 * Signature: undefined FUN_1e5dce28be0(void)
 */

void FUN_1e5dce28be0(longlong *param_1,longlong param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  
  FUN_1e5dce28b70(param_2,param_3);
  switch((int)param_1[4]) {
  case 0:
    FUN_1e5dcc35af0(param_2,&DAT_1e5dd2602f8);
    break;
  case 1:
    FUN_1e5dce2bec0(param_2,0x1e5dcc0007b);
    if (-1 < *(int *)(param_2 + 0xe8)) {
      FUN_1e5dccd2c80(param_2,10);
    }
    bVar2 = true;
    plVar9 = *(longlong **)*param_1;
    if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
      do {
        if (bVar2) {
          bVar2 = false;
        }
        else {
          FUN_1e5dce2bec0(param_2,0x2c);
          if (-1 < *(int *)(param_2 + 0xe8)) {
            FUN_1e5dccd2c80(param_2,10);
          }
        }
        FUN_1e5dce28b70(param_2,param_3 + 1);
        uVar4 = FUN_1e5dce2bec0(param_2,0x22);
        plVar10 = plVar9 + 4;
        if (0xf < (ulonglong)plVar9[7]) {
          plVar10 = (longlong *)plVar9[4];
        }
        uVar4 = FUN_1e5dcc37980(uVar4,plVar10,plVar9[6]);
        FUN_1e5dcc35af0(uVar4,&DAT_1e5dd26d1c0);
        if (((int)plVar9[0xc] == 1) || ((int)plVar9[0xc] == 2)) {
          if (-1 < *(int *)(param_2 + 0xe8)) {
            FUN_1e5dccd2c80(param_2,10);
          }
          iVar11 = param_3 + 1;
        }
        else {
          if (-1 < *(int *)(param_2 + 0xe8)) {
            FUN_1e5dccd2c80(param_2,0x20);
          }
          iVar11 = 0;
        }
        FUN_1e5dce28be0(plVar9 + 8,param_2,iVar11);
        plVar10 = (longlong *)plVar9[2];
        if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
          cVar1 = *(char *)(*plVar10 + 0x19);
          plVar9 = plVar10;
          plVar10 = (longlong *)*plVar10;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar10 + 0x19);
            plVar9 = plVar10;
            plVar10 = (longlong *)*plVar10;
          }
        }
        else {
          cVar1 = *(char *)(plVar9[1] + 0x19);
          plVar3 = (longlong *)plVar9[1];
          plVar10 = plVar9;
          while ((plVar9 = plVar3, cVar1 == '\0' && (plVar10 == (longlong *)plVar9[2]))) {
            cVar1 = *(char *)(plVar9[1] + 0x19);
            plVar3 = (longlong *)plVar9[1];
            plVar10 = plVar9;
          }
        }
      } while (*(char *)((longlong)plVar9 + 0x19) == '\0');
      if (-1 < *(int *)(param_2 + 0xe8)) {
        FUN_1e5dccd2c80(param_2,10);
      }
    }
    FUN_1e5dce28b70(param_2,param_3);
    FUN_1e5dce2bec0(param_2,0x7d);
    break;
  case 2:
    FUN_1e5dce2bec0(param_2,0x1e5dcc0005b);
    if (-1 < *(int *)(param_2 + 0xe8)) {
      FUN_1e5dccd2c80(param_2,10);
    }
    lVar5 = param_1[1];
    bVar2 = true;
    lVar8 = *param_1;
    if (lVar8 != lVar5) {
      do {
        if (bVar2) {
          bVar2 = false;
        }
        else {
          FUN_1e5dce2bec0(param_2,0x2c);
          if (-1 < *(int *)(param_2 + 0xe8)) {
            FUN_1e5dccd2c80(param_2,10);
          }
        }
        if ((*(int *)(lVar8 + 0x20) == 1) || (*(int *)(lVar8 + 0x20) == 2)) {
          iVar11 = param_3 + 1;
        }
        else {
          FUN_1e5dce28b70(param_2,param_3 + 1);
          iVar11 = 0;
        }
        FUN_1e5dce28be0(lVar8,param_2,iVar11);
        lVar8 = lVar8 + 0x28;
      } while (lVar8 != lVar5);
      if (-1 < *(int *)(param_2 + 0xe8)) {
        FUN_1e5dccd2c80(param_2,10);
      }
    }
    FUN_1e5dce28b70(param_2,param_3);
    FUN_1e5dce2bec0(param_2,0x5d);
    break;
  case 3:
    FUN_1e5dce2bec0(param_2,0x1e5dcc00022);
    lVar5 = FUN_1e5dcccf7e0(param_1,&DAT_1e5dd270b40,0);
    if (lVar5 == -1) {
      plVar9 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        plVar9 = (longlong *)*param_1;
      }
      if (((param_1[2] == 0) ||
          (pcVar7 = (char *)(param_1[2] + (longlong)plVar9),
          pcVar6 = (char *)thunk_FUN_1e5dd09e670(plVar9,pcVar7,0), pcVar6 == pcVar7)) ||
         ((longlong)pcVar6 - (longlong)plVar9 == -1)) {
        plVar9 = param_1 + 2;
        if (0xf < (ulonglong)param_1[3]) {
          param_1 = (longlong *)*param_1;
        }
        FUN_1e5dcc37980(param_2,param_1,*plVar9);
        FUN_1e5dce2bec0(param_2,0x22);
        return;
      }
    }
    plVar9 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      plVar9 = (longlong *)*param_1;
    }
    plVar10 = (longlong *)(param_1[2] + (longlong)plVar9);
    for (; plVar9 != plVar10; plVar9 = (longlong *)((longlong)plVar9 + 1)) {
      cVar1 = (char)*plVar9;
      if (cVar1 == '\"') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd26bd0c);
      }
      else if (cVar1 == '\\') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd26bd10);
      }
      else if (cVar1 == '/') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd270b48);
      }
      else if (cVar1 == '\b') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd270b4c);
      }
      else if (cVar1 == '\f') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd270b50);
      }
      else if (cVar1 == '\n') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd26bd08);
      }
      else if (cVar1 == '\r') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd26bd3c);
      }
      else if (cVar1 == '\t') {
        FUN_1e5dcc35af0(param_2,&DAT_1e5dd26bd04);
      }
      else if (cVar1 == '\0') {
        FUN_1e5dcc35af0(param_2,"\\u0000");
      }
      else {
        FUN_1e5dce2bec0(param_2);
      }
    }
    FUN_1e5dce2bec0(param_2,0x22);
    break;
  case 4:
    pcVar7 = "true";
    if ((char)*param_1 == '\0') {
      pcVar7 = "false";
    }
    FUN_1e5dcc35af0(param_2,pcVar7);
    break;
  case 5:
    FUN_1e5dcccf9a0(param_2,*param_1);
  }
  return;
}

