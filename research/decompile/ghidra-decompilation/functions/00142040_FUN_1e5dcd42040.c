/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd42040
 * RVA: 0x142040
 * Ghidra symbol: FUN_1e5dcd42040
 * Signature: undefined FUN_1e5dcd42040(void)
 */

undefined8 FUN_1e5dcd42040(undefined8 param_1)

{
  char cVar1;
  double dVar2;
  undefined4 local_18;
  
  cVar1 = FUN_1e5dcc55b50(param_1,1,3);
  if (cVar1 == '\0') {
    FUN_1e5dcd3d4b0(DAT_1e5dd769870);
  }
  else {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    for (local_18 = 0; local_18 < (uint)(longlong)dVar2; local_18 = local_18 + 1) {
      FUN_1e5dcd3d4b0(DAT_1e5dd769870);
    }
  }
  return 0;
}

