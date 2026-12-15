/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093e10
 * RVA: 0x493E10
 * Ghidra symbol: FUN_1e5dd093e10
 * Signature: undefined FUN_1e5dd093e10(void)
 */

longlong FUN_1e5dd093e10(undefined8 param_1,int param_2,char param_3,longlong param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  
  lVar7 = 0;
  if ((byte *)0x3 < param_5) {
    pbVar6 = (byte *)(param_4 + 1);
    do {
      bVar1 = pbVar6[-1];
      if (bVar1 == 0x40) {
        bVar4 = *pbVar6;
        if ((bVar4 & 0xc0) == 0) {
LAB_1e5dd093e6a:
          iVar5 = CONCAT31(CONCAT21(CONCAT11(bVar1,bVar4),pbVar6[1]),pbVar6[2]) * 4;
          if (param_3 == '\0') {
            uVar2 = (iVar5 - (int)lVar7) - param_2;
          }
          else {
            uVar2 = iVar5 + (int)lVar7 + param_2;
          }
          uVar3 = uVar2 >> 2 & 0x3fffff;
          iVar5 = (-(uVar2 >> 0x18 & 1) & 0xff | 0x100) << 0x16;
          pbVar6[2] = (byte)uVar3;
          *pbVar6 = (byte)((uint)iVar5 >> 0x10) | (byte)(uVar3 >> 0x10);
          pbVar6[1] = (byte)(uVar3 >> 8);
          pbVar6[-1] = (byte)((uint)iVar5 >> 0x18);
        }
      }
      else if ((bVar1 == 0x7f) && (bVar4 = *pbVar6, (bVar4 & 0xc0) == 0xc0)) goto LAB_1e5dd093e6a;
      pbVar6 = pbVar6 + 4;
      lVar7 = lVar7 + 4;
    } while (pbVar6 + (3 - param_4) <= param_5);
  }
  return lVar7;
}

