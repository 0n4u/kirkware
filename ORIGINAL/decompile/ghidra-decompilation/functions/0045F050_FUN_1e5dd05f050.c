/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f050
 * RVA: 0x45F050
 * Ghidra symbol: FUN_1e5dd05f050
 * Signature: undefined FUN_1e5dd05f050(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd05f050(undefined8 param_1,undefined8 param_2,longlong param_3,
                    undefined1 (*param_4) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auStack_58 [32];
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  FUN_1e5dd16b4d0(local_38);
  local_38[0] = local_38[0] ^ *(uint *)param_4[5] ^ *(uint *)param_4[4] ^ *(uint *)param_4[1] ^
                *(uint *)param_4[2] & *(uint *)param_4[3];
  local_38[1] = local_38[1] ^ *(uint *)(param_4[5] + 4) ^ *(uint *)(param_4[4] + 4) ^
                *(uint *)(param_4[1] + 4) ^ *(uint *)(param_4[2] + 4) & *(uint *)(param_4[3] + 4);
  local_38[2] = local_38[2] ^ *(uint *)(param_4[5] + 8) ^ *(uint *)(param_4[4] + 8) ^
                *(uint *)(param_4[1] + 8) ^ *(uint *)(param_4[2] + 8) & *(uint *)(param_4[3] + 8);
  local_38[3] = local_38[3] ^ *(uint *)(param_4[5] + 0xc) ^ *(uint *)(param_4[4] + 0xc) ^
                *(uint *)(param_4[1] + 0xc) ^
                *(uint *)(param_4[2] + 0xc) & *(uint *)(param_4[3] + 0xc);
  FUN_1e5dd16b110((longlong)local_38 + param_3,0,0x10 - param_3);
  FUN_1e5dd16b4d0(param_1,local_38,param_3);
  auVar2 = aesenc(param_4[3],param_4[4]);
  auVar1 = aesenc(param_4[4],param_4[5]);
  auVar3 = aesenc(param_4[5],*param_4);
  param_4[5] = auVar1;
  auVar1 = aesenc(param_4[2],param_4[3]);
  param_4[3] = auVar1;
  auVar1 = aesenc(*param_4,param_4[1]);
  param_4[4] = auVar2;
  auVar2 = aesenc(param_4[1],param_4[2]);
  param_4[1] = auVar1;
  param_4[2] = auVar2;
  *(uint *)*param_4 = auVar3._0_4_ ^ local_38[0];
  *(uint *)(*param_4 + 4) = auVar3._4_4_ ^ local_38[1];
  *(uint *)(*param_4 + 8) = auVar3._8_4_ ^ local_38[2];
  *(uint *)(*param_4 + 0xc) = auVar3._12_4_ ^ local_38[3];
  return;
}

