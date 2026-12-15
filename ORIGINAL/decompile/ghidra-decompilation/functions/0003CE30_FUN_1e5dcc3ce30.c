/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3ce30
 * RVA: 0x3CE30
 * Ghidra symbol: FUN_1e5dcc3ce30
 * Signature: undefined FUN_1e5dcc3ce30(void)
 */

void FUN_1e5dcc3ce30(undefined8 param_1,longlong param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [32];
  
  local_48 = (float)*(int *)(param_2 + 0x98);
  local_44 = (float)*(int *)(param_2 + 0x9c);
  local_40 = (float)*(int *)(param_2 + 0xa0);
  local_3c = (float)*(int *)(param_2 + 0xa4);
  FUN_1e5dcc55e50();
  uVar1 = (*DAT_1e5dd3ea140)(param_1);
  (*DAT_1e5dd3ea590)(param_1,(double)*(int *)(param_2 + 0xa8));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"index");
  uVar2 = FUN_1e5dcc0f400(local_38,param_2);
  FUN_1e5dcc55850(param_1,uVar2);
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25fd30);
  uVar2 = FUN_1e5dcc0f400(local_38,param_2 + 0x20);
  FUN_1e5dcc55850(param_1,uVar2);
  (*DAT_1e5dd3ea158)(param_1,uVar1,"usergroup");
  uVar2 = FUN_1e5dcc0f400(local_38,param_2 + 0x40);
  FUN_1e5dcc55850(param_1,uVar2);
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25ff40);
  uVar2 = FUN_1e5dcc0f400(local_38,param_2 + 0x60);
  FUN_1e5dcc55850(param_1,uVar2);
  (*DAT_1e5dd3ea158)(param_1,uVar1,"weapon");
  (*DAT_1e5dd3ea590)(param_1,(double)*(float *)(param_2 + 0xbc));
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25ff9c);
  (*DAT_1e5dd3ea590)(param_1,(double)*(float *)(param_2 + 0xb8));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"hp_max");
  (*DAT_1e5dd3ea590)(param_1,(double)*(float *)(param_2 + 0xc4));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"armor");
  (*DAT_1e5dd3ea590)(param_1,(double)*(float *)(param_2 + 0xc0));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"armor_max");
  (*DAT_1e5dd3ea590)(param_1,(double)*(float *)(param_2 + 200));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"distance");
  (*DAT_1e5dd3ea590)(param_1,*(undefined8 *)(param_2 + 0xd0));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"simulation");
  (*DAT_1e5dd3ea598)(param_1,*(undefined1 *)(param_2 + 0x92));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"alive");
  (*DAT_1e5dd3ea598)(param_1,*(undefined1 *)(param_2 + 0x93));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"dormant");
  (*DAT_1e5dd3ea598)(param_1,*(undefined1 *)(param_2 + 0x96));
  (*DAT_1e5dd3ea158)(param_1,uVar1,"visible");
  (*DAT_1e5dd3ea598)(param_1,param_3);
  (*DAT_1e5dd3ea158)(param_1,uVar1,"friend");
  (*DAT_1e5dd3ea598)(param_1,param_4);
  (*DAT_1e5dd3ea158)(param_1,uVar1,"priority");
  FUN_1e5dcc3cc80(param_1,param_2 + 0x80);
  (*DAT_1e5dd3ea158)(param_1,uVar1,"team_color");
  FUN_1e5dcc3cd60(param_1,&local_48);
                    /* WARNING: Could not recover jumptable at 0x01e5dcc3d149. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd3ea158)(param_1,uVar1,"bounds");
  return;
}

