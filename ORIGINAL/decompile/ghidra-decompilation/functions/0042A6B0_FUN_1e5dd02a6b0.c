/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02a6b0
 * RVA: 0x42A6B0
 * Ghidra symbol: FUN_1e5dd02a6b0
 * Signature: undefined FUN_1e5dd02a6b0(void)
 */

ulonglong FUN_1e5dd02a6b0(longlong param_1,char *param_2,longlong param_3,undefined8 param_4,
                         undefined8 param_5,longlong *param_6)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined1 local_38 [32];
  
  plVar4 = param_6;
  *param_6 = 0;
  if ((*param_2 == '\n') || (*param_2 == '\r')) {
    FUN_1e5dcfe85a0(local_38,param_3 + 1);
    uVar7 = thunk_FUN_1e5dcfe86d0(local_38,param_2,param_3);
    if ((int)uVar7 == 0) {
      FUN_1e5dcfe85c0(param_1 + 0xc60);
      uVar8 = FUN_1e5dcc0eaa0(local_38);
      uVar9 = FUN_1e5dcc0eab0(local_38);
      uVar10 = FUN_1e5dd0298e0(param_1,uVar9,uVar8,param_4,param_5,&param_6);
      *plVar4 = *plVar4 + (longlong)param_6;
      FUN_1e5dcfe8570(local_38);
      return (ulonglong)uVar10;
    }
    return uVar7;
  }
  uVar10 = 4;
  iVar5 = *(int *)(param_1 + 0x13c);
  uVar12 = 1;
  *(int *)(param_1 + 0x13c) = iVar5 + 1;
  if (iVar5 != 0) goto LAB_1e5dd02ab17;
  *(undefined1 *)(param_1 + 0x151) = 0;
  uVar10 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x94);
  if ((uVar10 & 3) == 0) {
    if ((uVar10 >> 0x12 & 1) == 0) goto LAB_1e5dd02ab44;
    cVar2 = *param_2;
    pcVar11 = param_2;
    while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
      pcVar1 = pcVar11 + 1;
      pcVar11 = pcVar11 + 1;
      cVar2 = *pcVar1;
    }
    iVar5 = strncmp(pcVar11,"RTSP/",5);
    if (iVar5 != 0) goto LAB_1e5dd02ab44;
    if (9 < (byte)(pcVar11[5] - 0x30U)) {
      return 8;
    }
    if (pcVar11[6] != '.') {
      return 8;
    }
    if (9 < (byte)(pcVar11[7] - 0x30U)) {
      return 8;
    }
    if ((pcVar11[8] != ' ') && (pcVar11[8] != '\t')) {
      return 8;
    }
    if (9 < (byte)(pcVar11[9] - 0x30U)) {
      return 8;
    }
    if (9 < (byte)(pcVar11[10] - 0x30U)) {
      return 8;
    }
    if (9 < (byte)(pcVar11[0xb] - 0x30U)) {
      return 8;
    }
    *(int *)(param_1 + 0x148) =
         (int)pcVar11[0xb] + (((int)pcVar11[10] + pcVar11[9] * 10) * 5 + -0xa68) * 2;
    cVar2 = pcVar11[0xc];
    if (((cVar2 != ' ') && (cVar2 != '\t')) && (3 < (byte)(cVar2 - 10U))) {
      return 8;
    }
    *(undefined1 *)(param_1 + 0x151) = 0xb;
  }
  else {
    cVar2 = *param_2;
    pcVar11 = param_2;
    while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
      pcVar1 = pcVar11 + 1;
      pcVar11 = pcVar11 + 1;
      cVar2 = *pcVar1;
    }
    iVar5 = strncmp(pcVar11,"HTTP/",5);
    if (iVar5 == 0) {
      cVar2 = pcVar11[5];
      if (cVar2 == '1') {
        if (((pcVar11[6] != '.') || (1 < (byte)(pcVar11[7] - 0x30U))) ||
           ((pcVar11[8] != ' ' && (pcVar11[8] != '\t')))) {
LAB_1e5dd02a8bb:
          FUN_1e5dcfe90a0(param_1,"Unsupported HTTP/1 subversion in response");
          return 1;
        }
        *(char *)(param_1 + 0x151) = pcVar11[7] + -0x26;
        if (((9 < (byte)(pcVar11[9] - 0x30U)) || (9 < (byte)(pcVar11[10] - 0x30U))) ||
           (9 < (byte)(pcVar11[0xb] - 0x30U))) goto LAB_1e5dd02a8bb;
        *(int *)(param_1 + 0x148) =
             (int)pcVar11[0xb] + (((int)pcVar11[10] + pcVar11[9] * 10) * 5 + -0xa68) * 2;
        cVar2 = pcVar11[0xc];
        if (((cVar2 != ' ') && (cVar2 != '\t')) && (3 < (byte)(cVar2 - 10U))) goto LAB_1e5dd02a8bb;
        goto LAB_1e5dd02a9b0;
      }
      if ((cVar2 != '2') && (cVar2 != '3')) {
        FUN_1e5dcfe90a0(param_1,"Unsupported HTTP version in response");
        return 1;
      }
      if ((pcVar11[6] == ' ') || (pcVar11[6] == '\t')) {
        *(char *)(param_1 + 0x151) = (cVar2 + -0x30) * '\n';
        if (((byte)(pcVar11[7] - 0x30U) < 10) &&
           (((byte)(pcVar11[8] - 0x30U) < 10 && ((byte)(pcVar11[9] - 0x30U) < 10)))) {
          *(int *)(param_1 + 0x148) =
               (int)pcVar11[9] + (((int)pcVar11[8] + pcVar11[7] * 10) * 5 + -0xa68) * 2;
          if ((pcVar11[10] == ' ') || ((byte)(pcVar11[10] - 9U) < 5)) goto LAB_1e5dd02a9b0;
        }
      }
    }
    iVar5 = FUN_1e5dd0286d0(param_1,param_2,param_3);
    if (iVar5 != 1) {
LAB_1e5dd02ab44:
      *(undefined1 *)(param_1 + 0x1d9) = 0;
      return 8;
    }
    *(undefined4 *)(param_1 + 0x148) = 200;
    *(undefined1 *)(param_1 + 0x151) = 10;
  }
