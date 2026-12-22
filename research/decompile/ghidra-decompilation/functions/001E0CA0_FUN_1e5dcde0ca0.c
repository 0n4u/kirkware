/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde0ca0
 * RVA: 0x1E0CA0
 * Ghidra symbol: FUN_1e5dcde0ca0
 * Signature: undefined FUN_1e5dcde0ca0(void)
 */

void FUN_1e5dcde0ca0(undefined8 param_1,undefined8 param_2,float param_3,float param_4,
                    undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_res8;
  float fStackX_c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  fVar2 = (float)FUN_1e5dd166ed0(param_5);
  local_68 = (float)FUN_1e5dd169290(param_5);
  lVar1 = DAT_1e5dd3ea8c8;
  local_res8 = (float)param_2;
  fStackX_c = (float)((ulonglong)param_2 >> 0x20);
  fVar4 = param_3 * 0.5 * local_68;
  fVar3 = param_3 * 0.5 * fVar2;
  local_68 = param_4 * 0.5 * local_68;
  local_74 = fVar4 + fStackX_c;
  fVar2 = param_4 * 0.5 * fVar2;
  fStackX_c = fStackX_c - fVar4;
  local_78 = fVar3 + local_res8;
  local_res8 = local_res8 - fVar3;
  local_5c = local_74 - fVar2;
  local_74 = local_74 + fVar2;
  local_60 = local_78 + local_68;
  local_78 = local_78 - local_68;
  local_6c = fStackX_c + fVar2;
  local_64 = fStackX_c - fVar2;
  local_70 = local_res8 - local_68;
  local_68 = local_res8 + local_68;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  FUN_1e5dcdf8a20(*(undefined8 *)(*(longlong *)(lVar1 + 0x4048) + 0x298),&local_78,4,param_6);
  return;
}

