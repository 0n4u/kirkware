/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5f0d0
 * RVA: 0x35F0D0
 * Ghidra symbol: FUN_1e5dcf5f0d0
 * Signature: undefined FUN_1e5dcf5f0d0(void)
 */

undefined8 FUN_1e5dcf5f0d0(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 local_148 [312];
  char local_10;
  
  FUN_1e5dcf5efb0(param_1,local_148);
  if (local_10 == '\0') {
    if (*(char *)(param_1 + 0x180) == '\0') {
      uVar1 = FUN_1e5dcfe5bc0(**(undefined8 **)(param_1 + 0x48));
    }
    else {
      FUN_1e5dcc35af0(&DAT_1e5dd3e4f70,
                      "curl_easy_perform cannot be executed if the CURL handle is used in a MultiPerform.\n"
                     );
      uVar1 = 2;
    }
    FUN_1e5dcf5e7b0(param_1,param_2,uVar1);
  }
  else {
    FUN_1e5dccfcae0(param_2,local_148);
  }
  if (local_10 != '\0') {
    FUN_1e5dcce9f00(local_148);
  }
  return param_2;
}

