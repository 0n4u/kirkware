/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02b060
 * RVA: 0x42B060
 * Ghidra symbol: FUN_1e5dd02b060
 * Signature: undefined FUN_1e5dd02b060(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd02b34d) */

char * FUN_1e5dd02b060(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                      undefined8 param_5,char param_6)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  bool bVar13;
  longlong local_res18;
  undefined8 local_38 [2];
  
  iVar2 = *(int *)(param_3 + 4);
  pcVar10 = (char *)0x0;
  pcVar9 = (char *)0x0;
  pcVar7 = (char *)0x0;
  if (iVar2 == 0x80) {
    pcVar10 = "AWS_SIGV4";
    pcVar7 = (char *)FUN_1e5dd040c10(param_1,param_6);
    iVar2 = (int)pcVar7;
  }
  else if (iVar2 == 4) {
    pcVar10 = "Negotiate";
    pcVar7 = (char *)FUN_1e5dd034050(param_1,param_2,param_6);
    iVar2 = (int)pcVar7;
  }
  else if (iVar2 == 8) {
    pcVar10 = "NTLM";
    pcVar7 = (char *)FUN_1e5dd034aa0(param_1,param_6);
    iVar2 = (int)pcVar7;
  }
  else {
    if (iVar2 != 2) {
      pcVar8 = pcVar7;
      if (iVar2 != 1) goto LAB_1e5dd02b2c9;
      if (param_6 == '\0') {
        plVar11 = (longlong *)(param_1 + 0x1328);
        pcVar10 = pcVar9;
        if ((*plVar11 != 0) && (lVar4 = FUN_1e5dd032ca0(param_1,"Authorization",0xd), lVar4 == 0)) {
          puVar5 = *(undefined1 **)(param_1 + 0x1330);
          lVar4 = 0x12f0;
          goto LAB_1e5dd02b1c2;
        }
      }
      else {
        pcVar8 = pcVar10;
        if ((*(char *)(param_2 + 0x3ba) != '\0') &&
           (lVar4 = FUN_1e5dd027ac0(param_1,param_2,"Proxy-authorization",0x13), pcVar8 = pcVar7,
           pcVar10 = pcVar9, lVar4 == 0)) {
          puVar5 = *(undefined1 **)(param_1 + 0x1348);
          plVar11 = (longlong *)(param_1 + 0x1340);
          lVar4 = 0x1338;
LAB_1e5dd02b1c2:
          local_res18 = 0;
          local_38[0] = 0;
          pcVar10 = "Basic";
          plVar1 = (longlong *)(lVar4 + param_1);
          puVar12 = &DAT_1e5dd243c45;
          if (puVar5 != (undefined1 *)0x0) {
            puVar12 = puVar5;
          }
          puVar5 = &DAT_1e5dd243c45;
          if ((undefined1 *)*plVar11 != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)*plVar11;
          }
          lVar4 = FUN_1e5dcfe99d0("%s:%s",puVar5,puVar12);
          if (lVar4 == 0) {
            return (char *)0x1b;
          }
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (*(char *)(lVar4 + lVar6) != '\0');
          uVar3 = FUN_1e5dd011d90(lVar4,lVar6,&local_res18,local_38);
          pcVar8 = (char *)(ulonglong)uVar3;
          if (uVar3 == 0) {
            if (local_res18 == 0) {
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
              return (char *)0x9;
            }
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar1);
            pcVar7 = "";
            if (param_6 != '\0') {
              pcVar7 = "Proxy-";
            }
            lVar6 = FUN_1e5dcfe99d0("%sAuthorization: Basic %s\r\n",pcVar7,local_res18);
            *plVar1 = lVar6;
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res18);
            if (*plVar1 == 0) {
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
              return (char *)0x1b;
            }
          }
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
          if (uVar3 != 0) {
            return pcVar8;
          }
        }
      }
      *(undefined1 *)(param_3 + 0xc) = 1;
      goto LAB_1e5dd02b2c9;
    }
    pcVar10 = "Digest";
    pcVar7 = (char *)FUN_1e5dd006040(param_1,param_6,param_4,param_5);
    iVar2 = (int)pcVar7;
  }
  pcVar8 = (char *)((ulonglong)pcVar7 & 0xffffffff);
  if (iVar2 != 0) {
    return pcVar7;
  }
LAB_1e5dd02b2c9:
  if (*(int *)(param_3 + 4) == 0x40) {
    if (((param_6 == '\0') && (*(longlong *)(param_1 + 0x8c0) != 0)) &&
       (lVar4 = FUN_1e5dd032ca0(param_1,"Authorization",0xd), lVar4 == 0)) {
      pcVar10 = "Bearer";
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f0));
      lVar4 = FUN_1e5dcfe99d0("Authorization: Bearer %s\r\n",*(undefined8 *)(param_1 + 0x8c0));
      *(longlong *)(param_1 + 0x12f0) = lVar4;
      pcVar8 = (char *)0x0;
      if (lVar4 == 0) {
        return (char *)0x1b;
      }
    }
    *(undefined1 *)(param_3 + 0xc) = 1;
  }
  if (pcVar10 == (char *)0x0) {
    bVar13 = false;
  }
  else {
    if (param_6 == '\0') {
      puVar5 = *(undefined1 **)(param_1 + 0x1328);
    }
    else {
      puVar5 = *(undefined1 **)(param_1 + 0x1340);
    }
    pcVar7 = "Server";
    puVar12 = &DAT_1e5dd243c45;
    if (puVar5 != (undefined1 *)0x0) {
      puVar12 = puVar5;
    }
    if (param_6 != '\0') {
      pcVar7 = "Proxy";
    }
    FUN_1e5dcfe9190(param_1,"%s auth using %s with user \'%s\'",pcVar7,pcVar10,puVar12);
    bVar13 = *(char *)(param_3 + 0xc) == '\0';
  }
  *(bool *)(param_3 + 0xd) = bVar13;
  return pcVar8;
}

