/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0c2c0
 * RVA: 0x30C2C0
 * Ghidra symbol: FUN_1e5dcf0c2c0
 * Signature: undefined FUN_1e5dcf0c2c0(void)
 */

longlong FUN_1e5dcf0c2c0(longlong param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  int *piVar19;
  longlong lVar20;
  
  lVar20 = 0;
  bVar3 = false;
  if (*(longlong *)(param_2 + 2) == 0) {
    iVar4 = FUN_1e5dcf0bff0();
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = *param_2;
    iVar18 = param_2[1];
    if (iVar4 < 0) {
      return 0;
    }
    if ((iVar4 != 0) && ((int)(0x7fffffff / (longlong)iVar4) < 4)) {
      return 0;
    }
    if (iVar4 * 4 < 0) {
      return 0;
    }
    if (iVar18 < 0) {
      return 0;
    }
    if ((iVar18 != 0) && ((int)(0x7fffffff / (longlong)iVar18) < iVar4 * 4)) {
      return 0;
    }
    iVar18 = iVar18 * iVar4;
    lVar17 = (longlong)(iVar18 * 4);
    uVar9 = _malloc_base(lVar17);
    *(undefined8 *)(param_2 + 2) = uVar9;
    uVar9 = _malloc_base(lVar17);
    *(undefined8 *)(param_2 + 4) = uVar9;
    lVar10 = _malloc_base((longlong)iVar18);
    *(longlong *)(param_2 + 6) = lVar10;
    if (*(longlong *)(param_2 + 2) == 0) {
      return 0;
    }
    if (*(longlong *)(param_2 + 4) == 0) {
      return 0;
    }
    if (lVar10 == 0) {
      return 0;
    }
    FUN_1e5dd16b110(*(longlong *)(param_2 + 2),0,lVar17);
    FUN_1e5dd16b110(*(undefined8 *)(param_2 + 4),0,lVar17);
    FUN_1e5dd16b110(*(undefined8 *)(param_2 + 6),0,(longlong)iVar18);
    bVar3 = true;
  }
  else {
    iVar4 = *param_2;
    iVar18 = param_2[1];
    if (((((byte)param_2[0xc] & 0x1c) == 0xc) || (((byte)param_2[0xc] & 0x1c) == 8)) &&
       (lVar10 = lVar20, 0 < (longlong)(iVar4 * iVar18))) {
      do {
        if (*(char *)(lVar10 + *(longlong *)(param_2 + 6)) != '\0') {
          *(undefined4 *)(*(longlong *)(param_2 + 2) + lVar10 * 4) =
               *(undefined4 *)(*(longlong *)(param_2 + 4) + lVar10 * 4);
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 < iVar4 * iVar18);
    }
    FUN_1e5dd16b4d0(*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 2),
                    (longlong)(*param_2 * param_2[1] * 4));
  }
  FUN_1e5dd16b110(*(undefined8 *)(param_2 + 6),0,(longlong)(param_2[1] * *param_2));
  iVar4 = -1;
LAB_1e5dcf0c460:
  pcVar2 = *(char **)(param_1 + 0xc0);
  if (pcVar2 < *(char **)(param_1 + 200)) {
    cVar1 = *pcVar2;
  }
  else {
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    FUN_1e5dcd2ef60(param_1);
    pcVar2 = *(char **)(param_1 + 0xc0);
    cVar1 = *pcVar2;
  }
  pcVar11 = pcVar2 + 1;
  *(char **)(param_1 + 0xc0) = pcVar11;
  if (cVar1 != '!') {
    if (cVar1 == ',') {
      iVar5 = FUN_1e5dcd2f1f0(param_1);
      iVar6 = FUN_1e5dcd2f1f0(param_1);
      iVar7 = FUN_1e5dcd2f1f0(param_1);
      iVar8 = FUN_1e5dcd2f1f0(param_1);
      iVar18 = *param_2;
      if ((iVar7 + iVar5 <= iVar18) && (iVar8 + iVar6 <= param_2[1])) {
        param_2[0x2219] = iVar18 * 4;
        param_2[0x2213] = iVar5 * 4;
        param_2[0x2215] = (iVar7 + iVar5) * 4;
        iVar16 = iVar18 * iVar6 * 4;
        iVar18 = iVar18 * (iVar8 + iVar6) * 4;
        param_2[0x2214] = iVar16;
        param_2[0x2216] = iVar18;
        param_2[0x2217] = iVar5 * 4;
        param_2[0x2218] = iVar16;
        if (iVar7 == 0) {
          param_2[0x2218] = iVar18;
        }
        pbVar12 = *(byte **)(param_1 + 0xc0);
        if (pbVar12 < *(byte **)(param_1 + 200)) {
          bVar14 = *pbVar12;
          *(byte **)(param_1 + 0xc0) = pbVar12 + 1;
        }
        else if (*(int *)(param_1 + 0x30) == 0) {
          bVar14 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          bVar14 = **(byte **)(param_1 + 0xc0);
          *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
        }
        param_2[0x2212] = (uint)bVar14;
        iVar18 = param_2[0x2219] * 8;
        if ((bVar14 & 0x40) == 0) {
          iVar18 = param_2[0x2219];
        }
        param_2[0x2211] = iVar18;
        param_2[0x2210] = -(uint)((bVar14 & 0x40) != 0) & 3;
        if ((char)bVar14 < '\0') {
          if ((*(byte *)(param_2 + 0xc) & 1) != 0) {
            iVar4 = param_2[0xb];
          }
          piVar19 = param_2 + 0x10d;
          FUN_1e5dcd3ae60(param_1,piVar19,2 << (bVar14 & 7),iVar4);
        }
        else {
          if ((*(byte *)(param_2 + 8) & 0x80) == 0) {
            return 0;
          }
          piVar19 = param_2 + 0xd;
        }
        *(int **)(param_2 + 0x220e) = piVar19;
        lVar10 = FUN_1e5dcd3b3b0(param_1,param_2);
        if (lVar10 != 0) {
          if (!bVar3) {
            return lVar10;
          }
          if (0 < param_2[9]) {
            iVar4 = param_2[1];
            iVar18 = *param_2;
            if (0 < iVar4 * iVar18) {
              do {
                if (*(char *)(lVar20 + *(longlong *)(param_2 + 6)) == '\0') {
                  *(undefined1 *)((longlong)param_2 + (longlong)param_2[9] * 4 + 0x37) = 0xff;
                  *(int *)(*(longlong *)(param_2 + 2) + lVar20 * 4) =
                       param_2[(longlong)param_2[9] + 0xd];
                }
                lVar20 = lVar20 + 1;
              } while (lVar20 < iVar4 * iVar18);
              return lVar10;
            }
            return lVar10;
          }
          return lVar10;
        }
      }
    }
    else if (cVar1 == ';') {
      return param_1;
    }
    return 0;
  }
  if (pcVar11 < *(char **)(param_1 + 200)) {
    cVar1 = *pcVar11;
    pbVar12 = (byte *)(pcVar2 + 2);
  }
  else {
    if (*(int *)(param_1 + 0x30) == 0) goto LAB_1e5dcf0c660;
    FUN_1e5dcd2ef60(param_1);
    cVar1 = **(char **)(param_1 + 0xc0);
    pbVar12 = (byte *)(*(char **)(param_1 + 0xc0) + 1);
  }
  *(byte **)(param_1 + 0xc0) = pbVar12;
  if (cVar1 != -7) goto LAB_1e5dcf0c660;
  if (*(byte **)(param_1 + 200) <= pbVar12) goto LAB_1e5dcf0c504;
  bVar14 = *pbVar12;
  goto LAB_1e5dcf0c524;
LAB_1e5dcf0c504:
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_1e5dcd2ef60(param_1);
    pbVar12 = *(byte **)(param_1 + 0xc0);
    bVar14 = *pbVar12;
LAB_1e5dcf0c524:
    pbVar13 = pbVar12 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar13;
    if (bVar14 == 4) {
      if (pbVar13 < *(byte **)(param_1 + 200)) {
        uVar15 = (uint)*pbVar13;
        *(byte **)(param_1 + 0xc0) = pbVar12 + 2;
      }
      else if (*(int *)(param_1 + 0x30) == 0) {
        uVar15 = 0;
      }
      else {
        FUN_1e5dcd2ef60(param_1);
        uVar15 = (uint)**(byte **)(param_1 + 0xc0);
        *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
      }
      param_2[0xc] = uVar15;
      iVar18 = FUN_1e5dcd2f1f0(param_1);
      param_2[0x221a] = iVar18 * 10;
      if (-1 < param_2[0xb]) {
        *(undefined1 *)((longlong)param_2 + (longlong)param_2[0xb] * 4 + 0x37) = 0xff;
      }
      if ((*(byte *)(param_2 + 0xc) & 1) == 0) {
        if ((*(longlong *)(param_1 + 0x10) == 0) ||
           (iVar18 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc0), 0 < iVar18)) {
          *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
        }
        else {
          *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
          (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),1 - iVar18);
        }
        param_2[0xb] = -1;
      }
      else {
        pbVar12 = *(byte **)(param_1 + 0xc0);
        if (pbVar12 < *(byte **)(param_1 + 200)) {
          bVar14 = *pbVar12;
          *(byte **)(param_1 + 0xc0) = pbVar12 + 1;
          param_2[0xb] = (uint)bVar14;
          *(undefined1 *)((longlong)param_2 + (ulonglong)bVar14 * 4 + 0x37) = 0;
        }
        else if (*(int *)(param_1 + 0x30) == 0) {
          param_2[0xb] = 0;
          *(undefined1 *)((longlong)param_2 + 0x37) = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          bVar14 = **(byte **)(param_1 + 0xc0);
          *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
          param_2[0xb] = (uint)bVar14;
          *(undefined1 *)((longlong)param_2 + (ulonglong)bVar14 * 4 + 0x37) = 0;
        }
      }
