/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd99b0
 * RVA: 0xD99B0
 * Ghidra symbol: FUN_1e5dccd99b0
 * Signature: undefined FUN_1e5dccd99b0(void)
 */

undefined8 * FUN_1e5dccd99b0(undefined8 param_1,undefined8 *param_2,int param_3,undefined8 param_4)

{
  char *pcVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if (param_3 == 100) {
    pcVar1 = (char *)FUN_1e5dcc108e0(0x20,param_2,0,param_4,1);
    param_2[2] = 0x17;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"write operation was not",0x18);
    *param_2 = pcVar1;
  }
  else {
    if (param_3 == 0x65) {
      pcVar1 = (char *)FUN_1e5dcc108e0(0x40,param_2,0,param_4,1);
      param_2[2] = 0x3c;
      param_2[3] = 0x3f;
      builtin_strncpy(pcVar1,"write group destroyed without external notificato invokation",0x3d);
      *param_2 = pcVar1;
      return param_2;
    }
    if (param_3 == 0x66) {
      pcVar1 = (char *)FUN_1e5dcc108e0(0x20,param_2,0,param_4,1);
      param_2[2] = 0x1e;
      param_2[3] = 0x1f;
      builtin_strncpy(pcVar1,"a call to async_write() failed",0x1f);
      *param_2 = pcVar1;
      return param_2;
    }
    if (param_3 == 0x67) {
      pcVar1 = (char *)FUN_1e5dcc108e0(0x40,param_2,1,param_4,1);
      param_2[2] = 0x31;
      param_2[3] = 0x3f;
      builtin_strncpy(pcVar1,"a call to async_read_some_at_call_failed() failed",0x32);
      *param_2 = pcVar1;
      return param_2;
    }
  }
  return param_2;
}

