/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10cc40
 * RVA: 0x50CC40
 * Ghidra symbol: FUN_1e5dd10cc40
 * Signature: undefined FUN_1e5dd10cc40(void)
 */

int FUN_1e5dd10cc40(longlong param_1,undefined8 param_2,byte *param_3,ulonglong param_4,byte param_5
                   ,undefined1 *param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1e5dd108220(local_38);
  FUN_1e5dd108220(local_28);
  iVar4 = FUN_1e5dd108150(param_1 + 0x68,0);
  if (iVar4 == 1) {
    iVar4 = FUN_1e5dd108150(param_2,0);
    *param_6 = iVar4 == 0;
    iVar4 = FUN_1e5dd1054c0(local_38,param_2);
    if (((iVar4 == 0) && (iVar4 = FUN_1e5dd10b510(local_28,param_1 + 0x68,param_2), iVar4 == 0)) &&
       (iVar4 = FUN_1e5dd10ad30(local_38,local_28,*param_6), iVar4 == 0)) {
      FUN_1e5dd16b110(param_3,0,param_4 + 1);
      uVar6 = 0;
      if (param_4 != 0) {
        do {
          uVar5 = 0;
          uVar7 = uVar6;
          if ((ulonglong)param_5 != 0) {
            do {
              cVar3 = FUN_1e5dd108150(local_38,uVar7);
              bVar9 = (byte)uVar5;
              uVar5 = uVar5 + 1;
              param_3[uVar6] = param_3[uVar6] | cVar3 << (bVar9 & 0x1f);
              uVar7 = uVar7 + param_4;
            } while (uVar5 < param_5);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_4);
      }
      bVar9 = 0;
      for (; param_4 != 0; param_4 = param_4 - 1) {
        pbVar10 = param_3 + 1;
        bVar8 = *pbVar10 ^ bVar9;
        bVar1 = *pbVar10;
        cVar3 = '\x01' - (bVar8 & 1);
        bVar2 = *param_3 * cVar3;
        *param_3 = cVar3 * -0x80 | *param_3;
        *pbVar10 = bVar2 ^ bVar8;
        bVar9 = bVar9 & bVar1 | bVar2 & bVar8;
        param_3 = pbVar10;
      }
    }
    FUN_1e5dd107710(local_28);
    FUN_1e5dd107710(local_38);
  }
  else {
    iVar4 = -0x4f80;
  }
  return iVar4;
}

