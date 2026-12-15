/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe5f00
 * RVA: 0x3E5F00
 * Ghidra symbol: FUN_1e5dcfe5f00
 * Signature: undefined FUN_1e5dcfe5f00(void)
 */

undefined4
FUN_1e5dcfe5f00(byte *param_1,ulonglong param_2,longlong *param_3,longlong *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte bVar6;
  
  if (param_2 == 0) {
    param_2 = 0xffffffffffffffff;
    do {
      param_2 = param_2 + 1;
    } while (param_1[param_2] != 0);
  }
  pbVar5 = (byte *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(param_2 + 1);
  if (pbVar5 == (byte *)0x0) {
    uVar4 = 0x1b;
  }
  else {
    *param_3 = (longlong)pbVar5;
    while (param_2 != 0) {
      bVar6 = *param_1;
      if ((bVar6 == 0x25) && (2 < param_2)) {
        bVar1 = param_1[1];
        if ((9 < (byte)(bVar1 - 0x30)) && ((5 < (byte)(bVar1 + 0x9f) && (5 < (byte)(bVar1 + 0xbf))))
           ) goto LAB_1e5dcfe5fd0;
        bVar2 = param_1[2];
        if ((9 < (byte)(bVar2 - 0x30)) && ((5 < (byte)(bVar2 + 0x9f) && (5 < (byte)(bVar2 + 0xbf))))
           ) goto LAB_1e5dcfe5fd0;
        param_1 = param_1 + 3;
        bVar6 = "easy handle already used in multi handle"[(char)bVar1] << 4 |
                "easy handle already used in multi handle"[(char)bVar2];
        lVar3 = -3;
      }
      else {
LAB_1e5dcfe5fd0:
        param_1 = param_1 + 1;
        lVar3 = -1;
      }
      param_2 = param_2 + lVar3;
      if (param_5 == 3) {
        if (bVar6 < 0x20) {
LAB_1e5dcfe5fe1:
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_3);
          *param_3 = 0;
          return 3;
        }
      }
      else if ((param_5 == 4) && (bVar6 == 0)) goto LAB_1e5dcfe5fe1;
      *pbVar5 = bVar6;
      pbVar5 = pbVar5 + 1;
    }
    *pbVar5 = 0;
    if (param_4 != (longlong *)0x0) {
      *param_4 = (longlong)pbVar5 - *param_3;
    }
    uVar4 = 0;
  }
  return uVar4;
}

