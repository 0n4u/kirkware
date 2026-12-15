/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce701d0
 * RVA: 0x2701D0
 * Ghidra symbol: FUN_1e5dce701d0
 * Signature: undefined FUN_1e5dce701d0(void)
 */

ulonglong FUN_1e5dce701d0(longlong *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *local_38;
  undefined8 local_30;
  
  pbVar11 = (byte *)(param_1[0x10] + 1);
  param_1[0x10] = (longlong)pbVar11;
  if (pbVar11 == (byte *)param_1[0xf]) {
    uVar8 = FUN_1e5dce6e650(param_1,8,(longlong)pbVar11 - param_1[0xe]);
    return uVar8 & 0xffffffffffffff00;
  }
  lVar4 = *param_1;
  uVar2 = *(uint *)(lVar4 + 0x28);
  if (((uVar2 & 0x203) == 0) || ((uVar2 & 0x1003) == 0x1001)) {
    cVar1 = *(char *)(*(longlong *)param_1[1] + 4 + (ulonglong)*pbVar11);
    if (cVar1 == '\b') {
      uVar8 = FUN_1e5dce755e0(param_1);
      return uVar8;
    }
    if (cVar1 == '\x06') {
      uVar8 = FUN_1e5dce773a0(param_1);
      return uVar8;
    }
  }
  iVar13 = 0;
  if ((uVar2 >> 0x16 & 1) == 0) {
    *(int *)(param_1 + 0x11) = (int)param_1[0x11] + 1;
    iVar13 = (int)param_1[0x11];
    if ((*(uint *)(lVar4 + 0x28) & 0x800000) != 0) {
      local_30 = 0;
      local_38 = pbVar11 + (-1 - param_1[0xe]);
      plVar5 = *(longlong **)(lVar4 + 0x180);
      if (plVar5 == *(longlong **)(lVar4 + 0x188)) {
        FUN_1e5dcd0ac80(lVar4 + 0x178,plVar5,&local_38);
      }
      else {
        *plVar5 = (longlong)local_38;
        plVar5[1] = 0;
        *(longlong *)(lVar4 + 0x180) = *(longlong *)(lVar4 + 0x180) + 0x10;
      }
    }
  }
  lVar9 = FUN_1e5dce6f290(param_1,0,0x18);
  *(int *)(lVar9 + 0x10) = iVar13;
  *(byte *)(lVar9 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
  lVar4 = param_1[0x14];
  lVar10 = *param_1;
  lVar6 = *(longlong *)(lVar10 + 0x160);
  *(ulonglong *)(lVar10 + 0x168) =
       ((*(longlong *)(lVar10 + 0x168) - lVar6) + 7U & 0xfffffffffffffff8) + lVar6;
  lVar10 = *param_1;
  lVar7 = param_1[0x15];
  uVar3 = *(undefined4 *)((longlong)param_1 + 0x8c);
  param_1[0x14] = *(longlong *)(lVar10 + 0x168) - *(longlong *)(lVar10 + 0x160);
  uVar2 = *(uint *)(lVar10 + 0x28);
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0xffffffff;
  FUN_1e5dce6e710(param_1);
  uVar8 = FUN_1e5dce6ef10(param_1,lVar9 - lVar6);
  if ((char)uVar8 != '\0') {
    uVar12 = uVar2 & 0x100000;
    if ((char)param_1[0x15] != '\0') {
      lVar10 = FUN_1e5dce6f290(param_1,0x1c,0x18);
      *(bool *)(lVar10 + 0x10) = uVar12 != 0;
    }
    *(uint *)(*param_1 + 0x28) = uVar2;
    if ((bool)(char)param_1[3] != (uVar12 != 0)) {
      *(bool *)(param_1 + 3) = uVar12 != 0;
    }
    pbVar11 = (byte *)param_1[0x10];
    *(char *)(param_1 + 0x15) = (char)lVar7;
    *(undefined4 *)((longlong)param_1 + 0x8c) = uVar3;
    if (pbVar11 == (byte *)param_1[0xf]) {
      uVar8 = FUN_1e5dce6e650(param_1,8,param_1[0xf] - param_1[0xe]);
    }
    else {
      uVar8 = *(ulonglong *)param_1[1];
      if (*(char *)(uVar8 + 4 + (ulonglong)*pbVar11) == '\x02') {
        if ((iVar13 != 0) && (lVar10 = *param_1, (*(uint *)(lVar10 + 0x28) & 0x800000) != 0)) {
          if ((ulonglong)(*(longlong *)(lVar10 + 0x180) - *(longlong *)(lVar10 + 0x178) >> 4) <=
              (ulonglong)(iVar13 - 1)) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dccd2c60();
          }
          *(longlong *)(*(longlong *)(lVar10 + 0x178) + 8 + (ulonglong)(iVar13 - 1) * 0x10) =
               (longlong)pbVar11 - param_1[0xe];
        }
        param_1[0x10] = param_1[0x10] + 1;
        lVar10 = FUN_1e5dce6f290(param_1,1,0x18);
        *(int *)(lVar10 + 0x10) = iVar13;
        *(byte *)(lVar10 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
        param_1[0x14] = lVar4;
        param_1[0x13] = lVar9 - lVar6;
        return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
      }
    }
  }
  return uVar8 & 0xffffffffffffff00;
}

