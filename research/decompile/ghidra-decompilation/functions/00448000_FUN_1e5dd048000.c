/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048000
 * RVA: 0x448000
 * Ghidra symbol: FUN_1e5dd048000
 * Signature: undefined FUN_1e5dd048000(void)
 */

undefined8
FUN_1e5dd048000(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
               longlong param_5)

{
  undefined8 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  pbVar3 = (byte *)(param_5 + 0x84);
  uVar4 = (((uint)*(byte *)(param_5 + 0x80) * 0x100 + (uint)*(byte *)(param_5 + 0x81)) * 0x100 +
          (uint)*(byte *)(param_5 + 0x82)) * 0x100 + (uint)*(byte *)(param_5 + 0x83);
  if (uVar4 != 0) {
    do {
      iVar2 = (((uint)*pbVar3 * 0x100 + (uint)pbVar3[1]) * 0x100 + (uint)pbVar3[2]) * 0x100 +
              (uint)pbVar3[3];
      uVar6 = (((uint)pbVar3[4] * 0x100 + (uint)pbVar3[5]) * 0x100 + (uint)pbVar3[6]) * 0x100 +
              (uint)pbVar3[7];
      if ((param_4 < uVar6) ||
         (param_4 - uVar6 <
          (((uint)pbVar3[8] * 0x100 + (uint)pbVar3[9]) * 0x100 + (uint)pbVar3[10]) * 0x100 +
          (uint)pbVar3[0xb])) {
        uVar1 = FUN_1e5dd048150(param_1,param_2,param_3,iVar2,"ICC profile tag outside profile");
        return uVar1;
      }
      if ((uVar6 & 3) != 0) {
        FUN_1e5dd048150(param_1,0,param_3,iVar2,"ICC profile tag start not a multiple of 4");
      }
      uVar5 = uVar5 + 1;
      pbVar3 = pbVar3 + 0xc;
    } while (uVar5 < uVar4);
  }
  return 1;
}

