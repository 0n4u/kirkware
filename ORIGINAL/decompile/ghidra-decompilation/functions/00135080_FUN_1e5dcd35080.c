/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd35080
 * RVA: 0x135080
 * Ghidra symbol: FUN_1e5dcd35080
 * Signature: undefined FUN_1e5dcd35080(void)
 */

undefined8 FUN_1e5dcd35080(longlong param_1,byte *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  uint local_58 [16];
  
  iVar9 = 0;
  local_68 = 0;
  iVar8 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_1e5dd16b110(0,0,0x400);
  if (0 < (int)param_3) {
    uVar7 = (ulonglong)param_3;
    pbVar6 = param_2;
    do {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      piVar1 = (int *)((longlong)&local_a8 + (ulonglong)bVar2 * 4);
      *piVar1 = *piVar1 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  local_a8 = local_a8 & 0xffffffff00000000;
  uVar4 = 1;
  do {
    if (1 << ((byte)uVar4 & 0x1f) < *(int *)((longlong)&local_a8 + (ulonglong)uVar4 * 4)) {
      return 0;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x10);
  uVar4 = 0;
  iVar12 = 1;
  iVar13 = 0xf;
  while( true ) {
    lVar11 = (longlong)iVar12;
    iVar3 = *(int *)((longlong)&local_a8 + lVar11 * 4);
    local_58[lVar11] = uVar4;
    *(short *)(param_1 + 0x400 + lVar11 * 2) = (short)uVar4;
    iVar10 = uVar4 + iVar3;
    *(short *)(param_1 + 0x464 + lVar11 * 2) = (short)iVar8;
    if ((iVar3 != 0) && (1 << ((byte)iVar12 & 0x1f) <= iVar10 + -1)) break;
    uVar4 = iVar10 * 2;
    iVar8 = iVar8 + iVar3;
    *(int *)(param_1 + 0x420 + lVar11 * 4) = iVar10 << ((byte)iVar13 & 0x1f);
    iVar12 = iVar12 + 1;
    iVar13 = iVar13 + -1;
    if (iVar13 < 1) {
      *(undefined4 *)(param_1 + 0x460) = 0x10000;
      if (0 < (int)param_3) {
        do {
          bVar2 = *param_2;
          uVar7 = (ulonglong)bVar2;
          if (bVar2 != 0) {
            uVar4 = local_58[uVar7];
            lVar11 = (longlong)
                     (int)(uVar4 + ((uint)*(ushort *)(param_1 + 0x464 + uVar7 * 2) -
                                   (uint)*(ushort *)(param_1 + 0x400 + uVar7 * 2)));
            *(byte *)(lVar11 + 0x484 + param_1) = bVar2;
            *(ushort *)(param_1 + 0x5a4 + lVar11 * 2) = (ushort)iVar9;
            if ((bVar2 < 10) &&
               (uVar5 = (int)uVar4 >> 1 & 0x5555U | (uVar4 & 0x5555) * 2,
               uVar5 = uVar5 >> 2 & 0x3333 | (uVar5 & 0x3333) << 2,
               uVar5 = uVar5 >> 4 & 0xf0f | (uVar5 & 0xf0f) << 4,
               iVar8 = (int)((uVar5 & 0xff) << 8 | uVar5 >> 8) >> (0x10 - bVar2 & 0x1f),
               iVar8 < 0x200)) {
              do {
                lVar11 = (longlong)iVar8;
                iVar8 = iVar8 + (1 << (bVar2 & 0x1f));
                *(ushort *)(param_1 + lVar11 * 2) = (ushort)bVar2 << 9 | (ushort)iVar9;
              } while (iVar8 < 0x200);
            }
            local_58[uVar7] = uVar4 + 1;
          }
          iVar9 = iVar9 + 1;
          param_2 = param_2 + 1;
        } while (iVar9 < (int)param_3);
      }
      return 1;
    }
  }
  return 0;
}

