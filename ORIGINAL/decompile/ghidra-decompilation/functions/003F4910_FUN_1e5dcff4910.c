/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff4910
 * RVA: 0x3F4910
 * Ghidra symbol: FUN_1e5dcff4910
 * Signature: undefined FUN_1e5dcff4910(void)
 */

undefined8 FUN_1e5dcff4910(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  longlong *plVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  byte *pbVar8;
  longlong *plVar9;
  char *pcVar10;
  
  plVar9 = (longlong *)(param_2 + 0x1e0);
  plVar2 = (longlong *)(param_2 + 0x1e8);
  if (*(longlong *)(param_1 + 0x878) != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1f0));
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x878));
    *(longlong *)(param_2 + 0x1f0) = lVar6;
    if (lVar6 == 0) {
      return 0x1b;
    }
  }
  if (*(char *)(param_1 + 0xa32) == '\x02') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar9);
    *plVar9 = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar2);
    *plVar2 = 0;
  }
  *(undefined1 *)(param_2 + 0x3cb) = 0;
  if ((*(char *)(param_1 + 0xa32) != '\0') && (*(longlong *)(param_1 + 0x868) == 0)) {
    bVar4 = false;
    if ((*(longlong *)(param_1 + 0x1328) != 0) &&
       (((byte)*(undefined4 *)(param_1 + 0x1354) & 3) != 3)) {
      plVar9 = (longlong *)(param_1 + 0x1328);
      bVar4 = true;
    }
    if (*plVar2 == 0) {
      iVar5 = FUN_1e5dcfff480(param_1 + 0x12b0,*(undefined8 *)(param_2 + 0x68),plVar9,plVar2,
                              *(undefined8 *)(param_1 + 0x828));
      if (iVar5 < 1) {
        if (iVar5 < 0) {
          FUN_1e5dcfe90a0(param_1,".netrc parser error");
          return 0x1a;
        }
        if ((*(uint *)(*(longlong *)(param_2 + 0x3e0) + 0x9c) & 0x2000) == 0) {
          pbVar8 = (byte *)*plVar9;
          bVar3 = *pbVar8;
          while (bVar3 != 0) {
            if (bVar3 < 0x20) goto LAB_1e5dcff4b64;
            pbVar1 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar3 = *pbVar1;
          }
          pbVar8 = (byte *)*plVar2;
          bVar3 = *pbVar8;
          while (bVar3 != 0) {
            if (bVar3 < 0x20) {
LAB_1e5dcff4b64:
              FUN_1e5dcfe90a0(param_1,"control code detected in .netrc credentials");
              return 0x1a;
            }
            pbVar1 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar3 = *pbVar1;
          }
        }
        *(undefined1 *)(param_2 + 0x3cb) = 1;
      }
      else {
        pcVar10 = ".netrc";
        if (*(char **)(param_1 + 0x828) != (char *)0x0) {
          pcVar10 = *(char **)(param_1 + 0x828);
        }
        FUN_1e5dcfe9190(param_1,"Couldn\'t find host %s in the %s file; using defaults",
                        *(undefined8 *)(param_2 + 0x68),pcVar10);
      }
    }
    if (bVar4) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1e0));
      *(undefined8 *)(param_2 + 0x1e0) = 0;
      lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(*plVar9);
      *(longlong *)(param_2 + 0x1e0) = lVar6;
      if (lVar6 == 0) {
        return 0x1b;
      }
    }
    if ((*plVar9 == 0) && (*plVar2 != 0)) {
      lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
      *plVar9 = lVar6;
      if (lVar6 == 0) {
        return 0x1b;
      }
    }
  }
  if ((*plVar9 != 0) && (*(longlong *)(param_1 + 0x1328) != *plVar9)) {
    uVar7 = FUN_1e5dcfe21f0();
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    *(uint *)(param_1 + 0x1354) = *(uint *)(param_1 + 0x1354) | 3;
  }
  if (*(longlong *)(param_1 + 0x1328) == 0) {
LAB_1e5dcff4bb9:
    plVar9 = (longlong *)(param_1 + 0x1330);
    if (*plVar2 != 0) {
      uVar7 = FUN_1e5dcfe21f0(plVar9);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      *(uint *)(param_1 + 0x1354) = *(uint *)(param_1 + 0x1354) | 3;
    }
    if (*plVar9 != 0) {
      iVar5 = FUN_1e5dd02f9e0(*(undefined8 *)(param_1 + 0x1178),3,*plVar9,0x80);
      if (iVar5 != 0) {
        if (iVar5 != 5) {
          if (iVar5 == 7) {
            return 0x1b;
          }
          if (iVar5 == 8) {
            return 0x43;
          }
          return 3;
        }
        goto LAB_1e5dcff4b89;
      }
      if (*plVar2 == 0) {
        lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(*plVar9);
        *plVar2 = lVar6;
        if (lVar6 == 0) {
          return 0x1b;
        }
        return 0;
      }
    }
    uVar7 = 0;
  }
  else {
    iVar5 = FUN_1e5dd02f9e0(*(undefined8 *)(param_1 + 0x1178),2,*(longlong *)(param_1 + 0x1328),0x80
                           );
    if (iVar5 == 0) {
      if (*plVar9 == 0) {
        lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x1328));
        *plVar9 = lVar6;
        if (lVar6 == 0) {
          return 0x1b;
        }
      }
      goto LAB_1e5dcff4bb9;
    }
    if (iVar5 != 5) {
      if (iVar5 == 7) {
        return 0x1b;
      }
      if (iVar5 == 8) {
        return 0x43;
      }
      return 3;
    }
LAB_1e5dcff4b89:
    uVar7 = 1;
  }
  return uVar7;
}

