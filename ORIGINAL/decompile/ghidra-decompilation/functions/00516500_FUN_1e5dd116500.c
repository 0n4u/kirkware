/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116500
 * RVA: 0x516500
 * Ghidra symbol: FUN_1e5dd116500
 * Signature: undefined FUN_1e5dd116500(void)
 */

int FUN_1e5dd116500(ushort *param_1,undefined8 param_2,ulonglong param_3,longlong param_4,
                   ulonglong param_5,ulonglong *param_6)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  iVar2 = -0x6e;
  if ((*param_1 & 0x7000) == 0x4000) {
    if (param_5 < param_3) {
      return -0x8a;
    }
    FUN_1e5dd16b4d0(param_4);
    FUN_1e5dd16b110(param_3 + param_4,0,param_5 - param_3);
    *param_6 = param_3;
    return 0;
  }
  FUN_1e5dd108220(local_28);
  FUN_1e5dd108220(local_48);
  FUN_1e5dd108220(local_38);
  FUN_1e5dd108220(local_58);
  uVar4 = (ulonglong)param_1[1] + 7 >> 3;
  if (uVar4 == 0x100) {
    puVar3 = &DAT_1e5dd20ebf0;
    puVar5 = &DAT_1e5dd20ebe2;
  }
  else if (uVar4 == 0x180) {
    puVar3 = &DAT_1e5dd20ecf0;
    puVar5 = &DAT_1e5dd20ebe3;
  }
  else if (uVar4 == 0x200) {
    puVar3 = &DAT_1e5dd20ee70;
    puVar5 = &DAT_1e5dd20ebe4;
  }
  else if (uVar4 == 0x300) {
    puVar3 = &DAT_1e5dd20f070;
    puVar5 = &DAT_1e5dd20ebe5;
  }
  else {
    if (uVar4 != 0x400) {
      FUN_1e5dd107710(local_58);
      FUN_1e5dd107710(local_48);
      FUN_1e5dd107710(local_38);
      FUN_1e5dd107710(local_28);
      return -0x87;
    }
    puVar3 = &DAT_1e5dd20f370;
    puVar5 = &DAT_1e5dd20ebe6;
  }
  iVar1 = FUN_1e5dd10a950(local_58,puVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_1e5dd10a950(local_48,puVar5,1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1e5dd0f9d70(iVar1);
    if (iVar1 != 0) goto LAB_1e5dd116707;
  }
  iVar2 = FUN_1e5dd10a950(local_38,param_2,param_3);
  if (((iVar2 == 0) && (iVar2 = FUN_1e5dd107220(local_28,local_48,local_38,local_58,0), iVar2 == 0))
     && (iVar2 = FUN_1e5dd10b530(local_28,param_4,uVar4), iVar2 == 0)) {
    *param_6 = uVar4;
  }
LAB_1e5dd116707:
  FUN_1e5dd107710(local_58);
  FUN_1e5dd107710(local_48);
  FUN_1e5dd107710(local_38);
  FUN_1e5dd107710(local_28);
  if ((iVar1 == 0) && (iVar2 != 0)) {
    iVar1 = FUN_1e5dd0f9d70(iVar2);
  }
  return iVar1;
}

