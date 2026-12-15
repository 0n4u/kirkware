/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd026fe0
 * RVA: 0x426FE0
 * Ghidra symbol: FUN_1e5dd026fe0
 * Signature: undefined FUN_1e5dd026fe0(void)
 */

void FUN_1e5dd026fe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  
  puVar3 = local_10;
  local_18[0] = 0;
  uVar2 = 0;
  iVar1 = FUN_1e5dd02a6b0();
  if ((iVar1 == 0) && (param_4 != '\0')) {
    FUN_1e5dcfe71b0(param_1,0x81,local_18,0,uVar2,puVar3);
  }
  return;
}