LAB_1e5dcf0c660:
      pbVar12 = *(byte **)(param_1 + 0xc0);
      if (pbVar12 < *(byte **)(param_1 + 200)) {
        bVar14 = *pbVar12;
      }
      else {
        if (*(int *)(param_1 + 0x30) == 0) goto LAB_1e5dcf0c460;
        FUN_1e5dcd2ef60(param_1);
        pbVar12 = *(byte **)(param_1 + 0xc0);
        bVar14 = *pbVar12;
      }
      pbVar12 = pbVar12 + 1;
      *(byte **)(param_1 + 0xc0) = pbVar12;
      if (bVar14 == 0) goto LAB_1e5dcf0c460;
      if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcf0c73c:
        *(byte **)(param_1 + 0xc0) = pbVar12 + bVar14;
      }
      else {
        iVar18 = *(int *)(param_1 + 200) - (int)pbVar12;
        if ((int)(uint)bVar14 <= iVar18) goto LAB_1e5dcf0c73c;
        *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
        (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),(uint)bVar14 - iVar18);
      }
      goto LAB_1e5dcf0c660;
    }
    if (bVar14 != 0) {
      if (*(longlong *)(param_1 + 0x10) != 0) {
        iVar18 = *(int *)(param_1 + 200) - (int)pbVar13;
        if (iVar18 < (int)(uint)bVar14) {
          *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
          (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),(uint)bVar14 - iVar18);
          goto LAB_1e5dcf0c460;
        }
      }
      *(byte **)(param_1 + 0xc0) = pbVar13 + bVar14;
    }
  }
  goto LAB_1e5dcf0c460;
}

