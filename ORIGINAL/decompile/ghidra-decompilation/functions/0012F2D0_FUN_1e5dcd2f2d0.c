/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2f2d0
 * RVA: 0x12F2D0
 * Ghidra symbol: FUN_1e5dcd2f2d0
 * Signature: undefined FUN_1e5dcd2f2d0(void)
 */

longlong FUN_1e5dcd2f2d0(longlong param_1,ulonglong param_2,int param_3,uint param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  
  iVar7 = (int)param_2;
  if (param_3 == iVar7) {
    return param_1;
  }
  if ((((((-1 < param_3) && (-1 < (int)param_4)) &&
        ((param_4 == 0 ||
         (param_2 = 0x7fffffff % (ulonglong)param_4,
         param_3 <= (int)(0x7fffffff / (ulonglong)param_4))))) &&
       ((iVar6 = param_3 * param_4, -1 < iVar6 && (-1 < (int)param_5)))) &&
      ((param_5 == 0 ||
       (param_2 = 0x7fffffff % (ulonglong)param_5, iVar6 <= (int)(0x7fffffff / (ulonglong)param_5)))
      )) && (lVar4 = _malloc_base((longlong)(int)(iVar6 * param_5),param_2), lVar4 != 0)) {
    iVar6 = 0;
    if (0 < (int)param_5) {
      iVar10 = param_4 - 1;
      do {
        pbVar9 = (byte *)((ulonglong)(iVar6 * iVar7 * param_4) + param_1);
        pbVar5 = (byte *)((ulonglong)(iVar6 * param_3 * param_4) + lVar4);
        switch(iVar7 * 8 + -10 + param_3) {
        case 0:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            pbVar5[1] = 0xff;
            pbVar5 = pbVar5 + 2;
          }
          break;
        case 1:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            bVar1 = *pbVar9;
            pbVar5[2] = bVar1;
            pbVar9 = pbVar9 + 1;
            pbVar5[1] = bVar1;
            *pbVar5 = bVar1;
            pbVar5 = pbVar5 + 3;
          }
          break;
        case 2:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            bVar1 = *pbVar9;
            pbVar5[2] = bVar1;
            pbVar9 = pbVar9 + 1;
            pbVar5[1] = bVar1;
            *pbVar5 = bVar1;
            pbVar5[3] = 0xff;
            pbVar5 = pbVar5 + 4;
          }
          break;
        default:
          thunk_FUN_1e5dd0e06e0(param_1);
          thunk_FUN_1e5dd0e06e0(lVar4);
          return 0;
        case 7:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = *pbVar9;
            pbVar5 = pbVar5 + 1;
            pbVar9 = pbVar9 + 2;
          }
          break;
        case 9:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            bVar1 = *pbVar9;
            pbVar5[2] = bVar1;
            pbVar9 = pbVar9 + 2;
            pbVar5[1] = bVar1;
            *pbVar5 = bVar1;
            pbVar5 = pbVar5 + 3;
          }
          break;
        case 10:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            bVar1 = *pbVar9;
            pbVar5[2] = bVar1;
            pbVar5[1] = bVar1;
            *pbVar5 = bVar1;
            pbVar5[3] = pbVar9[1];
            pbVar9 = pbVar9 + 2;
            pbVar5 = pbVar5 + 4;
          }
          break;
        case 0xf:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = (byte)((uint)pbVar9[1] * 0x96 + (uint)pbVar9[2] * 0x1d + (uint)*pbVar9 * 0x4d
                            >> 8);
            pbVar9 = pbVar9 + 3;
            pbVar5 = pbVar5 + 1;
          }
          break;
        case 0x10:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            bVar1 = pbVar9[1];
            bVar2 = pbVar9[2];
            bVar3 = *pbVar9;
            pbVar5[1] = 0xff;
            *pbVar5 = (byte)((uint)bVar1 * 0x96 + (uint)bVar2 * 0x1d + (uint)bVar3 * 0x4d >> 8);
            pbVar9 = pbVar9 + 3;
            pbVar5 = pbVar5 + 2;
          }
          break;
        case 0x12:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = *pbVar9;
            pbVar5[1] = pbVar9[1];
            pbVar5[2] = pbVar9[2];
            pbVar5[3] = 0xff;
            pbVar9 = pbVar9 + 3;
            pbVar5 = pbVar5 + 4;
          }
          break;
        case 0x17:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = (byte)((uint)pbVar9[1] * 0x96 + (uint)pbVar9[2] * 0x1d + (uint)*pbVar9 * 0x4d
                            >> 8);
            pbVar9 = pbVar9 + 4;
            pbVar5 = pbVar5 + 1;
          }
          break;
        case 0x18:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = (byte)((uint)pbVar9[1] * 0x96 + (uint)pbVar9[2] * 0x1d + (uint)*pbVar9 * 0x4d
                            >> 8);
            pbVar5[1] = pbVar9[3];
            pbVar9 = pbVar9 + 4;
            pbVar5 = pbVar5 + 2;
          }
          break;
        case 0x19:
          for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
            *pbVar5 = *pbVar9;
            pbVar5[1] = pbVar9[1];
            pbVar5[2] = pbVar9[2];
            pbVar9 = pbVar9 + 4;
            pbVar5 = pbVar5 + 3;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)param_5);
    }
    thunk_FUN_1e5dd0e06e0(param_1);
    return lVar4;
  }
  thunk_FUN_1e5dd0e06e0(param_1);
  return 0;
}

