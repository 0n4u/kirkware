/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc38af0
 * RVA: 0x38AF0
 * Ghidra symbol: FUN_1e5dcc38af0
 * Signature: undefined FUN_1e5dcc38af0(void)
 */

undefined8
FUN_1e5dcc38af0(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
               undefined1 param_5,undefined8 param_6)

{
  int iVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [64];
  
  local_58 = *param_3;
  uStack_54 = param_3[1];
  uStack_50 = param_3[2];
  uStack_4c = param_3[3];
  iVar1 = FUN_1e5dcc153f0(local_48,0x40,&DAT_1e5dd25ff34,param_6);
  FUN_1e5dcc3ae00(param_1,param_2,&local_58,param_4,param_5,local_48,(longlong)iVar1);
  return param_2;
}

