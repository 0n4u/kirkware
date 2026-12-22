/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccefa10
 * RVA: 0xEFA10
 * Ghidra symbol: FUN_1e5dccefa10
 * Signature: undefined FUN_1e5dccefa10(void)
 */

undefined8 * FUN_1e5dccefa10(undefined8 *param_1,undefined8 param_2,undefined2 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined2 local_res18 [8];
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [16];
  undefined1 local_38 [56];
  
  *param_1 = 0;
  param_1[1] = 0;
  local_res18[0] = param_3;
  FUN_1e5dcd01370(param_1 + 2);
  FUN_1e5dcd02bf0(param_1 + 0xb);
  FUN_1e5dcce2f00(param_1 + 0x14);
  FUN_1e5dccffad0(param_1 + 0x16);
  FUN_1e5dccfe550((longlong)param_1 + 0xb9);
  FUN_1e5dccffae0((longlong)param_1 + 0xbc);
  FUN_1e5dccfe550(param_1 + 0x18);
  FUN_1e5dccffae0((longlong)param_1 + 0xc4);
  param_1[10] = param_2;
  *(undefined2 *)(param_1 + 0x13) = local_res18[0];
  *(undefined1 *)(param_1 + 0x17) = 0;
  FUN_1e5dcd04840((longlong)param_1 + 0xbc,0);
  FUN_1e5dcd04860(param_1 + 0x18,0);
  FUN_1e5dcd04840((longlong)param_1 + 0xc4,0);
  uVar1 = FUN_1e5dcd01370(local_50);
  FUN_1e5dcd012d0(param_1 + 2,uVar1);
  FUN_1e5dcc0e9c0(local_38);
  FUN_1e5dcd01280(local_48);
  local_60 = FUN_1e5dcc57130(param_2);
  local_58 = FUN_1e5dcd01e30(&DAT_1e5dd769710,&local_60);
  puVar2 = (undefined8 *)FUN_1e5dcd01f40(local_58,local_res18);
  *puVar2 = param_1;
  return param_1;
}

