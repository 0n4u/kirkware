/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6fb0
 * RVA: 0x3E6FB0
 * Ghidra symbol: FUN_1e5dcfe6fb0
 * Signature: undefined FUN_1e5dcfe6fb0(void)
 */

ulonglong FUN_1e5dcfe6fb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4
                         ,undefined1 *param_5)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if ((*(longlong *)(param_1 + 0x160) == 0) &&
     (uVar2 = FUN_1e5dcfe76c0(param_1,*(undefined8 *)(param_1 + 0x1160)), (int)uVar2 != 0)) {
    return uVar2;
  }
  plVar1 = *(longlong **)(param_1 + 0x160);
  *param_4 = 0;
  *param_5 = 0;
  if (plVar1 == (longlong *)0x0) {
    uVar3 = 0x1a;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x10))(param_1,plVar1,param_2,param_3,param_4,param_5);
  }
  FUN_1e5dcfe93b0(param_1,"client_read(len=%zu) -> %d, nread=%zu, eos=%d",param_3,uVar3,*param_4,
                  *param_5);
  return (ulonglong)uVar3;
}

