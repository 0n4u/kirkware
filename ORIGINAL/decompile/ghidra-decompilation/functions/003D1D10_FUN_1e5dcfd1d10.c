/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd1d10
 * RVA: 0x3D1D10
 * Ghidra symbol: FUN_1e5dcfd1d10
 * Signature: undefined FUN_1e5dcfd1d10(void)
 */

ulonglong FUN_1e5dcfd1d10(longlong param_1,uint param_2,uint param_3,longlong param_4,
                         undefined8 param_5,short *param_6,undefined1 param_7)

{
  short sVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort local_res10 [4];
  short local_res18;
  
  iVar11 = 0;
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x488) + (ulonglong)param_2 * 4);
  param_6[0] = 0;
  param_6[1] = 0;
  lVar9 = (ulonglong)(uint)(iVar7 * 4) + *(longlong *)(param_1 + 0x470);
  uVar10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar9 + 8),*(undefined1 *)(lVar9 + 9)),
                             *(undefined1 *)(lVar9 + 10)),*(undefined1 *)(lVar9 + 0xb));
  if (param_3 <= *(uint *)(param_1 + 0x10)) {
    do {
      if ((*(uint *)(param_1 + 0x4dc) <= uVar10) ||
         (*(uint *)(param_1 + 0x4dc) - uVar10 < param_3 * 4 + 0xc)) {
        return 3;
      }
      uVar8 = FUN_1e5dcf7aad0(param_4,*(int *)(param_1 + 0x4d8) + 4 + param_3 * 4 + uVar10);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar8 = FUN_1e5dcf79e20(param_4,8);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar5 = FUN_1e5dcf7a060(param_4);
      uVar6 = FUN_1e5dcf7a060(param_4);
      FUN_1e5dcf79f60(param_4);
      if (uVar5 == uVar6) {
        return 0x9d;
      }
      if (uVar6 <= uVar5) {
        return 3;
      }
      uVar12 = uVar6 - uVar5;
      if (uVar12 < 8) {
        return 3;
      }
      if (*(int *)(param_1 + 0x4dc) - uVar10 < uVar6) {
        return 3;
      }
      uVar8 = FUN_1e5dcf7aad0(param_4,uVar5 + uVar10 + *(int *)(param_1 + 0x4d8));
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar8 = FUN_1e5dcf79e20(param_4,uVar12);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      sVar3 = FUN_1e5dcf7a100(param_4);
      local_res18 = FUN_1e5dcf7a100(param_4);
      iVar7 = FUN_1e5dcf7a060(param_4);
      psVar2 = param_6;
      if (iVar7 != 0x64757065) {
        if (iVar7 != 0x6a706720) {
          if (iVar7 == 0x706e6720) {
            uVar10 = FUN_1e5dcfcb050(*(undefined8 *)(param_1 + 0x78),0,0,0x20,param_6,
                                     *(undefined8 *)(param_4 + 0x30),*(undefined8 *)(param_4 + 0x38)
                                     ,uVar12 - 8,1,param_7);
            FUN_1e5dcf79f60(param_4);
            if (uVar10 == 0) {
              FUN_1e5dcfca800(param_1,0,param_3,&param_6,local_res10);
              psVar2[6] = local_res18;
              psVar2[3] = local_res18 + *psVar2;
              psVar2[2] = sVar3;
              psVar2[5] = sVar3;
              iVar7 = (uint)*(ushort *)(*(longlong *)(param_1 + 0x80) + 0x18) * (uint)local_res10[0]
              ;
              uVar4 = *(ushort *)(param_1 + 0x112);
              psVar2[4] = (short)(iVar7 / (int)(uint)uVar4);
              if (*(char *)(param_1 + 400) == '\0') {
                if (*(short *)(param_1 + 0x208) == -1) {
                  sVar3 = *(short *)(param_1 + 0x13e);
                  sVar1 = *(short *)(param_1 + 0x13c);
                }
                else {
                  sVar3 = *(short *)(param_1 + 0x250);
                  sVar1 = *(short *)(param_1 + 0x24e);
                }
                local_res10[0] = sVar3 - sVar1;
                if (-1 < (int)sVar1 - (int)sVar3) {
                  local_res10[0] = sVar1 - sVar3;
                }
              }
              else {
                FUN_1e5dcfca800(param_1,CONCAT71((uint7)((ulonglong)
                                                         ((longlong)iVar7 %
                                                         (longlong)(int)(uint)uVar4) >> 8) &
                                                 0xffffff,1),param_3,&param_6,local_res10);
              }
              psVar2[7] = (short)((int)((uint)*(ushort *)(*(longlong *)(param_1 + 0x80) + 0x18) *
                                       (uint)local_res10[0]) /
                                 (int)(uint)*(ushort *)(param_1 + 0x112));
              return 0;
            }
            return (ulonglong)uVar10;
          }
          if ((iVar7 != 0x7267626c) && (iVar7 != 0x74696666)) {
            FUN_1e5dcf79f60(param_4);
            return 7;
          }
        }
        FUN_1e5dcf79f60(param_4);
        return 2;
      }
      if (3 < iVar11) {
        FUN_1e5dcf79f60(param_4);
        return 3;
      }
      uVar4 = FUN_1e5dcf7a100();
      param_3 = (uint)uVar4;
      FUN_1e5dcf79f60(param_4);
      iVar11 = iVar11 + 1;
    } while ((uint)uVar4 <= *(uint *)(param_1 + 0x10));
  }
  return 6;
}

