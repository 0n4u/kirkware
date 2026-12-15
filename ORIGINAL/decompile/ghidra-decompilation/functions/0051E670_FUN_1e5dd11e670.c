/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e670
 * RVA: 0x51E670
 * Ghidra symbol: FUN_1e5dd11e670
 * Signature: undefined FUN_1e5dd11e670(void)
 */

undefined8 FUN_1e5dd11e670(longlong *param_1,longlong param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  pcVar1 = (char *)*param_1;
  if (param_2 - (longlong)pcVar1 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar1 != '\x02') {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pcVar1 + 1);
  uVar2 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_1e5dd10a950(param_3,*param_1,local_res8);
    *param_1 = *param_1 + local_res8;
  }
  return uVar2;
}

