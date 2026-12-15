/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d570
 * RVA: 0x13D570
 * Ghidra symbol: FUN_1e5dcd3d570
 * Signature: undefined FUN_1e5dcd3d570(void)
 */

undefined8
FUN_1e5dcd3d570(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 local_38 [56];
  
  uVar3 = 0;
  FUN_1e5dcc29aa0(local_48,param_1,param_3,param_4,0);
  local_40 = FUN_1e5dcc29bd0(param_2);
  FUN_1e5dcd49900(local_38,param_1 + 0x50,param_3,param_4,uVar3 | 1);
  while( true ) {
    cVar1 = FUN_1e5dcd021b0(local_38);
    if (cVar1 != '\0') break;
    uVar2 = FUN_1e5dcd02190(local_38);
    FUN_1e5dcd49ca0(param_2,uVar2);
    FUN_1e5dcd49880(local_38);
  }
  FUN_1e5dcd498d0(local_38);
  FUN_1e5dcc29a90(local_48);
  return param_2;
}

