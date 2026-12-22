/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdee3e0
 * RVA: 0x1EE3E0
 * Ghidra symbol: FUN_1e5dcdee3e0
 * Signature: undefined FUN_1e5dcdee3e0(void)
 */

void FUN_1e5dcdee3e0(uint *param_1,uint *param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  param_3 = param_3 >> 2;
  uVar1 = uVar9;
  if ((0xf < param_3) &&
     ((uVar8 = (int)param_3 - 1, param_1 + uVar8 < param_2 || (uVar1 = 0, param_2 + uVar8 < param_1)
      ))) {
    do {
      uVar1 = *param_1;
      uVar8 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      uVar9 = uVar9 + 0x10;
      uVar4 = param_1[4];
      uVar5 = param_1[5];
      uVar6 = param_1[6];
      uVar7 = param_1[7];
      *param_2 = uVar1 >> 0x10 & 0xff | (uVar1 & 0xff) << 0x10 | uVar1 & 0xff00ff00;
      param_2[1] = uVar8 >> 0x10 & 0xff | (uVar8 & 0xff) << 0x10 | uVar8 & 0xff00ff00;
      param_2[2] = uVar2 >> 0x10 & 0xff | (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00ff00;
      param_2[3] = uVar3 >> 0x10 & 0xff | (uVar3 & 0xff) << 0x10 | uVar3 & 0xff00ff00;
      uVar1 = param_1[8];
      uVar8 = param_1[9];
      uVar2 = param_1[10];
      uVar3 = param_1[0xb];
      param_2[4] = uVar4 >> 0x10 & 0xff | (uVar4 & 0xff) << 0x10 | uVar4 & 0xff00ff00;
      param_2[5] = uVar5 >> 0x10 & 0xff | (uVar5 & 0xff) << 0x10 | uVar5 & 0xff00ff00;
      param_2[6] = uVar6 >> 0x10 & 0xff | (uVar6 & 0xff) << 0x10 | uVar6 & 0xff00ff00;
      param_2[7] = uVar7 >> 0x10 & 0xff | (uVar7 & 0xff) << 0x10 | uVar7 & 0xff00ff00;
      uVar4 = param_1[0xc];
      uVar5 = param_1[0xd];
      uVar6 = param_1[0xe];
      uVar7 = param_1[0xf];
      param_1 = param_1 + 0x10;
      param_2[8] = uVar1 >> 0x10 & 0xff | (uVar1 & 0xff) << 0x10 | uVar1 & 0xff00ff00;
      param_2[9] = uVar8 >> 0x10 & 0xff | (uVar8 & 0xff) << 0x10 | uVar8 & 0xff00ff00;
      param_2[10] = uVar2 >> 0x10 & 0xff | (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00ff00;
      param_2[0xb] = uVar3 >> 0x10 & 0xff | (uVar3 & 0xff) << 0x10 | uVar3 & 0xff00ff00;
      param_2[0xc] = uVar4 >> 0x10 & 0xff | (uVar4 & 0xff) << 0x10 | uVar4 & 0xff00ff00;
      param_2[0xd] = uVar5 >> 0x10 & 0xff | (uVar5 & 0xff) << 0x10 | uVar5 & 0xff00ff00;
      param_2[0xe] = uVar6 >> 0x10 & 0xff | (uVar6 & 0xff) << 0x10 | uVar6 & 0xff00ff00;
      param_2[0xf] = uVar7 >> 0x10 & 0xff | (uVar7 & 0xff) << 0x10 | uVar7 & 0xff00ff00;
      param_2 = param_2 + 0x10;
      uVar1 = uVar9;
    } while ((ulonglong)uVar9 < (param_3 & 0xfffffffffffffff0));
  }
  for (; uVar1 < param_3; uVar1 = uVar1 + 1) {
    uVar9 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = uVar9 >> 0x10 & 0xff | (uVar9 & 0xff) << 0x10 | uVar9 & 0xff00ff00;
    param_2 = param_2 + 1;
  }
  return;
}

