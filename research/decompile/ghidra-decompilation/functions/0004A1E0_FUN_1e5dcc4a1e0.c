/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a1e0
 * RVA: 0x4A1E0
 * Ghidra symbol: FUN_1e5dcc4a1e0
 * Signature: undefined FUN_1e5dcc4a1e0(void)
 */

undefined8 FUN_1e5dcc4a1e0(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  char *pcVar7;
  uint uVar8;
  longlong lVar9;
  byte bVar10;
  undefined4 local_res8;
  undefined1 local_resc;
  
  if (param_1[4] == 0) {
    param_1[4] = 1;
    lVar9 = param_1[5] + 1;
    param_1[5] = lVar9;
    if (*(char *)(param_1 + 3) == '\0') {
      pbVar3 = (byte *)*param_1;
      if (pbVar3 == (byte *)param_1[1]) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = (uint)*pbVar3;
        *param_1 = pbVar3 + 1;
      }
      *(uint *)((longlong)param_1 + 0x14) = uVar8;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    lVar5 = 1;
    if (*(int *)((longlong)param_1 + 0x14) != -1) {
      local_res8 = CONCAT31(local_res8._1_3_,(char)*(int *)((longlong)param_1 + 0x14));
      FUN_1e5dcc4f570(param_1 + 7,&local_res8);
      lVar5 = param_1[4];
      lVar9 = param_1[5];
    }
    iVar2 = *(int *)((longlong)param_1 + 0x14);
    plVar1 = param_1 + 6;
    if (iVar2 == 10) {
      *plVar1 = *plVar1 + 1;
      param_1[5] = 0;
      param_1[4] = lVar5 + -1;
      *(undefined1 *)(param_1 + 3) = 1;
LAB_1e5dcc4a37d:
      if (*plVar1 != 0) {
        *plVar1 = *plVar1 + -1;
      }
    }
    else {
      bVar10 = 0xef;
      if (iVar2 == 0xef) {
        param_1[4] = lVar5 + 1;
        param_1[5] = lVar9 + 1;
        if (*(char *)(param_1 + 3) == '\0') {
          pbVar3 = (byte *)*param_1;
          if (pbVar3 != (byte *)param_1[1]) {
            bVar10 = *pbVar3;
            *param_1 = pbVar3 + 1;
            *(uint *)((longlong)param_1 + 0x14) = (uint)bVar10;
            goto LAB_1e5dcc4a2d2;
          }
          *(undefined4 *)((longlong)param_1 + 0x14) = 0xffffffff;
        }
        else {
          *(undefined1 *)(param_1 + 3) = 0;
LAB_1e5dcc4a2d2:
          local_res8 = CONCAT31(local_res8._1_3_,bVar10);
          FUN_1e5dcc4f570(param_1 + 7,&local_res8);
        }
        if (*(int *)((longlong)param_1 + 0x14) == 10) {
LAB_1e5dcc4a346:
          param_1[6] = param_1[6] + 1;
          pcVar7 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
          param_1[5] = 0;
        }
        else {
          bVar10 = 0xbb;
          if (*(int *)((longlong)param_1 + 0x14) == 0xbb) {
            param_1[4] = param_1[4] + 1;
            param_1[5] = param_1[5] + 1;
            if (*(char *)(param_1 + 3) == '\0') {
              pbVar3 = (byte *)*param_1;
              if (pbVar3 != (byte *)param_1[1]) {
                bVar10 = *pbVar3;
                *param_1 = pbVar3 + 1;
                *(uint *)((longlong)param_1 + 0x14) = (uint)bVar10;
                goto LAB_1e5dcc4a325;
              }
              *(undefined4 *)((longlong)param_1 + 0x14) = 0xffffffff;
            }
            else {
              *(undefined1 *)(param_1 + 3) = 0;
LAB_1e5dcc4a325:
              local_res8 = CONCAT31(local_res8._1_3_,bVar10);
              FUN_1e5dcc4f570(param_1 + 7,&local_res8);
            }
            if (*(int *)((longlong)param_1 + 0x14) == 10) goto LAB_1e5dcc4a346;
            if (*(int *)((longlong)param_1 + 0x14) == 0xbf) goto LAB_1e5dcc4a39f;
          }
          pcVar7 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
        }
        goto LAB_1e5dcc4a520;
      }
      *(undefined1 *)(param_1 + 3) = 1;
      param_1[4] = lVar5 + -1;
      if (lVar9 == 0) goto LAB_1e5dcc4a37d;
      param_1[5] = lVar9 + -1;
    }
    if (iVar2 != -1) {
      param_1[8] = param_1[8] + -1;
    }
  }
LAB_1e5dcc4a39f:
  FUN_1e5dcc4d160(param_1);
  cVar4 = *(char *)(param_1 + 2);
  while ((cVar4 != '\0' && (*(int *)((longlong)param_1 + 0x14) == 0x2f))) {
    cVar4 = FUN_1e5dcc4d9e0(param_1);
    if (cVar4 == '\0') {
      return 0xe;
    }
    uVar8 = *(uint *)((longlong)param_1 + 0x14);
    do {
      while( true ) {
        param_1[4] = param_1[4] + 1;
        param_1[5] = param_1[5] + 1;
        if (*(char *)(param_1 + 3) == '\0') {
          pbVar3 = (byte *)*param_1;
          if (pbVar3 == (byte *)param_1[1]) {
            uVar8 = 0xffffffff;
          }
          else {
            uVar8 = (uint)*pbVar3;
            *param_1 = pbVar3 + 1;
          }
          *(uint *)((longlong)param_1 + 0x14) = uVar8;
        }
        else {
          *(undefined1 *)(param_1 + 3) = 0;
        }
        if (uVar8 != 0xffffffff) {
          local_res8 = CONCAT31(local_res8._1_3_,(char)uVar8);
          FUN_1e5dcc4f570(param_1 + 7,&local_res8);
        }
        uVar8 = *(uint *)((longlong)param_1 + 0x14);
        if (uVar8 != 10) break;
        param_1[6] = param_1[6] + 1;
        param_1[5] = 0;
      }
    } while (((uVar8 == 0x20) || (uVar8 == 9)) || (uVar8 == 0xd));
    cVar4 = *(char *)(param_1 + 2);
  }
  switch(*(undefined4 *)((longlong)param_1 + 0x14)) {
  default:
    pcVar7 = "invalid literal";
LAB_1e5dcc4a520:
    param_1[0xe] = pcVar7;
    return 0xe;
  case 0x22:
    uVar6 = FUN_1e5dcc4dbd0(param_1);
    break;
  case 0x2c:
    uVar6 = 0xd;
    break;
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar6 = FUN_1e5dcc4d2d0(param_1);
    break;
  case 0x3a:
    uVar6 = 0xc;
    break;
  case 0x5b:
    uVar6 = 8;
    break;
  case 0x5d:
    uVar6 = 10;
    break;
  case 0x66:
    local_res8 = 0x736c6166;
    local_resc = 0x65;
    uVar6 = FUN_1e5dcc4d1f0(param_1,&local_res8,5,2);
    break;
  case 0x6e:
    local_res8 = 0x6c6c756e;
    uVar6 = 3;
    goto LAB_1e5dcc4a4b6;
  case 0x74:
    local_res8 = 0x65757274;
    uVar6 = 1;
LAB_1e5dcc4a4b6:
    uVar6 = FUN_1e5dcc4d1f0(param_1,&local_res8,4,uVar6);
    break;
  case 0x7b:
    uVar6 = 9;
    break;
  case 0x7d:
    uVar6 = 0xb;
    break;
  case 0xffffffff:
  case 0:
    uVar6 = 0xf;
  }
  return uVar6;
}

