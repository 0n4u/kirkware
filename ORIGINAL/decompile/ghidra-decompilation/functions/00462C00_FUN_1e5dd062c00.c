/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd062c00
 * RVA: 0x462C00
 * Ghidra symbol: FUN_1e5dd062c00
 * Signature: undefined FUN_1e5dd062c00(void)
 */

void FUN_1e5dd062c00(undefined8 *param_1,longlong param_2,byte param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  bVar3 = param_3;
  cVar1 = FUN_1e5dd064af0(param_3);
  cVar4 = param_3 + (-cVar1 & bVar3) * -2;
  FUN_1e5dd064120(param_1);
  uVar2 = FUN_1e5dd0609a0(cVar4,1);
  FUN_1e5dd062bb0(param_1,param_2,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,2);
  FUN_1e5dd062bb0(param_1,param_2 + 0x78,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,3);
  FUN_1e5dd062bb0(param_1,param_2 + 0xf0,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,4);
  FUN_1e5dd062bb0(param_1,param_2 + 0x168,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,5);
  FUN_1e5dd062bb0(param_1,param_2 + 0x1e0,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,6);
  FUN_1e5dd062bb0(param_1,param_2 + 600,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,7);
  FUN_1e5dd062bb0(param_1,param_2 + 0x2d0,uVar2);
  uVar2 = FUN_1e5dd0609a0(cVar4,8);
  FUN_1e5dd062bb0(param_1,param_2 + 0x348,uVar2);
  local_88 = param_1[5];
  uStack_80 = param_1[6];
  local_78 = param_1[7];
  uStack_70 = param_1[8];
  local_68 = param_1[9];
  local_60 = *param_1;
  uStack_58 = param_1[1];
  local_50 = *(undefined4 *)(param_1 + 2);
  uStack_4c = *(undefined4 *)((longlong)param_1 + 0x14);
  uStack_48 = *(undefined4 *)(param_1 + 3);
  uStack_44 = *(undefined4 *)((longlong)param_1 + 0x1c);
  local_40 = param_1[4];
  local_38 = -*(int *)(param_1 + 10);
  local_34 = -*(int *)((longlong)param_1 + 0x54);
  local_30 = -*(int *)(param_1 + 0xb);
  local_2c = -*(int *)((longlong)param_1 + 0x5c);
  local_28 = -*(int *)(param_1 + 0xc);
  local_24 = -*(int *)((longlong)param_1 + 100);
  local_20 = -*(int *)(param_1 + 0xd);
  local_1c = -*(int *)((longlong)param_1 + 0x6c);
  local_18 = -*(int *)(param_1 + 0xe);
  local_14 = -*(int *)((longlong)param_1 + 0x74);
  FUN_1e5dd062bb0(param_1,&local_88,cVar1);
  return;
}

