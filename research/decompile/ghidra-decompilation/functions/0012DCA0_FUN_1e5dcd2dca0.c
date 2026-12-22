/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2dca0
 * RVA: 0x12DCA0
 * Ghidra symbol: FUN_1e5dcd2dca0
 * Signature: undefined FUN_1e5dcd2dca0(void)
 */

void FUN_1e5dcd2dca0(undefined8 param_1)

{
  undefined8 *puVar1;
  
  FUN_1e5dcf00360();
  FUN_1e5dcf003f0(DAT_1e5dd3ea408,&LAB_1e5dcd2dab0,&DAT_1e5dd3ea638);
  FUN_1e5dcf00870(DAT_1e5dd3ea408,1);
  FUN_1e5dcc56770(param_1);
  (*DAT_1e5dd3ea310)(param_1);
  FUN_1e5dcc56810(param_1);
  puVar1 = (undefined8 *)(*DAT_1e5dd3ea408)(param_1,0x20);
  *puVar1 = 0xa0d277570a345b8c;
  puVar1[1] = 0x764a296c5d4aa64f;
  puVar1[2] = 0x51220704070adeaa;
  puVar1[3] = 0x2a2717b5a7b7b927;
  (*DAT_1e5dd3ea470)(param_1,puVar1);
  (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcd2dac0,1);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"random");
  (*DAT_1e5dd3ea470)(param_1,puVar1);
  (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcd2dba0,1);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"randomseed");
  FUN_1e5dcf00870(DAT_1e5dd3ea408,0);
  FUN_1e5dcf006d0(DAT_1e5dd3ea408);
  return;
}

