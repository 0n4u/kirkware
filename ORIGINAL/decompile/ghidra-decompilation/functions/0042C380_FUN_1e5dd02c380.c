/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c380
 * RVA: 0x42C380
 * Ghidra symbol: FUN_1e5dd02c380
 * Signature: undefined FUN_1e5dd02c380(void)
 */

undefined4 FUN_1e5dd02c380(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_res18 [16];
  
  uVar2 = 0;
  if ((param_3 & 1) != 0) {
    cVar1 = FUN_1e5dd002cd0(param_1,param_2,local_res18);
    uVar2 = 0;
    if (cVar1 == '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}

