/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdee0
 * RVA: 0x3FDEE0
 * Ghidra symbol: FUN_1e5dcffdee0
 * Signature: undefined FUN_1e5dcffdee0(void)
 */

undefined8 FUN_1e5dcffdee0(longlong param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  puVar1 = *(undefined4 **)(param_1 + 0xd50);
  lVar2 = *(longlong *)(param_1 + 0xd48);
  if (lVar2 != 0) {
    *param_2 = *(undefined8 *)(lVar2 + 0x38);
    *(longlong *)(lVar2 + 0x30) = param_1;
    return 1;
  }
  local_38 = *puVar1;
  uStack_34 = puVar1[1];
  uStack_30 = puVar1[2];
  uStack_2c = puVar1[3];
  puVar1 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  local_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  uStack_1c = puVar1[3];
  lVar2 = FUN_1e5dd010b70(&local_28,&local_38);
  if (lVar2 < 3) {
    lVar3 = 0;
  }
  else if (lVar2 < 0x33) {
    lVar3 = lVar2 / 3;
  }
  else {
    lVar3 = 200;
    if (lVar2 < 0xfb) {
      lVar3 = 0x32;
    }
  }
  FUN_1e5dcff9af0(param_1,lVar3,1);
  return 0;
}

