/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027040
 * RVA: 0x427040
 * Ghidra symbol: FUN_1e5dd027040
 * Signature: undefined FUN_1e5dd027040(void)
 */

undefined8 FUN_1e5dd027040(longlong param_1,undefined8 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  uint uVar9;
  longlong local_res20;
  longlong local_48;
  undefined8 local_40 [3];
  
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  local_res20 = 0;
  if (param_3 == 1) {
LAB_1e5dd0271a5:
    bVar2 = bVar3;
    if (((*(int *)(param_1 + 0x148) != 0x191) && (*(int *)(param_1 + 0x148) != 0x197)) &&
       (lVar6 = FUN_1e5dd02ef20(param_2,0,0,0), lVar6 != 0)) {
      bVar2 = true;
    }
    if (param_3 != 1) goto LAB_1e5dd0271df;
    uVar9 = 8;
  }
  else {
    *(int *)(param_1 + 0xcb8) = *(int *)(param_1 + 0xcb8) + 1;
    if (param_3 == 3) {
      if ((*(int *)(param_1 + 0x228) == -1) ||
         (*(int *)(param_1 + 0xcb4) < *(int *)(param_1 + 0x228))) {
        *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0xcb4) + 1;
        if (*(char *)(param_1 + 0xa57) != '\0') {
          local_48 = 0;
          if (*(char *)(param_1 + 0x1367) != '\0') {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c8));
            *(undefined8 *)(param_1 + 0x11c8) = 0;
            *(undefined1 *)(param_1 + 0x1367) = 0;
          }
          lVar6 = FUN_1e5dd02eff0();
          if (lVar6 == 0) {
            return 0x1b;
          }
          iVar5 = FUN_1e5dd02f9e0(lVar6,0,*(undefined8 *)(param_1 + 0x11c0),0);
          if ((((iVar5 == 0) && (iVar5 = FUN_1e5dd02f9e0(lVar6,9,0,0), iVar5 == 0)) &&
              (iVar5 = FUN_1e5dd02f9e0(lVar6,2,0,0), iVar5 == 0)) &&
             (iVar5 = FUN_1e5dd02f9e0(lVar6,3,0,0), iVar5 == 0)) {
            iVar5 = FUN_1e5dd02f1a0(lVar6,0,&local_48,0);
          }
          FUN_1e5dd02f000(lVar6);
          if (iVar5 != 0) {
            return 0x1b;
          }
          if (local_48 == 0) {
            return 0x1b;
          }
          *(longlong *)(param_1 + 0x11c8) = local_48;
          *(undefined1 *)(param_1 + 0x1367) = 1;
        }
      }
      else {
        bVar4 = true;
        param_3 = 1;
      }
      goto LAB_1e5dd0271a5;
    }
    if (param_3 != 2) goto LAB_1e5dd0271a5;
