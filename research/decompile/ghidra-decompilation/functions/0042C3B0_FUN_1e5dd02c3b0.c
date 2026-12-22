/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c3b0
 * RVA: 0x42C3B0
 * Ghidra symbol: FUN_1e5dd02c3b0
 * Signature: undefined FUN_1e5dd02c3b0(void)
 */

undefined8 FUN_1e5dd02c3b0(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  char *_Str2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  longlong lVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_res18;
  
  iVar3 = FUN_1e5dcfe8420(param_2,"CSeq:",5);
  if (iVar3 != 0) {
    for (pcVar12 = (char *)(param_2 + 5); (*pcVar12 == ' ' || (*pcVar12 == '\t'));
        pcVar12 = pcVar12 + 1) {
    }
    uVar4 = FUN_1e5dd0c6a98(pcVar12,&local_res18,10);
    if (pcVar12 == local_res18) {
      FUN_1e5dcfe90a0(param_1,"Unable to read the CSeq header: [%s]",param_2);
      return 0x55;
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x1c8) + 4) = uVar4;
    *(undefined4 *)(param_1 + 0x1138) = uVar4;
    return 0;
  }
  iVar3 = FUN_1e5dcfe8420(param_2,"Session:",8);
  if (iVar3 == 0) {
    iVar3 = FUN_1e5dcfe8420(param_2,"Transport:",10);
    if ((iVar3 == 0) ||
       (pcVar12 = (char *)(param_2 + 10), pcVar11 = pcVar12, pcVar12 == (char *)0x0)) {
      return 0;
    }
    do {
      cVar2 = *pcVar11;
      if (cVar2 == '\0') {
        return 0;
      }
      do {
        if ((cVar2 != ' ') && (cVar2 != '\t')) break;
        cVar2 = pcVar11[1];
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      lVar9 = FUN_1e5dd0bdd7c(pcVar11,0x3b);
      iVar3 = FUN_1e5dcfe8420(pcVar11,"interleaved=",0xc);
      if (iVar3 != 0) {
        uVar5 = FUN_1e5dd0c6a98(pcVar11 + 0xc,&local_res18,10);
        if ((pcVar11 + 0xc != local_res18) && (uVar5 < 0x100)) {
          uVar6 = uVar5;
          if ((*local_res18 == '-') &&
             ((pcVar11 = local_res18 + 1, uVar6 = FUN_1e5dd0c6a98(pcVar11,&local_res18,10),
              pcVar11 == local_res18 || (0xff < uVar6)))) {
            FUN_1e5dcfe9190(param_1,
                            "Unable to read the interleaved parameter from Transport header: [%s]",
                            pcVar12);
            uVar6 = uVar5;
          }
          else if ((int)uVar6 < (int)uVar5) {
            return 0;
          }
          do {
            uVar10 = uVar5 & 7;
            uVar7 = uVar5;
            if ((int)uVar5 < 0) {
              uVar7 = uVar5 + 7;
              uVar10 = uVar10 - 8;
            }
            uVar5 = uVar5 + 1;
            *(byte *)((longlong)((int)uVar7 >> 3) + 0x113c + param_1) =
                 *(byte *)((longlong)((int)uVar7 >> 3) + 0x113c + param_1) |
                 (byte)(1 << (uVar10 & 0x1f));
          } while ((int)uVar5 <= (int)uVar6);
          return 0;
        }
        FUN_1e5dcfe9190(param_1,
                        "Unable to read the interleaved parameter from Transport header: [%s]",
                        pcVar12);
        return 0;
      }
      if (lVar9 == 0) {
        return 0;
      }
      pcVar11 = (char *)(lVar9 + 1);
      if (pcVar11 == (char *)0x0) {
        return 0;
      }
    } while( true );
  }
  bVar1 = *(byte *)(param_2 + 8);
  pcVar12 = (char *)(param_2 + 8);
  if (bVar1 != 0) {
    do {
      if ((bVar1 != 0x20) && (bVar1 != 9)) break;
      bVar1 = pcVar12[1];
      pcVar12 = pcVar12 + 1;
    } while (bVar1 != 0);
    pcVar11 = pcVar12;
    if (bVar1 != 0) {
      do {
        if ((bVar1 < 0x3c) && ((0x800000100003e00U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) break;
        bVar1 = pcVar11[1];
        pcVar11 = pcVar11 + 1;
      } while (bVar1 != 0);
      _Str2 = *(char **)(param_1 + 0x898);
      if (_Str2 == (char *)0x0) {
        lVar9 = FUN_1e5dcfe9670(pcVar12);
        *(longlong *)(param_1 + 0x898) = lVar9;
        if (lVar9 == 0) {
          return 0x1b;
        }
        return 0;
      }
      sVar8 = 0xffffffffffffffff;
      do {
        sVar8 = sVar8 + 1;
      } while (_Str2[sVar8] != '\0');
      if ((sVar8 == (longlong)pcVar11 - (longlong)pcVar12) &&
         (iVar3 = strncmp(pcVar12,_Str2,(longlong)pcVar11 - (longlong)pcVar12), iVar3 == 0)) {
        return 0;
      }
      FUN_1e5dcfe90a0(param_1,"Got RTSP Session ID Line [%s], but wanted ID [%s]",pcVar12,
                      *(undefined8 *)(param_1 + 0x898));
      return 0x56;
    }
  }
  FUN_1e5dcfe90a0(param_1,"Got a blank Session ID");
  return 0x56;
}

