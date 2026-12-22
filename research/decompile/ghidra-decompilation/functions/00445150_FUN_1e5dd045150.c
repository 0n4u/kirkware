/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045150
 * RVA: 0x445150
 * Ghidra symbol: FUN_1e5dd045150
 * Signature: undefined FUN_1e5dd045150(void)
 */

longlong FUN_1e5dd045150(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x108);
  if (lVar1 == 0) {
    *(undefined8 *)(param_1 + 0x110) = 0;
    if (param_3 < 0x101) {
      *(longlong *)(param_1 + 0x108) = param_1;
      lVar1 = param_1;
    }
    else {
      lVar1 = FUN_1e5dd04df60(param_1,param_3);
      *(longlong *)(param_1 + 0x108) = lVar1;
      if (lVar1 == 0) {
        return 0;
      }
      *(ulonglong *)(param_1 + 0x110) = param_3;
    }
  }
  else {
    uVar3 = *(ulonglong *)(param_1 + 0x110);
    if ((uVar3 == 0) && (uVar3 = 0x100, lVar1 != param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"Libpng jmp_buf still allocated");
    }
    if (uVar3 != param_3) {
      if (*(code **)(param_1 + 0x120) != (code *)0x0) {
        (**(code **)(param_1 + 0x120))(param_1,"Application jmp_buf size changed");
        return 0;
      }
      uVar2 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar2,"libpng warning: %s","Application jmp_buf size changed");
      uVar2 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar2,&DAT_1e5dd261cfc);
      return 0;
    }
  }
  *(undefined8 *)(param_1 + 0x100) = param_2;
  return lVar1;
}

