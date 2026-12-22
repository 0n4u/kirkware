/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc572c0
 * RVA: 0x572C0
 * Ghidra symbol: FUN_1e5dcc572c0
 * Signature: undefined FUN_1e5dcc572c0(void)
 */

undefined8
FUN_1e5dcc572c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_30 = param_2;
  local_20 = FUN_1e5dcc60130(&DAT_1e5dd769470,local_18,&local_30,param_4,0);
  local_28 = FUN_1e5dcc0e880(&DAT_1e5dd769470,local_10);
  cVar1 = FUN_1e5dcc0e860(local_20,local_28);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc613a0(&DAT_1e5dd769470,&local_30);
    FUN_1e5dcc0f400(param_1,uVar2);
  }
  else {
    FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
  }
  return param_1;
}

