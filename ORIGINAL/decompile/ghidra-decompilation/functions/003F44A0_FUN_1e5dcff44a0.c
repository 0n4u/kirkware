/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff44a0
 * RVA: 0x3F44A0
 * Ghidra symbol: FUN_1e5dcff44a0
 * Signature: undefined FUN_1e5dcff44a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcff44a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  undefined1 auStack_78 [40];
  char local_50 [24];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  pcVar8 = (char *)0x0;
  pcVar9 = (char *)0x0;
  lVar10 = 0;
  if (*(char *)(param_2 + 0x3ba) == '\0') {
LAB_1e5dcff4526:
    iVar6 = 0;
    if (((*(longlong *)(param_1 + 0x830) == 0) ||
        (pcVar8 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(), pcVar8 != (char *)0x0)) &&
       ((*(longlong *)(param_1 + 0x838) == 0 ||
        (pcVar9 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(), pcVar9 != (char *)0x0)))) {
      if (*(longlong *)(param_1 + 0x890) == 0) {
        pcVar13 = "no_proxy";
        lVar10 = FUN_1e5dd010a30("no_proxy");
        if (lVar10 == 0) {
          pcVar13 = "NO_PROXY";
          lVar10 = FUN_1e5dd010a30("NO_PROXY");
          if (lVar10 == 0) goto LAB_1e5dcff45e5;
        }
        FUN_1e5dcfe9190(param_1,"Uses proxy env variable %s == \'%s\'",pcVar13,lVar10);
      }
LAB_1e5dcff45e5:
      lVar7 = lVar10;
      if (*(longlong *)(param_1 + 0x890) != 0) {
        lVar7 = *(longlong *)(param_1 + 0x890);
      }
      cVar3 = FUN_1e5dd0344c0(*(undefined8 *)(param_2 + 0x68),lVar7);
      if (cVar3 == '\0') {
        if ((pcVar8 == (char *)0x0) && (pcVar9 == (char *)0x0)) {
          pcVar13 = local_50;
          FUN_1e5dcfe9aa0(local_50,0x14,"%s_proxy",**(undefined8 **)(param_2 + 0x3e0));
          pcVar8 = (char *)FUN_1e5dd010a30(local_50);
          if (pcVar8 == (char *)0x0) {
            iVar5 = FUN_1e5dcfe83b0("http_proxy",local_50);
            if (iVar5 == 0) {
              FUN_1e5dcfe8300(local_50,local_50,0x14);
              pcVar8 = (char *)FUN_1e5dd010a30(local_50);
              if (pcVar8 != (char *)0x0) goto LAB_1e5dcff46d6;
            }
            pcVar13 = "all_proxy";
            pcVar8 = (char *)FUN_1e5dd010a30("all_proxy");
            if (pcVar8 == (char *)0x0) {
              pcVar13 = "ALL_PROXY";
              pcVar8 = (char *)FUN_1e5dd010a30("ALL_PROXY");
              if (pcVar8 == (char *)0x0) goto LAB_1e5dcff46eb;
            }
          }
LAB_1e5dcff46d6:
          FUN_1e5dcfe9190(param_1,"Uses proxy env variable %s == \'%s\'",pcVar13,pcVar8);
        }
LAB_1e5dcff46eb:
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar10);
        if ((pcVar8 != (char *)0x0) &&
           (((*(longlong *)(param_2 + 0x7b0) != 0 || (*pcVar8 == '\0')) ||
            ((*(byte *)(*(longlong *)(param_2 + 0x3e0) + 0x9c) & 0x10) != 0)))) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar8);
          pcVar8 = (char *)0x0;
        }
        if ((pcVar9 != (char *)0x0) &&
           ((*pcVar9 == '\0' || ((*(byte *)(*(longlong *)(param_2 + 0x3e0) + 0x9c) & 0x10) != 0))))
        {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar9);
          pcVar9 = (char *)0x0;
        }
        if ((pcVar8 == (char *)0x0) && (pcVar9 == (char *)0x0)) goto LAB_1e5dcff4756;
        uVar4 = *(undefined1 *)(param_2 + 0x104);
        if (pcVar8 != (char *)0x0) {
          iVar6 = FUN_1e5dcff5310(param_1,param_2,pcVar8,uVar4);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar8);
          pcVar8 = (char *)0x0;
          if (iVar6 != 0) goto LAB_1e5dcff48cc;
        }
        if (pcVar9 != (char *)0x0) {
          iVar6 = FUN_1e5dcff5310(param_1,param_2,pcVar9,uVar4);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar9);
          pcVar9 = (char *)0x0;
          if (iVar6 != 0) goto LAB_1e5dcff48cc;
        }
        if (*(longlong *)(param_2 + 0xe0) == 0) {
          *(undefined1 *)(param_2 + 0x3bb) = 0;
          uVar4 = 0;
        }
        else {
          if ((*(byte *)(*(longlong *)(param_2 + 0x3e0) + 0x94) & 3) == 0) {
            if (((*(uint *)(*(longlong *)(param_2 + 0x3e0) + 0x9c) & 0x800) != 0) &&
               (*(char *)(param_2 + 0x3bb) == '\0')) {
              *(undefined ***)(param_2 + 0x3e0) = &PTR_DAT_1e5dd1ba750;
              uVar4 = 1;
              goto LAB_1e5dcff484e;
            }
            *(undefined1 *)(param_2 + 0x3bb) = 1;
          }
          uVar4 = 1;
        }
