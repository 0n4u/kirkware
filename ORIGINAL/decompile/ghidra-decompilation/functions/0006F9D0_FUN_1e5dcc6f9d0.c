/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6f9d0
 * RVA: 0x6F9D0
 * Ghidra symbol: FUN_1e5dcc6f9d0
 * Signature: undefined FUN_1e5dcc6f9d0(void)
 */

undefined8 FUN_1e5dcc6f9d0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  byte local_b8;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  undefined8 local_98 [2];
  undefined8 local_88;
  code *local_80;
  undefined8 local_78;
  undefined8 local_70;
  ulonglong *local_68;
  code *local_60;
  undefined8 local_58;
  code *local_50;
  ulonglong *local_40;
  undefined8 local_38;
  undefined8 local_30;
  code *local_28;
  undefined8 local_20;
  code *local_18;
  
  FUN_1e5dcc52e20(param_1,1);
  cVar1 = FUN_1e5dcc6d4f0(param_1,1);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc55920(param_1,1);
    local_88 = FUN_1e5dcc6be80(uVar2);
    local_98[0] = FUN_1e5dcc57130(param_1);
    cVar1 = FUN_1e5dcc6d810(param_1,1);
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc6d930(param_1,1);
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc6da50(param_1,1);
        if (cVar1 == '\0') {
          uVar2 = 0;
        }
        else {
          local_40 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
          uVar5 = *local_40 & 0x7fffffffffff;
          local_38 = *(undefined8 *)(uVar5 + 0x28);
          local_30 = FUN_1e5dcc79150(&DAT_1e5dd769530,local_98);
          puVar4 = (undefined8 *)FUN_1e5dcc79280(local_30,&local_38);
          local_20 = *puVar4;
          for (local_b5 = 0; local_b5 < *(byte *)(uVar5 + 0xb); local_b5 = local_b5 + 1) {
            local_28 = DAT_1e5dd3ea458;
            (*DAT_1e5dd3ea458)(param_1);
          }
          local_18 = DAT_1e5dd3ea388;
          (*DAT_1e5dd3ea388)(param_1,local_20,*(undefined1 *)(uVar5 + 0xb));
          puVar6 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
          uVar7 = *puVar6 & 0x7fffffffffff;
          for (local_b7 = 0; local_b7 < *(byte *)(uVar5 + 0xb); local_b7 = local_b7 + 1) {
            *(undefined8 *)(uVar7 + 0x30 + (ulonglong)local_b7 * 8) =
                 *(undefined8 *)(uVar5 + 0x30 + (ulonglong)local_b7 * 8);
          }
          *(undefined8 *)(uVar7 + 0x10) = *(undefined8 *)(uVar5 + 0x10);
          *(undefined1 *)(uVar7 + 10) = *(undefined1 *)(uVar5 + 10);
          uVar2 = 1;
        }
      }
      else {
        local_70 = FUN_1e5dcc79150(&DAT_1e5dd769580,local_98);
        puVar4 = (undefined8 *)FUN_1e5dcc79280(local_70,&local_88);
        local_58 = *puVar4;
        local_68 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
        uVar5 = *local_68 & 0x7fffffffffff;
        for (local_b6 = 0; local_b6 < *(byte *)(uVar5 + 0xb); local_b6 = local_b6 + 1) {
          local_60 = DAT_1e5dd3ea458;
          (*DAT_1e5dd3ea458)(param_1);
        }
        local_50 = DAT_1e5dd3ea388;
        (*DAT_1e5dd3ea388)(param_1,local_58,*(undefined1 *)(uVar5 + 0xb));
        puVar6 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
        uVar7 = *puVar6 & 0x7fffffffffff;
        for (local_b8 = 0; local_b8 < *(byte *)(uVar5 + 0xb); local_b8 = local_b8 + 1) {
          *(undefined8 *)(uVar7 + 0x30 + (ulonglong)local_b8 * 8) =
               *(undefined8 *)(uVar5 + 0x30 + (ulonglong)local_b8 * 8);
        }
        *(undefined8 *)(uVar7 + 0x10) = *(undefined8 *)(uVar5 + 0x10);
        *(undefined1 *)(uVar7 + 10) = *(undefined1 *)(uVar5 + 10);
        uVar2 = 1;
      }
    }
    else {
      local_78 = FUN_1e5dcc79150(&DAT_1e5dd769520,local_98);
      puVar3 = (undefined4 *)FUN_1e5dcc60280(local_78,&local_88);
      FUN_1e5dcc55970(param_1,*puVar3);
      uVar2 = 1;
    }
  }
  else {
    local_80 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"this function is not hooked");
    uVar2 = 0;
  }
  return uVar2;
}

