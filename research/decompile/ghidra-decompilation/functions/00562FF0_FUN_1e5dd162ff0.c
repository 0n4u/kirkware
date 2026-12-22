/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162ff0
 * RVA: 0x562FF0
 * Ghidra symbol: FUN_1e5dd162ff0
 * Signature: undefined FUN_1e5dd162ff0(void)
 */

int FUN_1e5dd162ff0(longlong *param_1,byte *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  longlong local_res20;
  longlong local_88;
  uint local_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  iVar4 = FUN_1e5dd11e750(param_1,param_2,&local_res20,0x30);
  if (iVar4 != 0) {
    return iVar4 + -0x2500;
  }
  pbVar6 = (byte *)*param_1;
  puVar5 = param_3;
  if (pbVar6 + local_res20 != param_2) {
    return -0x2566;
  }
  while( true ) {
    if (param_2 <= pbVar6) {
      iVar4 = 0;
      puVar5[3] = 0;
      if ((byte *)*param_1 != param_2) {
        iVar4 = -0x2566;
      }
      return iVar4;
    }
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    bVar2 = *pbVar6;
    local_80 = (uint)bVar2;
    *param_1 = (longlong)(pbVar6 + 1);
    iVar4 = FUN_1e5dd11e5d0(param_1,param_2,&local_88);
    lVar3 = local_88;
    if (iVar4 != 0) {
      return iVar4 + -0x2500;
    }
    local_70 = *param_1;
    lStack_78 = local_88;
    if ((bVar2 & 0xc0) != 0x80) {
      return -0x2562;
    }
    iVar4 = FUN_1e5dd163e90(&local_80,&local_68);
    if ((iVar4 != 0) && (iVar4 != -0x2080)) break;
    if ((int)local_68 == 4) {
      FUN_1e5dd11e110(uStack_30);
    }
    if (puVar5[2] != 0) {
      puVar1 = puVar5 + 3;
      if (puVar5[3] != 0) {
        return -0x2500;
      }
      puVar5 = (undefined8 *)_calloc_base(1);
      *puVar1 = puVar5;
      if (puVar5 == (undefined8 *)0x0) {
        return -0x256a;
      }
    }
    *puVar5 = CONCAT44(uStack_7c,local_80);
    puVar5[1] = lStack_78;
    puVar5[2] = local_70;
    pbVar6 = (byte *)(*param_1 + lVar3);
    *param_1 = (longlong)pbVar6;
  }
  FUN_1e5dd11e780(param_3[3]);
  param_3[3] = 0;
  return iVar4;
}