LAB_1e5dcff484e:
        *(undefined1 *)(param_2 + 0x3b8) = uVar4;
        if (*(longlong *)(param_2 + 0xa8) == 0) goto LAB_1e5dcff4761;
        if ((*(longlong *)(param_2 + 0xe0) == 0) && (*(longlong *)(param_2 + 0xd0) == 0)) {
          uVar1 = *(undefined8 *)(param_2 + 0x108);
          *(undefined8 *)(param_2 + 0x108) = 0;
          *(undefined8 *)(param_2 + 0xd0) = uVar1;
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0xd8));
          *(undefined8 *)(param_2 + 0xd8) = *(undefined8 *)(param_2 + 0x110);
          *(undefined8 *)(param_2 + 0x110) = 0;
        }
        *(undefined1 *)(param_2 + 0x3b9) = 1;
        bVar2 = true;
      }
      else {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar8);
        pcVar8 = (char *)0x0;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar9);
        pcVar9 = (char *)0x0;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar10);
LAB_1e5dcff4756:
        *(undefined1 *)(param_2 + 0x3b8) = 0;
LAB_1e5dcff4761:
        bVar2 = false;
        *(undefined1 *)(param_2 + 0x3b9) = 0;
      }
      if ((*(char *)(param_2 + 0x3b8) != '\0') || (bVar2)) {
        *(undefined1 *)(param_2 + 0x3bc) = 1;
      }
      else {
        *(undefined1 *)(param_2 + 0x3bc) = 0;
        *(undefined4 *)(param_2 + 0x3b9) = 0;
        *(char *)(param_2 + 0x3b8) = '\0';
        *(undefined1 *)(param_2 + 0x104) = 0;
      }
      goto LAB_1e5dcff48cc;
    }
    FUN_1e5dcfe90a0(param_1,"memory shortage");
  }
  else {
    puVar11 = &DAT_1e5dd243c45;
    if (*(undefined1 **)(param_1 + 0x1340) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(param_1 + 0x1340);
    }
    puVar12 = &DAT_1e5dd243c45;
    if (*(undefined1 **)(param_1 + 0x1348) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(param_1 + 0x1348);
    }
    lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(puVar11);
    *(longlong *)(param_2 + 0x108) = lVar7;
    if (lVar7 != 0) {
      lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(puVar12);
      *(longlong *)(param_2 + 0x110) = lVar7;
      if (lVar7 == 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x108));
        *(undefined8 *)(param_2 + 0x108) = 0;
        iVar6 = 0x1b;
        goto LAB_1e5dcff48cc;
      }
      goto LAB_1e5dcff4526;
    }
  }
  iVar6 = 0x1b;
LAB_1e5dcff48cc:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar9);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar8);
  return iVar6;
}

