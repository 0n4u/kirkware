/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdedd0
 * RVA: 0x3DEDD0
 * Ghidra symbol: FUN_1e5dcfdedd0
 * Signature: undefined FUN_1e5dcfdedd0(void)
 */

undefined8 FUN_1e5dcfdedd0(undefined8 param_1)

{
  undefined8 uVar1;
  char local_res10;
  char local_res11;
  char local_res12;
  
  uVar1 = FUN_1e5dcf7aad0(param_1,0);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1e5dcf7a320(param_1,&local_res10,4);
    if (((int)uVar1 == 0) &&
       (((local_res10 != 'B' || (local_res11 != 'Z')) || (local_res12 != 'h')))) {
      uVar1 = 3;
    }
  }
  return uVar1;
}

