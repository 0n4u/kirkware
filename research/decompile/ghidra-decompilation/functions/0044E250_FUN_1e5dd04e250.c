/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e250
 * RVA: 0x44E250
 * Ghidra symbol: FUN_1e5dd04e250
 * Signature: undefined FUN_1e5dd04e250(void)
 */

void FUN_1e5dd04e250(longlong param_1,longlong param_2,longlong param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(char *)(param_2 + 0x25) == '\x03') {
      iVar1 = 1 << (*(byte *)(param_2 + 0x24) & 0x1f);
    }
    else {
      iVar1 = 0x100;
    }
    if (((int)param_4 < 0) || (iVar1 < (int)param_4)) {
      if (*(char *)(param_2 + 0x25) == '\x03') {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"Invalid palette length");
      }
      FUN_1e5dd045270();
    }
    else {
      if (((0 < (int)param_4) && (param_3 == 0)) ||
         ((param_4 == 0 && ((*(byte *)(param_1 + 0x400) & 1) == 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"Invalid palette");
      }
      FUN_1e5dd047630(param_1,param_2,0x1000,0);
      uVar2 = FUN_1e5dd04dd20(param_1,0x300);
      *(undefined8 *)(param_1 + 0x270) = uVar2;
      if (0 < (int)param_4) {
        FUN_1e5dd16b4d0(uVar2,param_3,(ulonglong)param_4 * 3);
      }
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x1000;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      *(undefined8 *)(param_2 + 0x18) = uVar2;
      *(short *)(param_1 + 0x278) = (short)param_4;
      *(short *)(param_2 + 0x20) = (short)param_4;
    }
  }
  return;
}

