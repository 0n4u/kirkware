/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6190
 * RVA: 0xE6190
 * Ghidra symbol: FUN_1e5dcce6190
 * Signature: undefined FUN_1e5dcce6190(void)
 */

undefined8 * FUN_1e5dcce6190(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30 [24];
  
  uVar5 = param_2[1];
  local_78 = 0;
  local_98 = 0x67452301;
  local_94 = 0xefcdab89;
  local_90 = 0x98badcfe;
  local_8c = 0x10325476;
  local_88 = 0xc3d2e1f0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  lVar4 = *param_2;
  while( true ) {
    local_80 = 0;
    uVar3 = uVar5;
    if (0x40 < uVar5) {
      uVar3 = 0x40;
    }
    FUN_1e5dd16b4d0(&local_70,lVar4);
    local_80 = local_80 + uVar3;
    if (local_80 != 0x40) break;
    uVar5 = uVar5 - uVar3;
    FUN_1e5dcce4740(&local_98,&local_70);
    local_78 = local_78 + 1;
    lVar4 = uVar3 + lVar4;
  }
  puVar2 = (undefined8 *)FUN_1e5dcce5b20(&local_98,local_30);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar2 + 2);
  return param_1;
}