LAB_1e5dd0271df:
    uVar9 = 0x800;
    if (param_3 == 3) {
      uVar9 = 0x880;
    }
    uVar9 = -(uint)(*(char *)(param_1 + 0xa67) != '\0') & 0x10 | uVar9;
  }
  iVar5 = FUN_1e5dd02f9e0(*(undefined8 *)(param_1 + 0x1178),0,param_2,uVar9);
  if (iVar5 != 0) {
    if (param_3 != 1) {
      uVar7 = FUN_1e5dd012d50(iVar5);
      FUN_1e5dcfe90a0(param_1,"The redirect target URL could not be parsed: %s",uVar7);
      uVar7 = FUN_1e5dcff37a0(iVar5);
      return uVar7;
    }
    local_res20 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
    if (local_res20 == 0) {
      return 0x1b;
    }
LAB_1e5dd0274bd:
    *(longlong *)(param_1 + 0x13b8) = local_res20;
    if (!bVar4) {
      return 0;
    }
    FUN_1e5dcfe90a0(param_1,"Maximum (%ld) redirects followed",*(undefined4 *)(param_1 + 0x228));
    return 0x2f;
  }
  iVar5 = FUN_1e5dd02f1a0(*(undefined8 *)(param_1 + 0x1178),0,&local_res20,0);
  if (iVar5 != 0) {
    uVar7 = FUN_1e5dcff37a0(iVar5);
    return uVar7;
  }
  if (*(char *)(param_1 + 0xa54) == '\0') {
    if (param_3 == 1) goto LAB_1e5dd0274bd;
    if ((*(ushort *)(param_1 + 0xa2c) == 0) || (*(char *)(param_1 + 0x135c) == '\0')) {
      iVar5 = FUN_1e5dd02f1a0(*(undefined8 *)(param_1 + 0x1178),6,local_40,1);
      if (iVar5 != 0) goto LAB_1e5dd0272de;
      uVar9 = FUN_1e5dd0d3494(local_40[0]);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_40[0]);
    }
    else {
      uVar9 = (uint)*(ushort *)(param_1 + 0xa2c);
    }
    if (uVar9 == *(uint *)(param_1 + 0x1430)) {
      iVar5 = FUN_1e5dd02f1a0(*(undefined8 *)(param_1 + 0x1178),1,&local_48,0);
      if (iVar5 != 0) {
LAB_1e5dd0272de:
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res20);
        uVar7 = FUN_1e5dcff37a0(iVar5);
        return uVar7;
      }
      lVar6 = FUN_1e5dcff3000(local_48);
      if ((lVar6 == 0) || (*(int *)(lVar6 + 0x94) == *(int *)(param_1 + 0x1440))) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_48);
        goto LAB_1e5dd0273be;
      }
      FUN_1e5dcfe9190(param_1,"Clear auth, redirects scheme from %s to %s",
                      *(undefined8 *)(param_1 + 0x1438),local_48);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_48);
    }
    else {
      FUN_1e5dcfe9190(param_1,"Clear auth, redirects to port from %u to %u",
                      *(uint *)(param_1 + 0x1430),uVar9);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1328));
    *(undefined8 *)(param_1 + 0x1328) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1330));
    *(undefined8 *)(param_1 + 0x1330) = 0;
  }
  else if (param_3 == 1) goto LAB_1e5dd0274bd;
LAB_1e5dd0273be:
  if (bVar2) {
    *(undefined1 *)(param_1 + 0x135c) = 0;
  }
  if (*(char *)(param_1 + 0x1366) != '\0') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
    *(undefined8 *)(param_1 + 0x11c0) = 0;
  }
  *(longlong *)(param_1 + 0x11c0) = local_res20;
  *(undefined1 *)(param_1 + 0x1366) = 1;
  FUN_1e5dcffebe0(param_1 + 0x100,param_1);
  FUN_1e5dcfe9190(param_1,"Issue another request to this URL: \'%s\'",
                  *(undefined8 *)(param_1 + 0x11c0));
  iVar5 = *(int *)(param_1 + 0x1378);
  if (iVar5 == 0x12d) {
    if (2 < (byte)(*(char *)(param_1 + 0x1352) - 1U)) goto LAB_1e5dd027536;
    bVar1 = *(byte *)(param_1 + 0xa35) & 1;
  }
  else {
    if (iVar5 != 0x12e) {
      if (((iVar5 == 0x12f) && (*(char *)(param_1 + 0x1352) != '\0')) &&
         ((2 < (byte)(*(char *)(param_1 + 0x1352) - 1U) || ((*(byte *)(param_1 + 0xa35) & 4) == 0)))
         ) {
        puVar8 = &DAT_1e5dd268a58;
        *(undefined1 *)(param_1 + 0x1352) = 0;
        if (*(char *)(param_1 + 0x1ea) != '\0') {
          puVar8 = &DAT_1e5dd268a5c;
        }
        FUN_1e5dcfe9190(param_1,"Switch to %s",puVar8);
      }
      goto LAB_1e5dd027536;
    }
    if (2 < (byte)(*(char *)(param_1 + 0x1352) - 1U)) goto LAB_1e5dd027536;
    bVar1 = *(byte *)(param_1 + 0xa35) & 2;
  }
  if (bVar1 == 0) {
    FUN_1e5dcfe9190(param_1,"Switch from POST to GET");
    *(undefined1 *)(param_1 + 0x1352) = 0;
    FUN_1e5dcfe77f0(param_1,0);
  }
LAB_1e5dd027536:
  FUN_1e5dd007230(local_40,param_1,0xb);
  FUN_1e5dd007080(param_1);
  return 0;
}

