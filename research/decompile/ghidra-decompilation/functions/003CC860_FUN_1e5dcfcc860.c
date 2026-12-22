/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcc860
 * RVA: 0x3CC860
 * Ghidra symbol: FUN_1e5dcfcc860
 * Signature: undefined FUN_1e5dcfcc860(void)
 */

void FUN_1e5dcfcc860(longlong param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong lVar9;
  uint uVar10;
  
  iVar1 = (int)(param_2 + ((int)param_2 >> 0x1f & 0xfU)) >> 4;
  pbVar8 = (byte *)((iVar1 << 4) + param_1);
  iVar1 = -iVar1;
  uVar3 = param_3;
  uVar4 = param_3;
  uVar5 = param_3;
  if (iVar1 != 0) {
    lVar9 = -(longlong)iVar1;
    pbVar7 = pbVar8 + (longlong)iVar1 * 0x10 + 8;
    do {
      param_3 = ((uint)(*(int *)(pbVar7 + -8) * 0x239b961b) >> 0x11 |
                *(int *)(pbVar7 + -8) * -0x34f28000) * -0x54f16877 ^ param_3;
      param_3 = ((param_3 >> 0xd | param_3 << 0x13) + uVar3) * 5 + 0x561ccd1b;
      uVar3 = ((uint)(*(int *)(pbVar7 + -4) * -0x54f16877) >> 0x10 |
              *(int *)(pbVar7 + -4) * -0x68770000) * 0x38b34ae5 ^ uVar3;
      uVar3 = ((uVar3 >> 0xf | uVar3 << 0x11) + uVar4) * 5 + 0xbcaa747;
      uVar4 = ((uint)(*(int *)pbVar7 * 0x38b34ae5) >> 0xf | *(int *)pbVar7 * -0x6a360000) *
              -0x5e1c746d ^ uVar4;
      uVar4 = ((uVar4 >> 0x11 | uVar4 << 0xf) + 0xeaf5d271 + uVar5) * 5;
      uVar5 = ((uint)(*(int *)(pbVar7 + 4) * -0x5e1c746d) >> 0xe | *(int *)(pbVar7 + 4) * 0x2e4c0000
              ) * 0x239b961b ^ uVar5;
      uVar5 = ((uVar5 >> 0x13 | uVar5 << 0xd) + param_3) * 5 + 0x32ac3b17;
      lVar9 = lVar9 + -1;
      pbVar7 = pbVar7 + 0x10;
    } while (lVar9 != 0);
  }
  uVar2 = 0;
  switch(param_2 & 0xf) {
  case 0xf:
    uVar2 = (uint)pbVar8[0xe] << 0x10;
  case 0xe:
    uVar2 = uVar2 ^ (uint)pbVar8[0xd] << 8;
  case 0xd:
    uVar5 = uVar5 ^ ((pbVar8[0xc] ^ uVar2) * -0x5e1c746d >> 0xe | (pbVar8[0xc] ^ uVar2) * 0x2e4c0000
                    ) * 0x239b961b;
  case 0xc:
    uVar2 = (uint)pbVar8[0xb] << 0x18;
  case 0xb:
    uVar2 = uVar2 ^ (uint)pbVar8[10] << 0x10;
  case 10:
    uVar2 = uVar2 ^ (uint)pbVar8[9] << 8;
  case 9:
    uVar4 = uVar4 ^ ((pbVar8[8] ^ uVar2) * 0x38b34ae5 >> 0xf | (pbVar8[8] ^ uVar2) * -0x6a360000) *
                    -0x5e1c746d;
  case 8:
    uVar2 = (uint)pbVar8[7] << 0x18;
  case 7:
    uVar2 = uVar2 ^ (uint)pbVar8[6] << 0x10;
  case 6:
    uVar2 = uVar2 ^ (uint)pbVar8[5] << 8;
  case 5:
    uVar3 = uVar3 ^ ((pbVar8[4] ^ uVar2) * -0x54f16877 >> 0x10 | (pbVar8[4] ^ uVar2) * -0x68770000)
                    * 0x38b34ae5;
  case 4:
    uVar2 = (uint)pbVar8[3] << 0x18;
  case 3:
    uVar2 = uVar2 ^ (uint)pbVar8[2] << 0x10;
  case 2:
    uVar2 = uVar2 ^ (uint)pbVar8[1] << 8;
  case 1:
    param_3 = param_3 ^ ((*pbVar8 ^ uVar2) * 0x239b961b >> 0x11 | (*pbVar8 ^ uVar2) * -0x34f28000) *
                        -0x54f16877;
  default:
    uVar2 = (uVar5 ^ param_2) + (param_3 ^ param_2) + (uVar4 ^ param_2) + (uVar3 ^ param_2);
    uVar6 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
    uVar10 = (uVar6 >> 0xd ^ uVar6) * -0x3d4d51cb;
    uVar3 = uVar2 + (uVar3 ^ param_2);
    uVar3 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
    uVar6 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
    uVar6 = uVar6 >> 0x10 ^ uVar6;
    uVar3 = uVar2 + (uVar4 ^ param_2);
    uVar3 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
    uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
    uVar3 = uVar3 >> 0x10 ^ uVar3;
    uVar2 = uVar2 + (uVar5 ^ param_2);
    uVar5 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * -0x3d4d51cb;
    uVar5 = uVar5 >> 0x10 ^ uVar5;
    iVar1 = (uVar10 >> 0x10 ^ uVar10) + uVar5 + uVar3 + uVar6;
    *param_4 = iVar1;
    param_4[1] = iVar1 + uVar6;
    param_4[2] = iVar1 + uVar3;
    param_4[3] = iVar1 + uVar5;
    return;
  }
}

