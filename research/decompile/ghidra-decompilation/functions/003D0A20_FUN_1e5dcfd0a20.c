/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd0a20
 * RVA: 0x3D0A20
 * Ghidra symbol: FUN_1e5dcfd0a20
 * Signature: undefined FUN_1e5dcfd0a20(void)
 */

uint FUN_1e5dcfd0a20(longlong *param_1,int *param_2,byte param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  lVar2 = param_1[3];
  uVar5 = 0;
  uVar6 = (uint)param_3 + *param_2;
  uVar11 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar2 + 0xc),*(undefined1 *)(lVar2 + 0xd)),
                             *(undefined1 *)(lVar2 + 0xe)),*(undefined1 *)(lVar2 + 0xf));
  if (uVar11 != 0) {
    uVar9 = 0;
    uVar8 = uVar11;
    do {
      uVar10 = uVar8 + uVar9 >> 1;
      uVar1 = uVar10 + 1;
      lVar7 = (ulonglong)(uVar10 * 0xc) + lVar2;
      uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x14),*(undefined1 *)(lVar7 + 0x15)
                                        ),*(undefined1 *)(lVar7 + 0x16)),
                       *(undefined1 *)(lVar7 + 0x17));
      uVar3 = uVar10;
      if ((CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x10),*(undefined1 *)(lVar7 + 0x11)),
                             *(undefined1 *)(lVar7 + 0x12)),*(undefined1 *)(lVar7 + 0x13)) <= uVar6)
         && (uVar3 = uVar8, uVar9 = uVar1, uVar6 <= uVar4)) {
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x18),
                                           *(undefined1 *)(lVar7 + 0x19)),
                                  *(undefined1 *)(lVar7 + 0x1a)),*(undefined1 *)(lVar7 + 0x1b));
        break;
      }
      uVar8 = uVar3;
    } while (uVar9 < uVar8);
    if (param_3 == 0) {
      return uVar5;
    }
    if ((uVar6 <= uVar4) || (uVar10 = uVar1, uVar1 != uVar11)) {
      *(undefined1 *)(param_1 + 5) = 1;
      *(uint *)((longlong)param_1 + 0x2c) = uVar6;
      *(uint *)((longlong)param_1 + 0x34) = uVar10;
      uVar6 = 0;
      if (uVar5 < *(uint *)(*param_1 + 0x10)) {
        uVar6 = uVar5;
      }
      if (uVar6 == 0) {
        FUN_1e5dcfd0ba0(param_1);
        if ((char)param_1[5] != '\0') {
          uVar5 = *(uint *)(param_1 + 6);
          *param_2 = *(int *)((longlong)param_1 + 0x2c);
          return uVar5;
        }
      }
      else {
        *(uint *)(param_1 + 6) = uVar6;
      }
      *param_2 = *(int *)((longlong)param_1 + 0x2c);
      return uVar6;
    }
  }
  return 0;
}

