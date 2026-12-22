/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116940
 * RVA: 0x516940
 * Ghidra symbol: FUN_1e5dd116940
 * Signature: undefined FUN_1e5dd116940(void)
 */

int FUN_1e5dd116940(ushort *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                   ulonglong param_5,undefined8 param_6,ulonglong param_7,ulonglong *param_8)

{
  int iVar1;
  ulonglong uVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  iVar1 = -0x6e;
  if (((param_3 != param_5) || (param_7 < param_3)) || ((*param_1 & 0xff00) != 0x7200)) {
    return -0x87;
  }
  FUN_1e5dd108220(local_58);
  FUN_1e5dd108220(local_18);
  FUN_1e5dd108220(local_48);
  FUN_1e5dd108220(local_38);
  FUN_1e5dd108220(local_28);
  uVar2 = (ulonglong)param_1[1] + 7 >> 3;
  if (uVar2 == 0x100) {
    puVar3 = &DAT_1e5dd20ebf0;
    puVar5 = &DAT_1e5dd20ebe2;
  }
  else if (uVar2 == 0x180) {
    puVar3 = &DAT_1e5dd20ecf0;
    puVar5 = &DAT_1e5dd20ebe3;
  }
  else if (uVar2 == 0x200) {
    puVar3 = &DAT_1e5dd20ee70;
    puVar5 = &DAT_1e5dd20ebe4;
  }
  else if (uVar2 == 0x300) {
    puVar3 = &DAT_1e5dd20f070;
    puVar5 = &DAT_1e5dd20ebe5;
  }
  else {
    if (uVar2 != 0x400) {
      iVar4 = -0x87;
      goto LAB_1e5dd116b1b;
    }
    puVar3 = &DAT_1e5dd20f370;
    puVar5 = &DAT_1e5dd20ebe6;
  }
  iVar4 = FUN_1e5dd10a950(local_58,puVar3);
  if ((iVar4 == 0) && (iVar4 = FUN_1e5dd10a950(local_18,puVar5,1), iVar4 == 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_1e5dd0f9d70(iVar4);
    if (iVar4 != 0) goto LAB_1e5dd116b1b;
  }
  iVar1 = FUN_1e5dd10a950(local_48,param_4,param_5);
  if (((iVar1 == 0) && (iVar1 = FUN_1e5dd10a950(local_38,param_2,param_3), iVar1 == 0)) &&
     ((iVar1 = FUN_1e5dd107220(local_28,local_38,local_48,local_58,0), iVar1 == 0 &&
      (iVar1 = FUN_1e5dd10b530(local_28,param_6,param_3), iVar1 == 0)))) {
    *param_8 = param_3;
  }
LAB_1e5dd116b1b:
  FUN_1e5dd107710(local_58);
  FUN_1e5dd107710(local_18);
  FUN_1e5dd107710(local_48);
  FUN_1e5dd107710(local_38);
  FUN_1e5dd107710(local_28);
  if ((iVar4 == 0) && (iVar1 != 0)) {
    iVar4 = FUN_1e5dd0f9d70(iVar1);
  }
  return iVar4;
}

