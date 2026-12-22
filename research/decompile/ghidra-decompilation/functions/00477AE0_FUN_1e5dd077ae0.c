/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd077ae0
 * RVA: 0x477AE0
 * Ghidra symbol: FUN_1e5dd077ae0
 * Signature: undefined FUN_1e5dd077ae0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd077ae0(undefined8 param_1,undefined8 param_2,longlong param_3,
                    undefined1 (*param_4) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_78 [32];
  uint local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  FUN_1e5dd16b4d0(local_58);
  local_58[0] = *(uint *)param_4[6] ^ local_58[0] ^ *(uint *)param_4[1] ^
                *(uint *)param_4[2] & *(uint *)param_4[3];
  local_58[1] = *(uint *)(param_4[6] + 4) ^ local_58[1] ^ *(uint *)(param_4[1] + 4) ^
                *(uint *)(param_4[2] + 4) & *(uint *)(param_4[3] + 4);
  local_58[2] = *(uint *)(param_4[6] + 8) ^ local_58[2] ^ *(uint *)(param_4[1] + 8) ^
                *(uint *)(param_4[2] + 8) & *(uint *)(param_4[3] + 8);
  local_58[3] = *(uint *)(param_4[6] + 0xc) ^ local_58[3] ^ *(uint *)(param_4[1] + 0xc) ^
                *(uint *)(param_4[2] + 0xc) & *(uint *)(param_4[3] + 0xc);
  local_58[4] = local_58[4] ^ *(uint *)param_4[5] ^ *(uint *)param_4[2] ^
                *(uint *)param_4[6] & *(uint *)param_4[7];
  local_58[5] = local_58[5] ^ *(uint *)(param_4[5] + 4) ^ *(uint *)(param_4[2] + 4) ^
                *(uint *)(param_4[6] + 4) & *(uint *)(param_4[7] + 4);
  local_58[6] = local_58[6] ^ *(uint *)(param_4[5] + 8) ^ *(uint *)(param_4[2] + 8) ^
                *(uint *)(param_4[6] + 8) & *(uint *)(param_4[7] + 8);
  local_58[7] = local_58[7] ^ *(uint *)(param_4[5] + 0xc) ^ *(uint *)(param_4[2] + 0xc) ^
                *(uint *)(param_4[6] + 0xc) & *(uint *)(param_4[7] + 0xc);
  FUN_1e5dd16b110((longlong)local_58 + param_3,0,0x20 - param_3);
  FUN_1e5dd16b4d0(param_1,local_58,param_3);
  auVar2 = aesenc(param_4[5],param_4[6]);
  auVar1 = aesenc(param_4[6],param_4[7]);
  auVar4 = aesenc(param_4[7],*param_4);
  param_4[7] = auVar1;
  auVar1 = aesenc(param_4[4],param_4[5]);
  param_4[5] = auVar1;
  auVar1 = aesenc(param_4[2],param_4[3]);
  auVar3 = aesenc(param_4[3],param_4[4]);
  param_4[3] = auVar1;
  auVar1 = aesenc(*param_4,param_4[1]);
  param_4[6] = auVar2;
  auVar2 = aesenc(param_4[1],param_4[2]);
  param_4[1] = auVar1;
  param_4[2] = auVar2;
  *(uint *)*param_4 = auVar4._0_4_ ^ local_58[0];
  *(uint *)(*param_4 + 4) = auVar4._4_4_ ^ local_58[1];
  *(uint *)(*param_4 + 8) = auVar4._8_4_ ^ local_58[2];
  *(uint *)(*param_4 + 0xc) = auVar4._12_4_ ^ local_58[3];
  *(uint *)param_4[4] = auVar3._0_4_ ^ local_58[4];
  *(uint *)(param_4[4] + 4) = auVar3._4_4_ ^ local_58[5];
  *(uint *)(param_4[4] + 8) = auVar3._8_4_ ^ local_58[6];
  *(uint *)(param_4[4] + 0xc) = auVar3._12_4_ ^ local_58[7];
  return;
}

