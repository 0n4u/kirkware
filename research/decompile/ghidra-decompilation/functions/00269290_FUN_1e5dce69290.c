/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce69290
 * RVA: 0x269290
 * Ghidra symbol: FUN_1e5dce69290
 * Signature: undefined FUN_1e5dce69290(void)
 */

void FUN_1e5dce69290(longlong *param_1,longlong *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined8 *puVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 local_38 [32];
  
  if ((*param_2 == 0) || (*(int *)(*param_2 + 0x2c) != 0)) {
    FUN_1e5dce44810(local_38,"Invalid regular expression object");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dce69e80(local_38);
  }
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x1000;
  lVar8 = param_1[4] - param_1[3];
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  lVar10 = *(longlong *)param_1[9];
  if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x38), lVar10 == 0)) {
    lVar10 = 1;
LAB_1e5dce69365:
    auVar4._8_8_ = 0;
    auVar4._0_8_ = SUB168(SEXT816(0x7fffffffffffffff),8);
    lVar5 = SUB168((auVar4 << 0x40 | ZEXT816(0x7fffffffffffffff)) / SEXT816(lVar8),0);
    if ((lVar5 < lVar10 * lVar10) || (lVar10 = lVar10 * lVar10 * lVar8, 0x7ffffffffffe795f < lVar10)
       ) goto LAB_1e5dce6930f;
    lVar10 = lVar10 + 100000;
    param_1[0xe] = lVar10;
    if ((lVar5 < lVar8) || (0x7ffffffffffe795f < lVar8 * lVar8)) goto LAB_1e5dce6930f;
    lVar8 = lVar8 * lVar8 + 100000;
    if (100000000 < lVar8) {
      lVar8 = 100000000;
    }
    if (lVar10 < lVar8) {
      param_1[0xe] = lVar8;
    }
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = SUB168(SEXT816(0x7fffffffffffffff),8);
    if (lVar10 <= SUB168((auVar3 << 0x40 | ZEXT816(0x7fffffffffffffff)) / SEXT816(lVar10),0))
    goto LAB_1e5dce69365;
LAB_1e5dce6930f:
    param_1[0xe] = 100000000;
  }
  lVar8 = *(longlong *)param_1[9];
  puVar1 = (uint *)(param_1 + 0xc);
  if (lVar8 == 0) {
    *(undefined1 *)(param_1 + 0xf) = 0;
  }
  else {
    uVar2 = *(uint *)(lVar8 + 0x28);
    *(byte *)(param_1 + 0xf) = (byte)(uVar2 >> 0x14) & 1;
    if ((uVar2 & 0x203) != 0) {
      uVar7 = *(uint *)(param_1 + 0xc);
      if ((uVar2 & 0x1003) == 0x1001) {
        uVar7 = uVar7 | 0x10000;
        *(uint *)(param_1 + 0xc) = uVar7;
      }
      else if (((byte)uVar2 & 3) == 2) {
        uVar7 = uVar7 | 0x10000;
        *(uint *)(param_1 + 0xc) = uVar7;
      }
      else {
        uVar7 = uVar7 | 0x20000;
        *(uint *)(param_1 + 0xc) = uVar7;
      }
      goto LAB_1e5dce693f7;
    }
  }
  *puVar1 = *puVar1 | 0x10000;
  uVar7 = *puVar1;
LAB_1e5dce693f7:
  plVar9 = param_1;
  if ((uVar7 >> 0x11 & 1) != 0) {
    plVar9 = param_1 + 1;
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x50);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    *(undefined1 *)(puVar6 + 6) = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    *(undefined4 *)(puVar6 + 9) = 0;
    *(undefined1 *)((longlong)puVar6 + 0x4c) = 1;
    lVar8 = *plVar9;
    *plVar9 = (longlong)puVar6;
    if (lVar8 != 0) {
      FUN_1e5dce65d20(lVar8);
      thunk_FUN_1e5dcd2e250(lVar8,0x50);
    }
  }
  param_1[2] = *plVar9;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(*(longlong *)param_1[9] + 0x170);
  *(undefined1 *)((longlong)param_1 + 0xb4) = 3;
  if (*(char *)(*param_2 + 0x191) != '\0') {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0x3ffffbff;
  }
  return;
}