LAB_1e5dd02a9b0:
  bVar3 = *(byte *)(param_1 + 0x151);
  lVar6 = *(longlong *)(param_1 + 0x18);
  if ((bVar3 != 10) && (bVar3 != 0xb)) {
    uVar10 = bVar3 / 10;
    uVar13 = (uint)bVar3 + uVar10 * -10;
    pcVar11 = "Unsupported HTTP version (%u.%d) in response";
LAB_1e5dd02aa19:
    FUN_1e5dcfe90a0(param_1,pcVar11,uVar10,uVar13);
    return (ulonglong)uVar12;
  }
  if (*(byte *)(param_1 + 0x150) != 0) {
    uVar13 = bVar3 / 10;
    uVar10 = *(byte *)(param_1 + 0x150) / 10;
    if (uVar13 != uVar10) {
      uVar12 = 8;
      pcVar11 = "Version mismatch (from HTTP/%u to HTTP/%u)";
      goto LAB_1e5dd02aa19;
    }
  }
  *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x148);
  *(uint *)(param_1 + 0x1380) = (uint)*(byte *)(param_1 + 0x151);
  *(undefined1 *)(lVar6 + 0x7e0) = *(undefined1 *)(param_1 + 0x151);
  if ((*(byte *)(param_1 + 0x1351) == 0) ||
     (*(byte *)(param_1 + 0x151) < *(byte *)(param_1 + 0x1351))) {
    *(undefined1 *)(param_1 + 0x1351) = *(undefined1 *)(param_1 + 0x151);
  }
  if (((*(longlong *)(param_1 + 0x1128) != 0) && (*(char *)(param_1 + 0x1352) == '\0')) &&
     (*(int *)(param_1 + 0x148) == 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1e3) = 1;
  }
  if (*(char *)(param_1 + 0x151) == '\n') {
    FUN_1e5dcfe9190(param_1,"HTTP 1.0, assume close after body");
    FUN_1e5dd004d60(lVar6,1);
  }
  iVar5 = *(int *)(param_1 + 0x148);
  *(bool *)(param_1 + 0x1e4) = iVar5 - 100U < 100;
  if (iVar5 == 0xcc) {
LAB_1e5dd02aaee:
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 0x1e4) = 1;
  }
  else if (iVar5 == 0x130) {
    if (*(char *)(param_1 + 0xa36) != '\0') {
      *(undefined1 *)(param_1 + 0x145c) = 1;
    }
    goto LAB_1e5dd02aaee;
  }
  uVar10 = 0xc;
LAB_1e5dd02ab17:
  lVar6 = FUN_1e5dd16bb50(param_2,0,param_3);
  if (lVar6 == 0) {
    if ((*(int *)(param_1 + 0x13c) < 2) ||
       ((((*param_2 == ' ' || (*param_2 == '\t')) && (2 < *(int *)(param_1 + 0x13c))) ||
        (lVar6 = FUN_1e5dd16bb50(param_2,0x3a,param_3), lVar6 != 0)))) {
      uVar7 = FUN_1e5dd028b20(param_1,param_2,param_3);
      if ((int)uVar7 == 0) {
        FUN_1e5dcfe8fc0(param_1,1,param_2,param_3);
        if (*(int *)(param_1 + 0x148) - 100U < 100) {
          uVar10 = uVar10 | 0x20;
        }
        uVar7 = FUN_1e5dcfe71b0(param_1,uVar10,param_2,param_3);
        if ((int)uVar7 == 0) {
          uVar7 = FUN_1e5dd027a40(param_1,param_3,0);
        }
      }
    }
    else {
      FUN_1e5dcfe90a0(param_1,"Header without colon");
      uVar7 = 8;
    }
  }
  else {
    FUN_1e5dcfe90a0(param_1,"Nul byte in header");
    uVar7 = 8;
  }
  return uVar7;
}

