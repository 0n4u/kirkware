/* Ghidra decompilation of payload RVA 0x4D96B8.
   Recorded boundary 705 bytes; Ghidra body 705 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004d96b8(uint *param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  char *pcVar11;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[1] = _DAT_007e6320;
  cVar6 = *param_2;
  while (cVar6 == ' ') {
    param_2 = param_2 + 1;
    cVar6 = *param_2;
  }
  if (cVar6 == 'a') {
    *param_1 = 0x109;
LAB_004d9718:
    param_1[1] = 2;
  }
  else {
    if (cVar6 != 'r') {
      if (cVar6 != 'w') goto LAB_004d9956;
      *param_1 = 0x301;
      goto LAB_004d9718;
    }
    param_1[1] = 1;
  }
  param_2 = param_2 + 1;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  bVar5 = false;
  bVar4 = true;
LAB_004d972c:
  if (*param_2 == '\0') goto LAB_004d987b;
  cVar6 = *param_2;
  if (cVar6 < 'T') {
    if (cVar6 == 'S') {
      if (bVar1) goto LAB_004d985d;
      *param_1 = *param_1 | 0x20;
LAB_004d97de:
      bVar1 = true;
      bVar4 = true;
      goto LAB_004d9869;
    }
    if (cVar6 == ' ') goto LAB_004d9869;
    if (cVar6 == '+') {
      if (!bVar2) {
        bVar2 = true;
        if ((*param_1 & 2) == 0) {
          bVar4 = true;
          *param_1 = *param_1 & 0xfffffffe | 2;
          param_1[1] = param_1[1] & 0xfffffffc | 4;
          goto LAB_004d9869;
        }
      }
    }
    else if (cVar6 == ',') {
      bVar5 = true;
    }
    else {
      if (cVar6 != 'D') {
        if (cVar6 == 'N') {
          *param_1 = *param_1 | 0x80;
LAB_004d9867:
          bVar4 = true;
          goto LAB_004d9869;
        }
        if (cVar6 == 'R') {
          if (!bVar1) {
            *param_1 = *param_1 | 0x10;
            goto LAB_004d97de;
          }
          goto LAB_004d985d;
        }
        goto LAB_004d9956;
      }
      if ((*param_1 & 0x40) == 0) {
        uVar7 = *param_1 | 0x40;
        goto LAB_004d9865;
      }
    }
  }
  else if (cVar6 == 'T') {
    if ((*param_1 >> 0xc & 1) == 0) {
      uVar7 = *param_1 | 0x1000;
      goto LAB_004d9865;
    }
  }
  else if (cVar6 == 'b') {
    if ((*param_1 & 0xc000) == 0) {
      uVar7 = *param_1 | 0x8000;
      goto LAB_004d9865;
    }
  }
  else if (cVar6 == 'c') {
    if (!bVar3) {
      param_1[1] = param_1[1] | 0x800;
LAB_004d983e:
      bVar3 = true;
      bVar4 = true;
      goto LAB_004d9869;
    }
  }
  else if (cVar6 == 'n') {
    if (!bVar3) {
      param_1[1] = param_1[1] & 0xfffff7ff;
      goto LAB_004d983e;
    }
  }
  else if (cVar6 == 't') {
    if ((*param_1 & 0xc000) == 0) {
      uVar7 = *param_1 | 0x4000;
      goto LAB_004d9865;
    }
  }
  else {
    if (cVar6 != 'x') goto LAB_004d9956;
    if ((*param_1 >> 9 & 1) != 0) {
      uVar7 = *param_1 | 0x400;
LAB_004d9865:
      *param_1 = uVar7;
      goto LAB_004d9867;
    }
  }
LAB_004d985d:
  bVar4 = false;
LAB_004d9869:
  param_2 = param_2 + bVar4;
  if (!bVar4) goto LAB_004d987b;
  goto LAB_004d972c;
LAB_004d987b:
  pcVar11 = param_2 + 1;
  if (!bVar5) {
    pcVar11 = param_2;
  }
  for (; *pcVar11 == ' '; pcVar11 = pcVar11 + 1) {
  }
  if (bVar5) {
    iVar8 = FUN_0056be50(pcVar11,0x5f6a70,3);
    if (iVar8 != 0) goto LAB_004d9956;
    for (pcVar11 = pcVar11 + 3; *pcVar11 == ' '; pcVar11 = pcVar11 + 1) {
    }
    if (*pcVar11 != '=') goto LAB_004d9956;
    do {
      pcVar11 = pcVar11 + 1;
    } while (*pcVar11 == ' ');
    lVar10 = 5;
    iVar8 = FUN_004ea160(pcVar11,0x5f6a74,5);
    if (iVar8 == 0) {
      *param_1 = *param_1 | 0x40000;
    }
    else {
      lVar10 = 8;
      iVar8 = FUN_004ea160(pcVar11,0x5f6a80,8);
      if (iVar8 == 0) {
        *param_1 = *param_1 | 0x20000;
      }
      else {
        lVar10 = 7;
        iVar8 = FUN_004ea160(pcVar11,0x5f6a88,7);
        if (iVar8 != 0) goto LAB_004d9956;
        *param_1 = *param_1 | 0x10000;
      }
    }
    for (pcVar11 = pcVar11 + lVar10; cVar6 = *pcVar11, cVar6 == ' '; pcVar11 = pcVar11 + 1) {
    }
  }
  else {
    cVar6 = *pcVar11;
  }
  if (cVar6 == '\0') {
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
LAB_004d9956:
  puVar9 = (undefined4 *)FUN_004c5c70();
  *puVar9 = 0x16;
  FUN_004c1fd4();
  return param_1;
}

