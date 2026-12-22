/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115430
 * RVA: 0x515430
 * Ghidra symbol: FUN_1e5dd115430
 * Signature: undefined FUN_1e5dd115430(void)
 */

int FUN_1e5dd115430(ushort param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 local_18 [16];
  
  lVar3 = _calloc_base(1,0xe8);
  *param_4 = lVar3;
  if (lVar3 == 0) {
    iVar2 = -0x8d;
  }
  else {
    FUN_1e5dd11aef0(lVar3);
    if ((param_1 & 0x7000) == 0x7000) {
      uVar1 = FUN_1e5dd11af20();
    }
    else {
      uVar1 = FUN_1e5dd11b280(*param_4,param_2,param_3);
    }
    iVar2 = FUN_1e5dd0f9d70(uVar1);
    if (iVar2 == 0) {
      lVar3 = FUN_1e5dcc0eaa0(*param_4);
      if ((ulonglong)(lVar3 * 8) < 0x1001) {
        lVar3 = *param_4;
        FUN_1e5dd108220(local_18);
        uVar1 = FUN_1e5dd11a950(lVar3,local_18,0,0,0,0);
        iVar2 = FUN_1e5dd0f9d70(uVar1);
        if ((iVar2 == 0) && (uVar4 = FUN_1e5dd1052e0(local_18), (uVar4 & 7) != 0)) {
          iVar2 = -0x86;
        }
        FUN_1e5dd107710(local_18);
      }
      else {
        iVar2 = -0x86;
      }
    }
  }
  return iVar2;
}

