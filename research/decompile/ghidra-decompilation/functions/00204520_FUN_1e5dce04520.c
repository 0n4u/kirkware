/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04520
 * RVA: 0x204520
 * Ghidra symbol: FUN_1e5dce04520
 * Signature: undefined FUN_1e5dce04520(void)
 */

undefined8 FUN_1e5dce04520(void)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_28;
  undefined2 local_24;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  
  if (((DAT_1e5dd3ea8c8 != 0) &&
      (plVar1 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x98), plVar1 != (longlong *)0x0)) &&
     (*plVar1 != 0)) {
    cVar2 = FUN_1e5dce04110();
    if (cVar2 != '\0') {
      if (DAT_1e5dd76b7b8 == 0) {
        local_24 = 1;
        local_28 = 0;
        local_22 = 0;
        local_a = 0;
        local_1e = 0x10008;
        local_1a = 5;
        local_16 = 0x40010;
        local_12 = 0xff000a;
        local_e = 0x110000;
        (**(code **)(*(longlong *)*plVar1 + 0x2b0))((longlong *)*plVar1,&local_28,&DAT_1e5dd76b7b8);
      }
      if (DAT_1e5dd76b7b0 == 0) {
        (**(code **)(*(longlong *)*plVar1 + 0x2d8))
                  ((longlong *)*plVar1,&DAT_1e5dd25a9c0,&DAT_1e5dd76b7b0);
      }
      return 1;
    }
  }
  return 0;
}

