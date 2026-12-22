/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf3bf0
 * RVA: 0x1F3BF0
 * Ghidra symbol: FUN_1e5dcdf3bf0
 * Signature: undefined FUN_1e5dcdf3bf0(void)
 */

undefined8 FUN_1e5dcdf3bf0(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  char *pcVar9;
  undefined4 local_res8;
  undefined1 local_resc;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  if (param_1[4] == 0) {
    iVar4 = FUN_1e5dcdf5b40();
    if (iVar4 == 0xef) {
      iVar4 = FUN_1e5dcdf5b40(param_1);
      if ((iVar4 != 0xbb) || (iVar4 = FUN_1e5dcdf5b40(param_1), iVar4 != 0xbf)) {
        param_1[0xe] = (longlong)"invalid BOM; must be 0xEF 0xBB 0xBF if given";
        return 0xe;
      }
    }
    else {
      param_1[4] = param_1[4] + -1;
      *(undefined1 *)(param_1 + 3) = 1;
      if (param_1[5] == 0) {
        if (param_1[6] != 0) {
          param_1[6] = param_1[6] + -1;
        }
      }
      else {
        param_1[5] = param_1[5] + -1;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        param_1[8] = param_1[8] + -1;
      }
    }
  }
  FUN_1e5dcdf4370(param_1);
  cVar3 = (char)param_1[2];
  do {
    if ((cVar3 == '\0') || (*(int *)((longlong)param_1 + 0x14) != 0x2f)) {
      switch(*(undefined4 *)((longlong)param_1 + 0x14)) {
      default:
        param_1[0xe] = (longlong)"invalid literal";
        return 0xe;
      case 0x22:
        uVar6 = FUN_1e5dcdf5050(param_1);
        return uVar6;
      case 0x2c:
        return 0xd;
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
        uVar6 = FUN_1e5dcdf4640(param_1);
        return uVar6;
      case 0x3a:
        return 0xc;
      case 0x5b:
        return 8;
      case 0x5d:
        return 10;
      case 0x66:
        local_res8 = 0x736c6166;
        local_resc = 0x65;
        uVar6 = FUN_1e5dcdf44b0(param_1,&local_res8,5,2);
        return uVar6;
      case 0x6e:
        local_res8 = 0x6c6c756e;
        uVar6 = 3;
        break;
      case 0x74:
        local_res8 = 0x65757274;
        uVar6 = 1;
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case 0xffffffff:
      case 0:
        return 0xf;
      }
      uVar6 = FUN_1e5dcdf44b0(param_1,&local_res8,4,uVar6);
      return uVar6;
    }
    cVar3 = FUN_1e5dcdf4e60(param_1);
    if (cVar3 == '\0') {
      return 0xe;
    }
LAB_1e5dcdf3cb0:
    do {
      param_1[4] = param_1[4] + 1;
      param_1[5] = param_1[5] + 1;
      if ((char)param_1[3] == '\0') {
        plVar1 = (longlong *)param_1[1];
        if (*(longlong *)plVar1[7] == 0) {
LAB_1e5dcdf3cf2:
          uVar5 = (**(code **)(*plVar1 + 0x38))();
        }
        else {
          iVar4 = *(int *)plVar1[10];
          if (iVar4 < 1) goto LAB_1e5dcdf3cf2;
          *(int *)plVar1[10] = iVar4 + -1;
          pbVar2 = *(byte **)plVar1[7];
          *(byte **)plVar1[7] = pbVar2 + 1;
          uVar5 = (uint)*pbVar2;
        }
        if (uVar5 == 0xffffffff) {
          plVar1 = (longlong *)*param_1;
          lVar8 = (longlong)*(int *)(*plVar1 + 4);
          uVar7 = 4;
          if (*(longlong *)(lVar8 + 0x48 + (longlong)plVar1) != 0) {
            uVar7 = 0;
          }
          uVar7 = uVar7 | *(uint *)(lVar8 + 0x10 + (longlong)plVar1) & 0x16 | 1;
          *(uint *)(lVar8 + 0x10 + (longlong)plVar1) = uVar7;
          uVar7 = uVar7 & *(uint *)(lVar8 + 0x14 + (longlong)plVar1);
          if (uVar7 != 0) {
            if ((uVar7 & 4) == 0) {
              pcVar9 = "ios_base::failbit set";
              if ((uVar7 & 2) == 0) {
                pcVar9 = "ios_base::eofbit set";
              }
            }
            else {
              pcVar9 = "ios_base::badbit set";
            }
            uVar6 = FUN_1e5dcc2e9d0(local_48,1);
            FUN_1e5dcc2f1b0(local_38,pcVar9,uVar6);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
          }
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar5;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        local_res8 = CONCAT31(local_res8._1_3_,(char)*(int *)((longlong)param_1 + 0x14));
        FUN_1e5dcc4f570(param_1 + 7,&local_res8);
      }
      iVar4 = *(int *)((longlong)param_1 + 0x14);
      if (iVar4 == 10) {
        param_1[6] = param_1[6] + 1;
        param_1[5] = 0;
        goto LAB_1e5dcdf3cb0;
      }
    } while (((iVar4 == 0x20) || (iVar4 == 9)) || (iVar4 == 0xd));
    cVar3 = (char)param_1[2];
  } while( true );
}

