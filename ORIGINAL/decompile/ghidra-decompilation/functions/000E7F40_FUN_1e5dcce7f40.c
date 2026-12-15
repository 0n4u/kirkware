/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce7f40
 * RVA: 0xE7F40
 * Ghidra symbol: FUN_1e5dcce7f40
 * Signature: undefined FUN_1e5dcce7f40(void)
 */

undefined8
FUN_1e5dcce7f40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  uVar2 = FUN_1e5dcd03110(param_1 + 0x88,local_18,param_3,param_4,0);
  uVar3 = FUN_1e5dcc0e880(param_1 + 0x88,local_10);
  cVar1 = FUN_1e5dcc0e860(uVar2,uVar3);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcd03290(param_1 + 0x88,param_3);
    FUN_1e5dcc0f400(param_2,uVar2);
  }
  else {
    FUN_1e5dcc0ca20(param_2,&DAT_1e5dd243c45);
  }
  return param_2;
}

