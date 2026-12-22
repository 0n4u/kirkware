/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04dc20
 * RVA: 0x44DC20
 * Ghidra symbol: FUN_1e5dd04dc20
 * Signature: undefined FUN_1e5dd04dc20(void)
 */

undefined8
FUN_1e5dd04dc20(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               uint *param_5,uint *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_2;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = param_2[1];
    }
    bVar1 = *(byte *)(param_2 + 9);
    if (param_5 != (uint *)0x0) {
      *param_5 = (uint)bVar1;
    }
    if (param_6 != (uint *)0x0) {
      *param_6 = (uint)*(byte *)((longlong)param_2 + 0x25);
    }
    if (param_8 != (uint *)0x0) {
      *param_8 = (uint)*(byte *)((longlong)param_2 + 0x26);
    }
    if (param_9 != (uint *)0x0) {
      *param_9 = (uint)*(byte *)((longlong)param_2 + 0x27);
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)*(byte *)(param_2 + 10);
    }
    FUN_1e5dd046190(param_1,*param_2,param_2[1],bVar1,*(undefined1 *)((longlong)param_2 + 0x25),
                    *(undefined1 *)(param_2 + 10),*(undefined1 *)((longlong)param_2 + 0x26),
                    *(undefined1 *)((longlong)param_2 + 0x27));
    return 1;
  }
  return 0;
}

