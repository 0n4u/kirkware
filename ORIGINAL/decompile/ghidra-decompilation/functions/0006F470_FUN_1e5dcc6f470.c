/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6f470
 * RVA: 0x6F470
 * Ghidra symbol: FUN_1e5dcc6f470
 * Signature: undefined FUN_1e5dcc6f470(void)
 */

undefined8 FUN_1e5dcc6f470(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  byte local_178;
  byte local_177;
  undefined8 local_170;
  ulonglong local_168;
  int local_160;
  undefined4 local_15c;
  undefined8 local_158 [2];
  undefined8 local_148;
  code *local_140;
  code *local_138;
  ulonglong *local_130;
  code *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  code *local_88;
  code *local_80;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [32];
  
  FUN_1e5dcc52f00(param_1,1);
  FUN_1e5dcc52e20(param_1,2);
  cVar1 = FUN_1e5dcc6d4f0(param_1,1);
  if (cVar1 == '\0') {
    local_160 = FUN_1e5dcf00360();
    if ((local_160 == 0) || (local_160 == 1)) {
      local_130 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
      local_168 = *local_130 & 0x7fffffffffff;
      local_158[0] = *(undefined8 *)(local_168 + 0x28);
      local_170 = FUN_1e5dcc57130(param_1);
      local_15c = FUN_1e5dcc53060(param_1,2);
      iVar2 = FUN_1e5dcf003f0(*(undefined8 *)(local_168 + 0x28),FUN_1e5dcc6f0f0,&local_148);
      if (iVar2 == 0) {
        FUN_1e5dcf00990(*(undefined8 *)(local_168 + 0x28));
        local_118 = FUN_1e5dcc60130(&DAT_1e5dd769560,local_70,&local_170);
        local_120 = FUN_1e5dcc0e880(&DAT_1e5dd769560,local_68);
        cVar1 = FUN_1e5dcc0e860(local_118,local_120);
        if (cVar1 != '\0') {
          local_110 = FUN_1e5dcc60380(local_40);
          local_108 = local_110;
          local_100 = local_110;
          uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769560,&local_170);
          FUN_1e5dcc61610(uVar3,local_100);
          FUN_1e5dcc60220(local_40);
        }
        local_f8 = FUN_1e5dcc79150(&DAT_1e5dd769560,&local_170);
        puVar4 = (undefined4 *)FUN_1e5dcc60280(local_f8,local_158);
        *puVar4 = local_15c;
        local_e8 = FUN_1e5dcc60130(&DAT_1e5dd769530,local_60,&local_170);
        local_f0 = FUN_1e5dcc0e880(&DAT_1e5dd769530,local_58);
        cVar1 = FUN_1e5dcc0e860(local_e8,local_f0);
        if (cVar1 != '\0') {
          local_e0 = FUN_1e5dcc60380(local_30);
          local_d8 = local_e0;
          local_d0 = local_e0;
          uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769530,&local_170);
          FUN_1e5dcc61610(uVar3,local_d0);
          FUN_1e5dcc60220(local_30);
        }
        local_c0 = local_148;
        local_c8 = FUN_1e5dcc79150(&DAT_1e5dd769530,&local_170);
        puVar5 = (undefined8 *)FUN_1e5dcc79280(local_c8,local_158);
        *puVar5 = local_c0;
        local_b0 = FUN_1e5dcc60130(&DAT_1e5dd769570,local_50,&local_170);
        local_b8 = FUN_1e5dcc0e880(&DAT_1e5dd769570,local_48);
        cVar1 = FUN_1e5dcc0e860(local_b0,local_b8);
        if (cVar1 != '\0') {
          local_a8 = FUN_1e5dcc60380(local_20);
          local_a0 = local_a8;
          local_98 = local_a8;
          uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_170);
          FUN_1e5dcc61610(uVar3,local_98);
          FUN_1e5dcc60220(local_20);
        }
        local_90 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_170);
        puVar6 = (undefined1 *)FUN_1e5dcc61520(local_90,local_158);
        *puVar6 = 1;
        for (local_177 = 0; local_177 < *(byte *)(local_168 + 0xb); local_177 = local_177 + 1) {
          local_88 = DAT_1e5dd3ea458;
          (*DAT_1e5dd3ea458)(param_1);
        }
        local_80 = DAT_1e5dd3ea388;
        (*DAT_1e5dd3ea388)(param_1,local_148,*(undefined1 *)(local_168 + 0xb));
        puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
        uVar8 = *puVar7 & 0x7fffffffffff;
        for (local_178 = 0; local_178 < *(byte *)(local_168 + 0xb); local_178 = local_178 + 1) {
          *(undefined8 *)(uVar8 + 0x30 + (ulonglong)local_178 * 8) =
               *(undefined8 *)(local_168 + 0x30 + (ulonglong)local_178 * 8);
        }
        *(undefined8 *)(uVar8 + 0x10) = *(undefined8 *)(local_168 + 0x10);
        *(undefined1 *)(uVar8 + 10) = *(undefined1 *)(local_168 + 10);
        uVar3 = 1;
      }
      else {
        local_128 = DAT_1e5dd3ea598;
        (*DAT_1e5dd3ea598)(param_1,0);
        uVar3 = 1;
      }
    }
    else {
      local_138 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
      uVar3 = 1;
    }
  }
  else {
    local_140 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"this function is already hooked");
    uVar3 = 0;
  }
  return uVar3;
}

