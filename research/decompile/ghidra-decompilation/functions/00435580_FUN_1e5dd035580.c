/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd035580
 * RVA: 0x435580
 * Ghidra symbol: FUN_1e5dd035580
 * Signature: undefined FUN_1e5dd035580(void)
 */

ulonglong FUN_1e5dd035580(undefined8 param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong local_res10 [3];
  
  local_res10[0] = 0;
  uVar1 = FUN_1e5dcfe72e0(local_res10,param_1,&PTR_s_chunked_1e5dd1bc410,1);
  uVar3 = (ulonglong)uVar1;
  if (uVar1 == 0) {
    uVar2 = FUN_1e5dcfe7240(param_1,local_res10[0]);
    uVar3 = uVar2 & 0xffffffff;
    if ((int)uVar2 == 0) {
      return uVar2;
    }
  }
  if (local_res10[0] != 0) {
    FUN_1e5dcfe73f0(param_1);
  }
  return uVar3;
}

