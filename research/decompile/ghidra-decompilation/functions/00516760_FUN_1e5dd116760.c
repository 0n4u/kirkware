/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116760
 * RVA: 0x516760
 * Ghidra symbol: FUN_1e5dd116760
 * Signature: undefined FUN_1e5dd116760(void)
 */

ulonglong FUN_1e5dd116760(undefined8 param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  iVar2 = -0x6e;
  FUN_1e5dd108220(local_18);
  FUN_1e5dd108220(local_28);
  if (param_3 == 0x100) {
    puVar4 = &DAT_1e5dd20ebf0;
  }
  else if (param_3 == 0x180) {
    puVar4 = &DAT_1e5dd20ecf0;
  }
  else if (param_3 == 0x200) {
    puVar4 = &DAT_1e5dd20ee70;
  }
  else if (param_3 == 0x300) {
    puVar4 = &DAT_1e5dd20f070;
  }
  else {
    if (param_3 != 0x400) {
      uVar5 = 0xffffff79;
      FUN_1e5dd107710(local_18);
      FUN_1e5dd107710(local_28);
      goto LAB_1e5dd1167ee;
    }
    puVar4 = &DAT_1e5dd20f370;
  }
  iVar1 = FUN_1e5dd10a950(local_18,puVar4);
  if (iVar1 == 0) {
    uVar5 = 0;
LAB_1e5dd116855:
    iVar2 = FUN_1e5dd10a8b0(local_28,3,local_18,FUN_1e5dd117780,0);
    if (((iVar2 == 0) && (iVar2 = FUN_1e5dd10b3c0(local_28,local_28,1), iVar2 == 0)) &&
       (iVar2 = FUN_1e5dd10b530(local_28,param_2,param_3), iVar2 == 0)) {
      *param_4 = param_3;
    }
  }
  else {
    uVar5 = FUN_1e5dd0f9d70(iVar1);
    if (uVar5 == 0) goto LAB_1e5dd116855;
  }
  FUN_1e5dd107710(local_18);
  FUN_1e5dd107710(local_28);
  if ((uVar5 == 0) && (iVar2 != 0)) {
    uVar3 = FUN_1e5dd0f9d70(iVar2);
    return uVar3;
  }
LAB_1e5dd1167ee:
  return (ulonglong)uVar5;
}

