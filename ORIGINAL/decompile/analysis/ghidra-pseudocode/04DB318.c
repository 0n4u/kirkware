/* Ghidra decompilation of payload RVA 0x4DB318.
   Recorded boundary 815 bytes; Ghidra body 815 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004db318(uint param_1,short *param_2,uint param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  short *psVar12;
  undefined8 uStack_70;
  int iStack_68;
  ulonglong uStack_60;
  undefined4 auStack_50 [4];
  
  iVar9 = 0;
  uVar11 = (ulonglong)param_3;
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == (short *)0x0) {
LAB_004db348:
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    FUN_004c1f1c(0,0,0,0,0,param_4);
    return -1;
  }
  uVar7 = (ulonglong)(param_1 & 0x3f);
  lVar10 = (longlong)(int)param_1 >> 6;
  cVar1 = *(char *)(*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x39 + uVar7 * 0x48);
  if (((byte)(cVar1 - 1U) < 2) && ((~param_3 & 1) == 0)) goto LAB_004db348;
  if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x38 + uVar7 * 0x48) & 0x20) != 0) {
    FUN_004d7ac8(param_1,0,2);
  }
  uStack_60 = 0;
  iVar5 = FUN_004d4150();
  if ((iVar5 == 0) ||
     (-1 < *(char *)(*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x38 + uVar7 * 0x48))) {
LAB_004db500:
    if (-1 < *(char *)(*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48)) {
      uStack_70 = 0;
      iStack_68 = 0;
      iVar5 = (*_DAT_0058f410)(*(undefined8 *)
                                (*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x28 +
                                (ulonglong)(param_1 & 0x3f) * 0x48),param_2,uVar11,
                               (longlong)&uStack_70 + 4,0);
      iVar9 = iStack_68;
      uVar7 = uStack_70;
      if (iVar5 == 0) {
        uVar6 = (*_DAT_0058f2f0)();
        uStack_70 = CONCAT44(uStack_70._4_4_,uVar6);
        iVar9 = iStack_68;
        uVar7 = uStack_70;
      }
      goto LAB_004db5b5;
    }
    if (cVar1 == '\0') {
      puVar8 = (ulonglong *)FUN_004dadc8(&uStack_70,param_1,param_2,uVar11);
    }
    else if (cVar1 == '\x01') {
      puVar8 = (ulonglong *)FUN_004dafec(&uStack_70,param_1,param_2,uVar11);
    }
    else {
      iVar9 = 0;
      uVar7 = uStack_60;
      if (cVar1 != '\x02') goto LAB_004db5b5;
      puVar8 = (ulonglong *)FUN_004daed0(&uStack_70,param_1,param_2,uVar11);
    }
  }
  else {
    if (*(char *)(param_4 + 0x28) == '\0') {
      FUN_004c5130();
    }
    if ((*(longlong *)(*(longlong *)(param_4 + 0x18) + 0x138) == 0) &&
       (*(char *)(*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x39 + uVar7 * 0x48) == '\0'))
    goto LAB_004db500;
    auStack_50[0] = 0;
    iVar5 = (*_DAT_0058f440)(*(undefined8 *)
                              (*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x28 + uVar7 * 0x48),
                             auStack_50);
    if (iVar5 == 0) goto LAB_004db500;
    if (cVar1 != '\0') {
      if ((cVar1 == '\x01') || (uVar7 = uStack_60, cVar1 == '\x02')) {
        uStack_70 = 0;
        uVar7 = uStack_70;
        if (param_2 < (short *)((longlong)param_2 + uVar11)) {
          uStack_70._4_4_ = 0;
          psVar12 = param_2;
          iVar5 = uStack_70._4_4_;
          do {
            sVar4 = *psVar12;
            sVar3 = FUN_004ea364(sVar4);
            if (sVar3 != sVar4) {
LAB_004db4c8:
              uVar6 = (*_DAT_0058f2f0)();
              uStack_70 = CONCAT44(uStack_70._4_4_,uVar6);
              uVar7 = uStack_70;
              break;
            }
            uStack_70 = CONCAT44(iVar5 + 2,(undefined4)uStack_70);
            iVar2 = iVar5 + 2;
            if (sVar4 == 10) {
              sVar4 = FUN_004ea364(0xd);
              if (sVar4 != 0xd) goto LAB_004db4c8;
              uStack_70 = CONCAT44(iVar5 + 3,(undefined4)uStack_70);
              iVar9 = iVar9 + 1;
              iVar2 = iVar5 + 3;
            }
            iVar5 = iVar2;
            psVar12 = psVar12 + 1;
            uVar7 = uStack_70;
          } while (psVar12 < (short *)((longlong)param_2 + uVar11));
        }
      }
      goto LAB_004db5b5;
    }
    puVar8 = (ulonglong *)FUN_004da934(&uStack_70,param_1,param_2,uVar11,param_4);
  }
  iVar9 = (int)puVar8[1];
  uVar7 = *puVar8;
LAB_004db5b5:
  uStack_60 = uVar7;
  iVar5 = (int)(uStack_60 >> 0x20);
  if (iVar5 != 0) {
    return iVar5 - iVar9;
  }
  if ((int)uStack_60 != 0) {
    if ((int)uStack_60 == 5) {
      *(undefined1 *)(param_4 + 0x30) = 1;
      *(undefined4 *)(param_4 + 0x2c) = 9;
      *(undefined1 *)(param_4 + 0x38) = 1;
      *(undefined4 *)(param_4 + 0x34) = 5;
      return -1;
    }
    FUN_004c5c28(uStack_60 & 0xffffffff,param_4);
    return -1;
  }
  if (((*(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar10 * 8) + 0x38 +
                 (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40) != 0) && ((char)*param_2 == '\x1a')) {
    return 0;
  }
  *(undefined4 *)(param_4 + 0x34) = 0;
  *(undefined1 *)(param_4 + 0x30) = 1;
  *(undefined4 *)(param_4 + 0x2c) = 0x1c;
  *(undefined1 *)(param_4 + 0x38) = 1;
  return -1;
}

