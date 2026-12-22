/* Ghidra decompilation of payload RVA 0x4E1670.
   Recorded boundary 432 bytes; Ghidra body 432 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004e1670(int *param_1,undefined1 *param_2,ulonglong param_3,ushort param_4,longlong param_5)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uStackX_10;
  ushort auStackX_20 [4];
  undefined8 in_stack_ffffffffffffffd0;
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  if ((param_2 == (undefined1 *)0x0) && (param_3 != 0)) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    *param_1 = 0;
    return 0;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = -1;
  }
  auStackX_20[0] = param_4;
  if (param_3 < 0x80000000) {
    if (*(char *)(param_5 + 0x28) == '\0') {
      FUN_004c5130(param_5);
    }
    iVar1 = *(int *)(*(longlong *)(param_5 + 0x18) + 0xc);
    if (iVar1 == 0xfde9) {
      uStackX_10 = 0;
      iVar1 = FUN_004ee7cc(param_2,auStackX_20[0],&uStackX_10,param_5);
      if (param_1 != (int *)0x0) {
        *param_1 = iVar1;
      }
      if (iVar1 < 5) {
        return 0;
      }
      if (*(char *)(param_5 + 0x30) != '\0') {
        return *(undefined4 *)(param_5 + 0x2c);
      }
      return 0;
    }
    if (*(longlong *)(*(longlong *)(param_5 + 0x18) + 0x138) == 0) {
      if (0xff < auStackX_20[0]) {
        if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
          FUN_0056b110(param_2,0,param_3);
        }
        goto LAB_004e1752;
      }
      if (param_2 == (undefined1 *)0x0) {
LAB_004e177e:
        if (param_1 != (int *)0x0) {
          *param_1 = 1;
        }
        return 0;
      }
      if (param_3 != 0) {
        *param_2 = (char)auStackX_20[0];
        goto LAB_004e177e;
      }
    }
    else {
      uStackX_10 = uStackX_10 & 0xffffffff00000000;
      iVar1 = FUN_004e6514(iVar1,0,auStackX_20,1,param_2,CONCAT44(uVar2,(int)param_3),0,&uStackX_10)
      ;
      if (iVar1 != 0) {
        if ((int)uStackX_10 == 0) {
          if (param_1 == (int *)0x0) {
            return 0;
          }
          *param_1 = iVar1;
          return 0;
        }
LAB_004e1752:
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        *(undefined1 *)(param_5 + 0x30) = 1;
        return 0x2a;
      }
      iVar1 = (*_DAT_0058f2f0)();
      if (iVar1 != 0x7a) goto LAB_004e1752;
      if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
        FUN_0056b110(param_2,0,param_3);
      }
    }
    uVar2 = 0x22;
  }
  else {
    uVar2 = 0x16;
  }
  *(undefined4 *)(param_5 + 0x2c) = uVar2;
  *(undefined1 *)(param_5 + 0x30) = 1;
  FUN_004c1f1c(0,0,0,0,0,param_5);
  return uVar2;
}

