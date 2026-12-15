/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2f780
 * RVA: 0x12F780
 * Ghidra symbol: FUN_1e5dcd2f780
 * Signature: undefined FUN_1e5dcd2f780(void)
 */

longlong FUN_1e5dcd2f780(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_3 != param_2) {
    lVar4 = _malloc_base(param_3 * param_4 * param_5 * 2);
    if (lVar4 == 0) {
      thunk_FUN_1e5dd0e06e0(param_1);
      lVar4 = 0;
    }
    else {
      iVar6 = 0;
      if (0 < param_5) {
        iVar7 = param_4 + -1;
        do {
          puVar1 = (ushort *)(param_1 + (ulonglong)(uint)(iVar6 * param_2 * param_4) * 2);
          puVar2 = (ushort *)(lVar4 + (ulonglong)(uint)(iVar6 * param_3 * param_4) * 2);
          switch(param_2 * 8 + -10 + param_3) {
          case 0:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = *puVar1;
              puVar1 = puVar1 + 1;
              puVar2[1] = 0xffff;
              puVar2 = puVar2 + 2;
            }
            break;
          case 1:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              uVar3 = *puVar1;
              puVar2[2] = uVar3;
              puVar1 = puVar1 + 1;
              puVar2[1] = uVar3;
              *puVar2 = uVar3;
              puVar2 = puVar2 + 3;
            }
            break;
          case 2:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              uVar3 = *puVar1;
              puVar2[2] = uVar3;
              puVar1 = puVar1 + 1;
              puVar2[1] = uVar3;
              *puVar2 = uVar3;
              puVar2[3] = 0xffff;
              puVar2 = puVar2 + 4;
            }
            break;
          default:
            thunk_FUN_1e5dd0e06e0(param_1);
            thunk_FUN_1e5dd0e06e0(lVar4);
            return 0;
          case 7:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = *puVar1;
              puVar2 = puVar2 + 1;
              puVar1 = puVar1 + 2;
            }
            break;
          case 9:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              uVar3 = *puVar1;
              puVar2[2] = uVar3;
              puVar1 = puVar1 + 2;
              puVar2[1] = uVar3;
              *puVar2 = uVar3;
              puVar2 = puVar2 + 3;
            }
            break;
          case 10:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              uVar3 = *puVar1;
              puVar2[2] = uVar3;
              puVar2[1] = uVar3;
              *puVar2 = uVar3;
              puVar2[3] = puVar1[1];
              puVar1 = puVar1 + 2;
              puVar2 = puVar2 + 4;
            }
            break;
          case 0xf:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = (ushort)((uint)puVar1[1] * 0x96 + (uint)puVar1[2] * 0x1d +
                                 (uint)*puVar1 * 0x4d >> 8);
              puVar1 = puVar1 + 3;
              puVar2 = puVar2 + 1;
            }
            break;
          case 0x10:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = (ushort)((uint)puVar1[1] * 0x96 + (uint)puVar1[2] * 0x1d +
                                 (uint)*puVar1 * 0x4d >> 8);
              puVar2[1] = 0xffff;
              puVar1 = puVar1 + 3;
              puVar2 = puVar2 + 2;
            }
            break;
          case 0x12:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = *puVar1;
              puVar2[1] = puVar1[1];
              puVar2[2] = puVar1[2];
              puVar2[3] = 0xffff;
              puVar1 = puVar1 + 3;
              puVar2 = puVar2 + 4;
            }
            break;
          case 0x17:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = (ushort)((uint)puVar1[1] * 0x96 + (uint)puVar1[2] * 0x1d +
                                 (uint)*puVar1 * 0x4d >> 8);
              puVar1 = puVar1 + 4;
              puVar2 = puVar2 + 1;
            }
            break;
          case 0x18:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = (ushort)((uint)puVar1[1] * 0x96 + (uint)puVar1[2] * 0x1d +
                                 (uint)*puVar1 * 0x4d >> 8);
              puVar2[1] = puVar1[3];
              puVar1 = puVar1 + 4;
              puVar2 = puVar2 + 2;
            }
            break;
          case 0x19:
            for (iVar5 = iVar7; -1 < iVar5; iVar5 = iVar5 + -1) {
              *puVar2 = *puVar1;
              puVar2[1] = puVar1[1];
              puVar2[2] = puVar1[2];
              puVar1 = puVar1 + 4;
              puVar2 = puVar2 + 3;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_5);
      }
      thunk_FUN_1e5dd0e06e0(param_1);
    }
    return lVar4;
  }
  return param_1;
}

