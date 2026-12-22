/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010c90
 * RVA: 0x410C90
 * Ghidra symbol: FUN_1e5dd010c90
 * Signature: undefined FUN_1e5dd010c90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd010c90(longlong param_1,undefined8 *param_2,char *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined1 auStack_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [8];
  undefined1 local_190 [40];
  char local_168 [272];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  puVar4 = (undefined8 *)FUN_1e5dcfec4e0();
  uVar9 = 0;
  *param_4 = 0;
  FUN_1e5dcfe85a0(local_1b8,0x2800);
  uVar3 = FUN_1e5dcfe8520(local_1b8,"%s:%d",*param_2,*(undefined4 *)((longlong)param_2 + 0x24));
  uVar8 = (ulonglong)uVar3;
  if (uVar3 != 0) goto LAB_1e5dd011239;
  iVar1 = *(int *)(param_2 + 5);
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      pcVar7 = ":UDP";
LAB_1e5dd010d54:
      uVar3 = FUN_1e5dcfe8500(local_1b8,pcVar7);
    }
    else {
      if (iVar1 == 5) {
        pcVar7 = ":QUIC";
        goto LAB_1e5dd010d54;
      }
      if (iVar1 == 6) {
        pcVar7 = ":UNIX";
        goto LAB_1e5dd010d54;
      }
      uVar3 = FUN_1e5dcfe8520(local_1b8,":TRNSPRT-%d");
    }
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (*(char *)((longlong)puVar4 + 0x69) == '\0') {
    uVar3 = FUN_1e5dcfe8500(local_1b8,":NO-VRFY-PEER");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (*(char *)((longlong)puVar4 + 0x6a) == '\0') {
    uVar3 = FUN_1e5dcfe8500(local_1b8,":NO-VRFY-HOST");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (*(char *)((longlong)puVar4 + 0x6b) != '\0') {
    uVar3 = FUN_1e5dcfe8500(local_1b8,":VRFY-STATUS");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if ((*(char *)((longlong)puVar4 + 0x69) == '\0') || (*(char *)((longlong)puVar4 + 0x6a) == '\0'))
  {
    if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3c0) != '\0') {
      uVar3 = FUN_1e5dcfe8520(local_1b8,":CHOST-%s",
                              *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x98));
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd011239;
    }
    if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3c1) != '\0') {
      uVar3 = FUN_1e5dcfe8520(local_1b8,":CPORT-%d",
                              *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 2000));
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd011239;
    }
  }
  if ((*(char *)(puVar4 + 0xd) != '\0') || (*(int *)((longlong)puVar4 + 100) != 0)) {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":TLSVER-%d-%d",*(char *)(puVar4 + 0xd),
                            *(undefined2 *)((longlong)puVar4 + 0x66));
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (*(char *)(puVar4 + 0xc) != '\0') {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":TLSOPT-%x",*(char *)(puVar4 + 0xc));
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (puVar4[4] != 0) {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":CIPHER-%s");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (puVar4[5] != 0) {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":CIPHER13-%s");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (puVar4[0xb] != 0) {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":CURVES-%s");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (*(char *)((longlong)puVar4 + 0x69) != '\0') {
    pcVar7 = (char *)puVar4[1];
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      lVar5 = FUN_1e5dd0d6b5c(local_168,pcVar7,0x104);
      pcVar10 = local_168;
      if (lVar5 == 0) {
        pcVar10 = pcVar7;
      }
      uVar3 = FUN_1e5dcfe8520(local_1b8,":%s-%s",&DAT_1e5dd1b49cc,pcVar10);
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd011239;
    }
    pcVar7 = (char *)*puVar4;
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      lVar5 = FUN_1e5dd0d6b5c(local_168,pcVar7,0x104);
      pcVar10 = local_168;
      if (lVar5 == 0) {
        pcVar10 = pcVar7;
      }
      uVar3 = FUN_1e5dcfe8520(local_1b8,":%s-%s","CApath",pcVar10);
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd011239;
    }
    pcVar7 = (char *)puVar4[7];
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      lVar5 = FUN_1e5dd0d6b5c(local_168,pcVar7,0x104);
      pcVar10 = local_168;
      if (lVar5 == 0) {
        pcVar10 = pcVar7;
      }
      uVar3 = FUN_1e5dcfe8520(local_1b8,":%s-%s",&DAT_1e5dd1b49d8,pcVar10);
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd011239;
    }
    pcVar7 = (char *)puVar4[2];
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      lVar5 = FUN_1e5dd0d6b5c(local_168,pcVar7,0x104);
      pcVar10 = local_168;
      if (lVar5 == 0) {
        pcVar10 = pcVar7;
      }
      uVar3 = FUN_1e5dcfe8520(local_1b8,":%s-%s","Issuer",pcVar10);
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd011239;
    }
    puVar2 = (undefined8 *)puVar4[8];
    if (puVar2 != (undefined8 *)0x0) {
      uVar8 = uVar9;
      if (puVar2[1] != 0) {
        uVar3 = FUN_1e5dcfe8520(local_1b8,&DAT_1e5dd1b48f0,"CertBlob");
        uVar8 = (ulonglong)uVar3;
        if (uVar3 == 0) {
          uVar3 = FUN_1e5dd03dfd0(local_190,*puVar2,puVar2[1]);
          uVar8 = (ulonglong)uVar3;
          uVar11 = uVar9;
          if (uVar3 == 0) {
            do {
              uVar3 = FUN_1e5dcfe8520(local_1b8,&DAT_1e5dd1b48f8,local_190[uVar11]);
              uVar8 = (ulonglong)uVar3;
              if (uVar3 != 0) break;
              uVar11 = uVar11 + 1;
            } while (uVar11 < 0x20);
          }
        }
      }
      if ((int)uVar8 != 0) goto LAB_1e5dd011239;
    }
    puVar2 = (undefined8 *)puVar4[9];
    if (puVar2 != (undefined8 *)0x0) {
      uVar8 = uVar9;
      if (puVar2[1] != 0) {
        uVar3 = FUN_1e5dcfe8520(local_1b8,&DAT_1e5dd1b48f0,"CAInfoBlob");
        uVar8 = (ulonglong)uVar3;
        if (uVar3 == 0) {
          uVar3 = FUN_1e5dd03dfd0(local_190,*puVar2,puVar2[1]);
          uVar8 = (ulonglong)uVar3;
          uVar11 = uVar9;
          if (uVar3 == 0) {
            do {
              uVar3 = FUN_1e5dcfe8520(local_1b8,&DAT_1e5dd1b48f8,local_190[uVar11]);
              uVar8 = (ulonglong)uVar3;
              if (uVar3 != 0) break;
              uVar11 = uVar11 + 1;
            } while (uVar11 < 0x20);
          }
        }
      }
      if ((int)uVar8 != 0) goto LAB_1e5dd011239;
    }
    puVar2 = (undefined8 *)puVar4[10];
    if (puVar2 != (undefined8 *)0x0) {
      uVar8 = uVar9;
      if (puVar2[1] != 0) {
        uVar3 = FUN_1e5dcfe8520(local_1b8,&DAT_1e5dd1b48f0,"IssuerBlob");
        uVar8 = (ulonglong)uVar3;
        if (uVar3 == 0) {
          uVar3 = FUN_1e5dd03dfd0(local_190,*puVar2,puVar2[1]);
          uVar8 = (ulonglong)uVar3;
          if (uVar3 == 0) {
            do {
              uVar3 = FUN_1e5dcfe8520(local_1b8,&DAT_1e5dd1b48f8,local_190[uVar9]);
              uVar8 = (ulonglong)uVar3;
              if (uVar3 != 0) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x20);
          }
        }
      }
      if ((int)uVar8 != 0) goto LAB_1e5dd011239;
    }
  }
  if (((char *)puVar4[6] != (char *)0x0) && (*(char *)puVar4[6] != '\0')) {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":Pinned-%s");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if (((char *)puVar4[3] != (char *)0x0) && (*(char *)puVar4[3] != '\0')) {
    uVar3 = FUN_1e5dcfe8500(local_1b8,":CCERT");
    uVar8 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd011239;
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    uVar8 = 2;
  }
  else {
    uVar3 = FUN_1e5dcfe8520(local_1b8,":IMPL-%s",param_3);
    uVar8 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      uVar6 = FUN_1e5dcfe8680(local_1b8,local_198);
      *param_4 = uVar6;
    }
  }
LAB_1e5dd011239:
  FUN_1e5dcfe8570(local_1b8);
  return uVar8;
}

