/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10f710
 * RVA: 0x50F710
 * Ghidra symbol: FUN_1e5dd10f710
 * Signature: undefined FUN_1e5dd10f710(void)
 */

ulonglong FUN_1e5dd10f710(longlong param_1,longlong param_2,longlong param_3,byte param_4,
                         byte param_5)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  byte bVar4;
  longlong lVar5;
  bool bVar6;
  undefined1 local_48 [16];
  
  uVar3 = 0;
  if (param_4 != 0) {
    do {
      bVar4 = (byte)uVar3;
      bVar6 = bVar4 == (param_5 >> 1 & 0x3f);
      lVar5 = uVar3 * 0x30 + param_3;
      uVar3 = FUN_1e5dd10ad30(param_2,lVar5,bVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_1e5dd10ad30(param_2 + 0x10,lVar5 + 0x10,bVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = (ulonglong)(byte)(bVar4 + 1);
    } while ((byte)(bVar4 + 1) < param_4);
  }
  lVar5 = param_2 + 0x10;
  FUN_1e5dd108220(local_48);
  iVar1 = FUN_1e5dd105390(lVar5,0);
  uVar2 = FUN_1e5dd10b510(local_48,param_1 + 8,lVar5);
  if (uVar2 == 0) {
    bVar4 = 0;
    if (iVar1 != 0) {
      bVar4 = param_5 >> 7;
    }
    uVar2 = FUN_1e5dd10ad30(lVar5,local_48,bVar4);
  }
  FUN_1e5dd107710(local_48);
  if (uVar2 == 0) {
    uVar3 = FUN_1e5dd10a240(param_2 + 0x20,1);
  }
  else {
    uVar3 = (ulonglong)uVar2;
  }
  return uVar3;
}

