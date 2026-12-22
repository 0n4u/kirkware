/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce046c0
 * RVA: 0x2046C0
 * Ghidra symbol: FUN_1e5dce046c0
 * Signature: undefined FUN_1e5dce046c0(void)
 */

longlong FUN_1e5dce046c0(void)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined4 uStack_1a;
  undefined4 uStack_16;
  undefined4 uStack_12;
  undefined4 uStack_e;
  undefined2 uStack_a;
  
  if (DAT_1e5dd3ea8c8 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x98);
  }
  if (*(longlong *)(lVar3 + 0x18) != 0) {
    return DAT_1e5dd3ea8c8;
  }
  if (((DAT_1e5dd3ea8c8 != 0) &&
      (plVar1 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x98), plVar1 != (longlong *)0x0)) &&
     (*plVar1 != 0)) {
    cVar2 = FUN_1e5dce04110();
    if (cVar2 != '\0') {
      if (DAT_1e5dd76b7b8 == 0) {
        uStack_24 = 1;
        uStack_28 = 0;
        uStack_22 = 0;
        uStack_a = 0;
        uStack_1e = 0x10008;
        uStack_1a = 5;
        uStack_16 = 0x40010;
        uStack_12 = 0xff000a;
        uStack_e = 0x110000;
        (**(code **)(*(longlong *)*plVar1 + 0x2b0))((longlong *)*plVar1,&uStack_28,&DAT_1e5dd76b7b8)
        ;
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

