/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe97b0
 * RVA: 0x3E97B0
 * Ghidra symbol: FUN_1e5dcfe97b0
 * Signature: undefined FUN_1e5dcfe97b0(void)
 */

undefined8 FUN_1e5dcfe97b0(undefined8 param_1,char *param_2,longlong param_3)

{
  undefined8 uVar1;
  uint local_res18 [2];
  
  do {
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      *param_2 = '\0';
      return 0;
    }
    do {
      uVar1 = FUN_1e5dcfed150(param_1,local_res18,4);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    } while (0xfffffffb < local_res18[0]);
    *param_2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789"
               [local_res18[0] % 0x3e];
    param_2 = param_2 + 1;
  } while( true );
}

