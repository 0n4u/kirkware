/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05290
 * RVA: 0x105290
 * Ghidra symbol: FUN_1e5dcd05290
 * Signature: undefined FUN_1e5dcd05290(void)
 */

undefined8 * FUN_1e5dcd05290(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  LPVOID pvVar4;
  undefined8 uVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 local_d8 [24];
  undefined8 *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined1 local_88 [96];
  
  uVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  lVar1 = FUN_1e5dcd0dc90(local_88,param_3);
  puVar2 = (undefined8 *)FUN_1e5dcd10f40(extraout_XMM0_Da,param_2);
  lVar3 = FUN_1e5dcd05120(*puVar2);
  local_a0 = lVar1;
  pvVar4 = TlsGetValue(DAT_1e5dd76e6f4);
  if (pvVar4 != (LPVOID)0x0) {
    uVar5 = *(undefined8 *)((longlong)pvVar4 + 8);
  }
  puVar2 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da_00,uVar5,0x100);
  local_90 = (undefined8 *)0x0;
  puVar2[4] = 0;
  puVar2[5] = FUN_1e5dcd11890;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 6) = 0;
  local_98 = puVar2;
  FUN_1e5dcd0dc90(puVar2 + 7,lVar1);
  FUN_1e5dcd14270(puVar2 + 0x12);
  if (puVar2[0xc] == 0) {
    local_c0 = (undefined8 *)0x0;
    lStack_b8 = 0;
    local_b0 = 0;
  }
  else {
    local_c0 = (undefined8 *)puVar2[0xb];
    local_b0 = puVar2[0xd];
    (*(code *)local_c0[1])(local_d8,puVar2 + 8);
  }
  local_a8 = puVar2[0xe];
  FUN_1e5dcd14100(puVar2 + 0x19,puVar2[0x16] != 0,local_d8,param_2);
  if (lStack_b8 != 0) {
    (*(code *)*local_c0)(local_d8);
  }
  LOCK();
  *(int *)(lVar3 + 0x30) = *(int *)(lVar3 + 0x30) + 1;
  UNLOCK();
  local_90 = puVar2;
  FUN_1e5dccd9930(param_1);
  *param_1 = puVar2;
  param_1[1] = lVar3;
  FUN_1e5dcd04e60(lVar1 + 8);
  return param_1;
}

