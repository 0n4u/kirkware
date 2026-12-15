/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164ea0
 * RVA: 0x564EA0
 * Ghidra symbol: FUN_1e5dd164ea0
 * Signature: undefined FUN_1e5dd164ea0(void)
 */

int FUN_1e5dd164ea0(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = (param_3 & 0x7fff) - (param_3 & 0x8000);
  bVar1 = *param_1;
  if (bVar1 < 0x80) {
    *param_1 = bVar1 + (char)iVar4 & 0x7f;
  }
  else if (0xbf < bVar1) {
    uVar5 = (uint)bVar1;
    if (0xdf < bVar1) {
      if (bVar1 < 0xf0) {
        if (2 < param_2) {
          bVar1 = param_1[1];
          bVar2 = param_1[2];
          uVar5 = iVar4 + (((uVar5 & 0xf) << 6 | bVar1 & 0x3f) << 6 | bVar2 & 0x3f);
          *param_1 = (byte)(uVar5 >> 0xc) & 0xf | 0xe0;
          param_1[1] = ((byte)(uVar5 >> 6) ^ bVar1) & 0x3f ^ bVar1;
          param_1[2] = (bVar2 ^ (byte)uVar5) & 0x3f ^ bVar2;
          return 3;
        }
      }
      else {
        if (0xf7 < bVar1) {
          return 1;
        }
        if (3 < param_2) {
          bVar1 = param_1[1];
          bVar2 = param_1[2];
          bVar3 = param_1[3];
          uVar5 = iVar4 + ((((uVar5 & 7) << 6 | bVar1 & 0x3f) << 6 | bVar2 & 0x3f) << 6 |
                          bVar3 & 0x3f);
          *param_1 = (byte)(uVar5 >> 0x12) & 7 | 0xf0;
          param_1[1] = ((byte)(uVar5 >> 0xc) ^ bVar1) & 0x3f ^ bVar1;
          param_1[2] = ((byte)(uVar5 >> 6) ^ bVar2) & 0x3f ^ bVar2;
          param_1[3] = (bVar3 ^ (byte)uVar5) & 0x3f ^ bVar3;
          return 4;
        }
      }
      return param_2;
    }
    if (1 < param_2) {
      bVar1 = param_1[1];
      uVar5 = iVar4 + ((uVar5 & 0x1f) << 6 | bVar1 & 0x3f);
      *param_1 = (byte)(uVar5 >> 6) & 0x1f | 0xc0;
      param_1[1] = (bVar1 ^ (byte)uVar5) & 0x3f ^ bVar1;
      return 2;
    }
  }
  return 1;
}

