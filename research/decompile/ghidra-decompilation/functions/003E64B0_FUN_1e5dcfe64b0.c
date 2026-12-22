/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe64b0
 * RVA: 0x3E64B0
 * Ghidra symbol: FUN_1e5dcfe64b0
 * Signature: undefined FUN_1e5dcfe64b0(void)
 */

undefined8
FUN_1e5dcfe64b0(longlong param_1,longlong param_2,uint param_3,undefined8 param_4,undefined8 param_5
               )

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if ((((param_3 & 1) != 0) && (*(char *)(param_1 + 0xa59) != '\0')) &&
     (*(char *)(param_1 + 0x1e3) == '\0')) {
    FUN_1e5dcfe8fc0(param_1,3,param_4,param_5);
  }
  plVar1 = *(longlong **)(param_2 + 8);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0x17;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x18))(param_1,plVar1,param_3,param_4,param_5);
  }
  return uVar2;
}

