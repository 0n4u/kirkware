/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce0970
 * RVA: 0xE0970
 * Ghidra symbol: FUN_1e5dcce0970
 * Signature: undefined FUN_1e5dcce0970(void)
 */

undefined8 *
FUN_1e5dcce0970(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  char local_28 [32];
  
  local_58 = 0x312e312f50545448;
  uStack_50 = 0x746f4e2031303520;
  local_48 = 0x656d656c706d4920;
  uStack_40 = 0x6f430a0d6465746e;
  local_38 = 0x6e6f697463656e6e;
  uStack_30 = 0xd65736f6c63203a;
  builtin_strncpy(local_28,"\nContent-Length: 0\r\n\r\n",0x17);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dcd092c0(0x6e6f697463656e6e,0,&local_58,param_4,1);
  return param_1;
}

