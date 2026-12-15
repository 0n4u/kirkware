/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd0760
 * RVA: 0x3D0760
 * Ghidra symbol: FUN_1e5dcfd0760
 * Signature: undefined FUN_1e5dcfd0760(void)
 */

uint FUN_1e5dcfd0760(longlong *param_1,int *param_2,byte param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  lVar1 = param_1[3];
  uVar9 = (uint)param_3 + *param_2;
  uVar5 = 0;
  uVar8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 0xc),*(undefined1 *)(lVar1 + 0xd)),
                            *(undefined1 *)(lVar1 + 0xe)),*(undefined1 *)(lVar1 + 0xf));
  if (uVar8 != 0) {
    uVar6 = 0;
    uVar10 = uVar8;
    do {
      uVar3 = uVar10 + uVar6 >> 1;
      lVar7 = (ulonglong)(uVar3 * 0xc) + lVar1;
      uVar11 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x10),
                                          *(undefined1 *)(lVar7 + 0x11)),
                                 *(undefined1 *)(lVar7 + 0x12)),*(undefined1 *)(lVar7 + 0x13));
      uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x14),*(undefined1 *)(lVar7 + 0x15)
                                        ),*(undefined1 *)(lVar7 + 0x16)),
                       *(undefined1 *)(lVar7 + 0x17));
      uVar2 = uVar3;
      if (uVar11 <= uVar9) {
        if (uVar9 <= uVar4) {
          uVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x18),
                                             *(undefined1 *)(lVar7 + 0x19)),
                                    *(undefined1 *)(lVar7 + 0x1a)),*(undefined1 *)(lVar7 + 0x1b));
          uVar5 = 0;
          if (uVar6 <= (uVar11 - uVar9) - 1) {
            uVar5 = (uVar6 - uVar11) + uVar9;
          }
          break;
        }
        uVar6 = uVar3 + 1;
        uVar2 = uVar10;
      }
      uVar10 = uVar2;
    } while (uVar6 < uVar10);
    if (param_3 == 0) {
      return uVar5;
    }
    if ((uVar9 <= uVar4) || (uVar3 = uVar3 + 1, uVar3 != uVar8)) {
      *(undefined1 *)(param_1 + 5) = 1;
      *(uint *)((longlong)param_1 + 0x2c) = uVar9;
      *(uint *)((longlong)param_1 + 0x34) = uVar3;
      uVar8 = 0;
      if (uVar5 < *(uint *)(*param_1 + 0x10)) {
        uVar8 = uVar5;
      }
      if (uVar8 == 0) {
        FUN_1e5dcfd08f0(param_1);
        if ((char)param_1[5] != '\0') {
          uVar5 = *(uint *)(param_1 + 6);
          *param_2 = *(int *)((longlong)param_1 + 0x2c);
          return uVar5;
        }
      }
      else {
        *(uint *)(param_1 + 6) = uVar8;
      }
      *param_2 = *(int *)((longlong)param_1 + 0x2c);
      return uVar8;
    }
  }
  return 0;
}

