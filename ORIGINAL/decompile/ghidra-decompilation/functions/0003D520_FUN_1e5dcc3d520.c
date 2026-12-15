/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3d520
 * RVA: 0x3D520
 * Ghidra symbol: FUN_1e5dcc3d520
 * Signature: undefined FUN_1e5dcc3d520(void)
 */

void FUN_1e5dcc3d520(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  longlong local_68;
  longlong local_60;
  undefined8 local_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined1 local_42;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar2 = DAT_1e5dd76b160;
  FUN_1e5dcc57020(&local_68);
  for (lVar7 = local_68; lVar7 != local_60; lVar7 = lVar7 + 0x28) {
    uVar1 = *(undefined8 *)(lVar7 + 0x20);
    local_40 = 0xf;
    local_38 = 0xf;
    local_50 = 0x746e655f77617264;
    local_48 = 0x5f797469;
    local_44 = 0x7365;
    local_42 = 0x70;
    local_41 = 0;
    cVar3 = FUN_1e5dcd4cb00(uVar2,uVar1,&local_50);
    if (cVar3 != '\0') {
      iVar4 = (*DAT_1e5dd3ea140)(uVar1);
      FUN_1e5dcc58280(1);
      local_78 = (float)*(int *)(param_2 + 0x8c);
      local_74 = (float)*(int *)(param_2 + 0x90);
      local_70 = (float)*(int *)(param_2 + 0x94);
      local_6c = (float)*(int *)(param_2 + 0x98);
      FUN_1e5dcc55e50(uVar1);
      uVar5 = (*DAT_1e5dd3ea140)(uVar1);
      (*DAT_1e5dd3ea590)(uVar1,(double)*(int *)(param_2 + 0x9c));
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"index");
      uVar6 = FUN_1e5dcc0f400(&local_50,param_2);
      FUN_1e5dcc55850(uVar1,uVar6);
      (*DAT_1e5dd3ea158)(uVar1,uVar5,&DAT_1e5dd25fd30);
      (*DAT_1e5dd3ea590)(uVar1,(double)*(float *)(param_2 + 0x84));
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"distance");
      (*DAT_1e5dd3ea598)(uVar1,*(undefined1 *)(param_2 + 0x8a));
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"dormant");
      (*DAT_1e5dd3ea598)(uVar1,*(undefined1 *)(param_2 + 0x89));
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"scripted");
      (*DAT_1e5dd3ea598)(uVar1,*(undefined1 *)(param_2 + 0x88));
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"has_owner");
      FUN_1e5dcc3cc80(uVar1,param_2 + 0x20);
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"team_color");
      FUN_1e5dcc3cd60(uVar1,&local_78);
      (*DAT_1e5dd3ea158)(uVar1,uVar5,"bounds");
      FUN_1e5dcc3d150(uVar2,uVar1,"draw_entity_esp",iVar4 + 1,param_3);
      (*DAT_1e5dd3ea148)(uVar1,iVar4);
      FUN_1e5dcc58280(0);
    }
  }
  FUN_1e5dcc0eac0(&local_68);
  return;
}

