/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfafd90
 * RVA: 0x3AFD90
 * Ghidra symbol: FUN_1e5dcfafd90
 * Signature: undefined FUN_1e5dcfafd90(void)
 */

undefined8 FUN_1e5dcfafd90(longlong *param_1,byte *param_2,byte *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  if ((int)param_1[1] != 0) {
    *(undefined **)*param_1 = &DAT_1e5dd19c41c;
    *(undefined **)(*param_1 + 8) = &DAT_1e5dd19c41c;
    *(undefined **)(*param_1 + 0x10) = &DAT_1e5dd19c41c;
    *(undefined **)(*param_1 + 0x18) = &DAT_1e5dd19c41c;
    *(undefined **)(*param_1 + 0x20) = &DAT_1e5dd19c41c;
  }
  if ((param_4 == 0) || (*param_3 == 0)) {
    return 0;
  }
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return 6;
  }
  bVar1 = false;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  do {
    bVar4 = *param_2;
    if (bVar4 == 0) break;
    param_2 = param_2 + 1;
    if ((bVar4 == 0x2b) && (*param_2 == 0)) {
      bVar1 = true;
    }
    else {
      pbVar8 = (byte *)((longlong)&local_58 + (ulonglong)(bVar4 >> 3));
      *pbVar8 = *pbVar8 | (byte)(1 << (bVar4 & 7));
    }
  } while (param_2 != (byte *)0x0);
  iVar6 = 0;
  pbVar8 = param_3 + param_4;
  do {
    while( true ) {
      if ((pbVar8 <= param_3) || (*param_3 == 0)) {
        uVar2 = *(uint *)((longlong)param_1 + 0xc);
        if (*(uint *)(param_1 + 1) <= uVar2 + iVar6) {
          uVar3 = FUN_1e5dcfafcf0(param_1,uVar2 + iVar6 + 1);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar2 = *(uint *)((longlong)param_1 + 0xc);
        }
        if (iVar6 != 0) {
          *(undefined **)(*param_1 + (ulonglong)uVar2 * 8) = &DAT_1e5dd19c41c;
          *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
          uVar2 = *(uint *)((longlong)param_1 + 0xc);
        }
        *(undefined8 *)(*param_1 + (ulonglong)uVar2 * 8) = 0;
        return 0;
      }
      bVar4 = *param_3;
      pbVar5 = param_3;
      while ((bVar4 != 0 &&
             (((uint)(int)*(char *)((longlong)&local_58 + (ulonglong)(bVar4 >> 3)) >> (bVar4 & 7) &
              1) == 0))) {
        bVar4 = pbVar5[1];
        pbVar5 = pbVar5 + 1;
      }
      if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
         (uVar3 = FUN_1e5dcfafcf0(param_1,*(int *)((longlong)param_1 + 0xc) + 1), (int)uVar3 != 0))
      {
        return uVar3;
      }
      pbVar7 = &DAT_1e5dd19c41c;
      if (param_3 < pbVar5) {
        pbVar7 = param_3;
      }
      *(byte **)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 8) = pbVar7;
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
      bVar4 = *pbVar5;
      param_3 = pbVar5;
      if (bVar4 != 0) break;
LAB_1e5dcfaff3f:
      iVar6 = 0;
    }
    if (bVar1) {
      do {
        if (((uint)(int)*(char *)((longlong)&local_58 + (ulonglong)(bVar4 >> 3)) >> (bVar4 & 7) & 1)
            == 0) break;
        *param_3 = 0;
        param_3 = param_3 + 1;
        bVar4 = *param_3;
      } while (bVar4 != 0);
    }
    else {
      *pbVar5 = 0;
      param_3 = pbVar5 + 1;
    }
    if ((param_3 <= pbVar5) || (*param_3 != 0)) goto LAB_1e5dcfaff3f;
    iVar6 = 1;
  } while( true );
}

