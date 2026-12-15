/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01ff60
 * RVA: 0x41FF60
 * Ghidra symbol: FUN_1e5dd01ff60
 * Signature: undefined FUN_1e5dd01ff60(void)
 */

ulonglong FUN_1e5dd01ff60(longlong param_1,uint param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined *puVar13;
  undefined *puVar14;
  int local_res8 [2];
  uint local_res10;
  char *local_res20;
  ulonglong local_58;
  longlong local_50 [3];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar10 = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x1c8);
  local_res20 = (char *)0x0;
  local_58 = 0;
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  local_res10 = param_2;
  switch(param_2) {
  case 0:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x17:
  case 0x19:
  case 0x1e:
  case 0x24:
  case 0x3f:
  case 0x4e:
    uVar12 = uVar10;
    if (param_3 != '\0') goto switchD_1e5dd01ffca_caseD_1;
    break;
  default:
switchD_1e5dd01ffca_caseD_1:
    *(undefined1 *)(lVar1 + 0x7ac) = 0;
    *(undefined1 *)(lVar1 + 0x7ae) = 1;
    FUN_1e5dd004d60(lVar1,1);
    uVar12 = (ulonglong)param_2;
  }
  uVar11 = 0xffffffffffffffff;
  if (*(char *)(param_1 + 0x135e) != '\0') {
    if ((*(longlong *)(param_1 + 0x998) != 0) && (*(longlong *)(lVar1 + 0x750) != 0)) {
      FUN_1e5dcffa720(param_1,1);
      (**(code **)(param_1 + 0x998))(*(undefined8 *)(param_1 + 0x9b0));
      FUN_1e5dcffa720(param_1,0);
    }
    *(undefined8 *)(lVar1 + 0x788) = 0xffffffffffffffff;
  }
  if ((int)uVar12 == 0) {
    uVar7 = FUN_1e5dcfe5f00(*puVar2,0,&local_res20,&local_58,3);
    uVar12 = (ulonglong)uVar7;
    if (uVar7 != 0) goto LAB_1e5dd02012a;
    if ((*(char *)(param_1 + 0x6dc) == '\x02') && (*local_res20 == '/')) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    }
    else {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x768));
      if (*(char *)(lVar1 + 0x7ae) == '\0') {
        if (*(char *)(param_1 + 0x6dc) != '\x02') {
          if (*(longlong *)(lVar1 + 0x750) != 0) {
            do {
              uVar11 = uVar11 + 1;
              uVar10 = uVar11;
            } while (*(char *)(*(longlong *)(lVar1 + 0x750) + uVar11) != '\0');
          }
          uVar10 = local_58 - uVar10;
        }
        local_res20[uVar10] = '\0';
        *(char **)(lVar1 + 0x768) = local_res20;
        local_58 = uVar10;
      }
      else {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res20);
        *(undefined8 *)(lVar1 + 0x768) = 0;
      }
    }
    if (*(longlong *)(lVar1 + 0x768) != 0) {
      FUN_1e5dcfe9190(param_1,"Remembering we are in dir \"%s\"");
    }
  }
  else {
LAB_1e5dd02012a:
    *(undefined1 *)(lVar1 + 0x7ac) = 0;
    FUN_1e5dd004d60(lVar1,1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x768));
    *(undefined8 *)(lVar1 + 0x768) = 0;
  }
  FUN_1e5dd021230(lVar1 + 0x698);
  puVar14 = &DAT_1e5dd26f54c;
  if (*(longlong *)(lVar1 + 0x240) != -1) {
    if ((((int)uVar12 == 0) && (*(char *)(lVar1 + 0x7ab) != (char)uVar12)) &&
       (0 < *(longlong *)(param_1 + 0x108))) {
      uVar7 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd1ba180);
      uVar12 = (ulonglong)uVar7;
      if (uVar7 != 0) {
        uVar8 = FUN_1e5dd0128d0(uVar7);
        FUN_1e5dcfe90a0(param_1,"Failure sending ABOR command: %s",uVar8);
        *(undefined1 *)(lVar1 + 0x7ac) = 0;
        FUN_1e5dd004d60(lVar1,1);
      }
    }
    if (*(longlong *)(param_1 + 0x18) == 0) {
      puVar13 = &DAT_1e5dd26f54c;
    }
    else {
      puVar13 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
    }
    FUN_1e5dcfe9350(param_1,"[%s] closing DATA connection",puVar13);
    FUN_1e5dd002590(param_1,1);
    FUN_1e5dd002180(param_1,*(undefined8 *)(param_1 + 0x18),1);
  }
  if ((int)uVar12 == 0) {
    if (((*(int *)(puVar2 + 2) == 0) && (*(char *)(lVar1 + 0x7ac) != (char)uVar12)) &&
       (*(char *)(lVar1 + 0x6a0) != (char)uVar12)) {
      if (param_3 == '\0') {
        uVar8 = *(undefined8 *)(lVar1 + 0x6d0);
        *(undefined8 *)(lVar1 + 0x6d0) = 60000;
        puVar9 = (undefined4 *)FUN_1e5dd010ae0(local_50);
        uVar4 = puVar9[1];
        uVar5 = puVar9[2];
        uVar6 = puVar9[3];
        *(undefined4 *)(lVar1 + 0x6c0) = *puVar9;
        *(undefined4 *)(lVar1 + 0x6c4) = uVar4;
        *(undefined4 *)(lVar1 + 0x6c8) = uVar5;
        *(undefined4 *)(lVar1 + 0x6cc) = uVar6;
        uVar7 = FUN_1e5dd020e40(param_1,local_50,local_res8);
        uVar12 = (ulonglong)uVar7;
        *(undefined8 *)(lVar1 + 0x6d0) = uVar8;
        if ((local_50[0] == 0) && (uVar7 == 0x1c)) {
          FUN_1e5dcfe90a0(param_1,"control connection looks dead");
          *(undefined1 *)(lVar1 + 0x7ac) = 0;
          FUN_1e5dd004d60(lVar1,1);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2[1]);
          goto LAB_1e5dd02049d;
        }
        if (uVar7 != 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2[1]);
          goto LAB_1e5dd02049d;
        }
        if (*(char *)(lVar1 + 0x7ab) == '\0') {
          if ((local_res8[0] != 0xe2) && (local_res8[0] != 0xfa)) {
            if (local_res8[0] == 0x228) {
              FUN_1e5dcfe90a0(param_1,"Exceeded storage allocation");
              uVar12 = 0x46;
            }
            else {
              FUN_1e5dcfe90a0(param_1,"server did not report OK, got %d");
              uVar12 = 0x12;
            }
            goto LAB_1e5dd020428;
          }
        }
        else if (0 < *(longlong *)(param_1 + 0x108)) {
          FUN_1e5dcfe9190(param_1,"partial download completed, closing connection");
          FUN_1e5dd004d60(lVar1,1);
          return 0;
        }
LAB_1e5dd020370:
        if (*(char *)(param_1 + 0x1369) == '\0') {
          lVar3 = *(longlong *)(param_1 + 0x100);
          if (((lVar3 == -1) || (lVar3 == *(longlong *)(param_1 + 0x110))) ||
             (*(longlong *)(param_1 + 0x108) == *(longlong *)(param_1 + 0x110))) {
            if (((*(char *)(lVar1 + 0x7ab) == '\0') && (*(longlong *)(param_1 + 0x110) == 0)) &&
               (0 < lVar3)) {
              FUN_1e5dcfe90a0(param_1,"No data was received");
              uVar12 = 0x13;
            }
          }
          else {
            FUN_1e5dcfe90a0(param_1,"Received only partial file: %lld bytes");
            uVar12 = 0x12;
          }
        }
        else if (((*(longlong *)(param_1 + 0x1160) != -1) &&
                 (*(longlong *)(param_1 + 0x1160) != *(longlong *)(param_1 + 0x118))) &&
                ((*(char *)(param_1 + 0xa42) == '\0' && (*(int *)(puVar2 + 2) == 0)))) {
          FUN_1e5dcfe90a0(param_1,"Uploaded unaligned file size (%lld out of %lld bytes)");
          uVar12 = 0x12;
        }
      }
    }
    else if (param_3 == '\0') goto LAB_1e5dd020370;
  }
LAB_1e5dd020428:
  *(undefined4 *)(puVar2 + 2) = 0;
  *(undefined1 *)(lVar1 + 0x7ab) = 0;
  if ((((local_res10 == 0) && ((int)uVar12 == 0)) && (param_3 == '\0')) &&
     (*(longlong *)(param_1 + 0x6e8) != 0)) {
    uVar7 = FUN_1e5dd021ce0(param_1,lVar1);
    uVar12 = (ulonglong)uVar7;
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    puVar14 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
  }
  FUN_1e5dcfe9350(param_1,"[%s] done, result=%d",puVar14,uVar12);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2[1]);
LAB_1e5dd02049d:
  puVar2[1] = 0;
  return uVar12;
}

