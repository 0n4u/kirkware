/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115d20
 * RVA: 0x515D20
 * Ghidra symbol: FUN_1e5dd115d20
 * Signature: undefined FUN_1e5dd115d20(void)
 */

ulonglong FUN_1e5dd115d20(ushort *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 local_108 [256];
  
  uVar1 = (undefined1)*param_1;
  if ((*param_1 & 0xcf00) != 0x4100) {
    uVar1 = 0;
  }
  iVar2 = FUN_1e5dd1175d0(uVar1,param_1[1]);
  lVar5 = FUN_1e5dd110120(iVar2);
  if ((iVar2 == 0) || (lVar5 == 0)) {
    uVar6 = 0xffffff7a;
  }
  else {
    FUN_1e5dd110650(local_108);
    iVar2 = FUN_1e5dd110150(iVar2,local_108,FUN_1e5dd117780,0);
    if (iVar2 == 0) {
      uVar3 = FUN_1e5dd111550(local_108,param_4,param_2,param_3);
      uVar4 = FUN_1e5dd0f9d70(uVar3);
      uVar6 = (ulonglong)uVar4;
      FUN_1e5dd110600(local_108);
    }
    else {
      FUN_1e5dd110600();
      uVar6 = FUN_1e5dd0f9d70(iVar2);
    }
  }
  return uVar6;
}

