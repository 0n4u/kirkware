/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034e10
 * RVA: 0x434E10
 * Ghidra symbol: FUN_1e5dd034e10
 * Signature: undefined FUN_1e5dd034e10(void)
 */

ulonglong FUN_1e5dd034e10(undefined8 param_1,longlong param_2,uint param_3,undefined8 param_4,
                         undefined8 param_5)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar3;
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar4;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  if (((param_3 & 4) != 0) && ((param_3 & 8) == 0)) {
    if ((param_3 & 0x10) == 0) {
      if ((param_3 & 0x20) == 0) {
        cVar3 = ((param_3 & 0x40) != 0) + '\x01';
      }
      else {
        cVar3 = '\b';
      }
    }
    else {
      cVar3 = '\x04';
    }
    uVar1 = FUN_1e5dd034ff0(param_1,param_4,cVar3);
    FUN_1e5dcfe94d0(param_1,"header_collect pushed(type=%x, len=%zu) -> %d",cVar3,param_5,
                    CONCAT44(uVar4,uVar1));
    if (uVar1 != 0) {
      return (ulonglong)uVar1;
    }
  }
  uVar2 = FUN_1e5dcfe7a40(param_1,*(undefined8 *)(param_2 + 8),param_3,param_4,param_5);
  return uVar2;
}

