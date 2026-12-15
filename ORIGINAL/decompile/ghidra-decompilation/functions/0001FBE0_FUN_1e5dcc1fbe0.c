/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1fbe0
 * RVA: 0x1FBE0
 * Ghidra symbol: FUN_1e5dcc1fbe0
 * Signature: undefined FUN_1e5dcc1fbe0(void)
 */

undefined8 * FUN_1e5dcc1fbe0(undefined8 *param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  byte bVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined ***local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined **local_148;
  undefined1 *local_140;
  longlong local_138;
  undefined8 local_130;
  undefined8 *local_128;
  undefined1 local_120 [264];
  
  uVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar1 = *param_3;
  uVar9 = uVar6;
  if (uVar1 != 0) {
    do {
      uVar2 = *(ulonglong *)(param_3[1] + uVar9 * 8);
      bVar7 = (byte)(uVar2 >> 0x3c);
      if (bVar7 == 0xc) {
        uVar6 = uVar6 + *(longlong *)(param_3[1] + (uVar2 & 0xfffffffffffffff) + 8 + uVar1 * 8);
      }
      else if (bVar7 == 0xb) {
        uVar6 = uVar6 + 0x20;
      }
      else {
        uVar6 = uVar6 + 8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  FUN_1e5dcc1e9f0(param_1,param_2[1] + uVar6,uVar9,uVar1,1);
  local_140 = local_120;
  local_138 = 0;
  local_130 = 0x100;
  local_148 = &PTR_FUN_1e5dd244c60;
  local_188 = *param_2;
  uStack_180 = param_2[1];
  local_178 = 0;
  uStack_170 = 0;
  local_168 = &local_148;
  local_160 = (undefined4)*param_3;
  uStack_15c = *(undefined4 *)((longlong)param_3 + 4);
  uStack_158 = (undefined4)param_3[1];
  uStack_154 = *(undefined4 *)((longlong)param_3 + 0xc);
  local_150 = 0;
  local_198 = *(undefined4 *)param_2;
  uStack_194 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_190 = *(undefined4 *)(param_2 + 1);
  uStack_18c = *(undefined4 *)((longlong)param_2 + 0xc);
  local_128 = param_1;
  FUN_1e5dcc22190(&local_198,&local_188);
  puVar4 = local_128;
  lVar3 = local_138;
  local_138 = 0;
  if ((ulonglong)local_128[3] < 0x10) {
    puVar8 = (undefined1 *)(local_128[2] + (longlong)local_128);
    puVar5 = local_128;
  }
  else {
    puVar8 = (undefined1 *)((longlong)*local_128 + local_128[2]);
    puVar5 = (undefined8 *)*local_128;
  }
  FUN_1e5dcc20e50(local_128,(longlong)puVar8 - (longlong)puVar5,local_120,lVar3);
  local_148 = &PTR_FUN_1e5dd244c60;
  if (local_138 != 0) {
    local_138 = 0;
    local_128 = puVar4;
    FUN_1e5dcc20e50(puVar4,puVar4[2],local_120);
  }
  return param_1;
}

