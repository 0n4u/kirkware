/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04ec50
 * RVA: 0x44EC50
 * Ghidra symbol: FUN_1e5dd04ec50
 * Signature: undefined FUN_1e5dd04ec50(void)
 */

void FUN_1e5dd04ec50(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined8 *)0x0)) ||
     ((*(uint *)(param_1 + 0x164) & 0x200) != 0)) {
    return;
  }
  if (((((*(byte *)((longlong)param_3 + 2) != 0) && (*(byte *)((longlong)param_3 + 2) < 0xd)) &&
       ((*(byte *)((longlong)param_3 + 3) != 0 &&
        ((*(byte *)((longlong)param_3 + 3) < 0x20 && (*(byte *)((longlong)param_3 + 4) < 0x18))))))
      && (*(byte *)((longlong)param_3 + 5) < 0x3c)) && (*(byte *)((longlong)param_3 + 6) < 0x3d)) {
    uVar1 = *param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
    *(undefined8 *)(param_2 + 0xb0) = uVar1;
    return;
  }
  FUN_1e5dd045270(param_1,"Ignoring invalid time value");
  return;
}

