/* Ghidra decompilation of payload RVA 0x4D46D0.
   Recorded boundary 639 bytes; Ghidra body 639 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d46d0(uint param_1,byte *param_2,uint param_3,char *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint auStackX_8 [2];
  
  iVar9 = 0;
  *param_4 = '\0';
  if (-1 < *(char *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_1 >> 6) * 8) + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48)) {
    return 0;
  }
  if ((param_3 & 0x74000) == 0) {
    auStackX_8[0] = 0;
    iVar2 = FUN_004d9d74(auStackX_8);
    if (iVar2 != 0) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar7 = (*pcVar1)();
      return uVar7;
    }
    if ((auStackX_8[0] & 0x74000) == 0) {
      param_3 = param_3 | 0x4000;
    }
    else {
      param_3 = param_3 | auStackX_8[0] & 0x74000;
    }
  }
  uVar8 = param_3 & 0x74000;
  iVar2 = 2;
  if (uVar8 == 0x4000) {
    *param_4 = '\0';
  }
  else if ((uVar8 - 0x10000 & 0xffffbfff) == 0) {
    if ((param_3 & 0x301) == 0x301) goto LAB_004d4797;
  }
  else if ((uVar8 - 0x20000 & 0xffffbfff) == 0) {
LAB_004d4797:
    *param_4 = '\x02';
  }
  else if ((uVar8 - 0x40000 & 0xffffbfff) == 0) {
    *param_4 = '\x01';
  }
  if ((param_3 & 0x70000) == 0) {
    return 0;
  }
  if ((*param_2 & 0x40) != 0) {
    return 0;
  }
  uVar8 = *(uint *)(param_2 + 4) & 0xc0000000;
  if (uVar8 == 0x40000000) {
LAB_004d47db:
    iVar3 = *(int *)(param_2 + 8);
    if ((iVar3 != 1) && (iVar3 != 2)) {
      if ((iVar3 == 3) || (iVar3 == 4)) {
        lVar4 = FUN_004d7a2c(param_1,0,2);
        if (lVar4 != 0) {
          lVar4 = FUN_004d7a2c(param_1,0,0);
          if (lVar4 == -1) goto LAB_004d4844;
          if ((*(uint *)(param_2 + 4) & 0x80000000) == 0) {
            return 0;
          }
          goto LAB_004d4859;
        }
      }
      else if (iVar3 != 5) {
        return 0;
      }
    }
    if (*param_4 == '\x01') {
      iVar2 = 3;
      auStackX_8[0] = 0xbfbbef;
    }
    else {
      if (*param_4 != '\x02') {
        return 0;
      }
      auStackX_8[0] = 0xfeff;
    }
    while (iVar3 = FUN_004db160(param_1,(longlong)auStackX_8 + (longlong)iVar9,iVar2 - iVar9),
          iVar3 != -1) {
      iVar9 = iVar9 + iVar3;
      if (iVar2 <= iVar9) {
        return 0;
      }
    }
    goto LAB_004d4844;
  }
  if (uVar8 != 0x80000000) {
    if (uVar8 != 0xc0000000) {
      return 0;
    }
    goto LAB_004d47db;
  }
LAB_004d4859:
  auStackX_8[0] = 0;
  iVar9 = FUN_004da4d4(param_1,auStackX_8,3);
  if (iVar9 == -1) goto LAB_004d4844;
  if (iVar9 == 2) {
LAB_004d4892:
    if ((auStackX_8[0] & 0xffff) == 0xfffe) {
      puVar6 = (undefined4 *)FUN_004c5c70();
      *puVar6 = 0x16;
      goto LAB_004d4844;
    }
    if ((auStackX_8[0] & 0xffff) == 0xfeff) {
      lVar4 = FUN_004d7a2c(param_1,2,0);
      if (lVar4 != -1) {
        *param_4 = '\x02';
        return 0;
      }
      goto LAB_004d4844;
    }
  }
  else if (iVar9 == 3) {
    if (auStackX_8[0] == 0xbfbbef) {
      *param_4 = '\x01';
      return 0;
    }
    goto LAB_004d4892;
  }
  lVar4 = FUN_004d7a2c(param_1,0,0);
  if (lVar4 != -1) {
    return 0;
  }
LAB_004d4844:
  puVar5 = (uint *)FUN_004c5c70();
  return (ulonglong)*puVar5;
}

