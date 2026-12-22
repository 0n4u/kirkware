/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfbdb0
 * RVA: 0x1FBDB0
 * Ghidra symbol: FUN_1e5dcdfbdb0
 * Signature: undefined FUN_1e5dcdfbdb0(void)
 */

void FUN_1e5dcdfbdb0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,uint param_7)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((param_7 & 0xff000000) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x98);
    if (param_2 != lVar2) {
      FUN_1e5dcdf77d0();
    }
    FUN_1e5dcdf7890(param_1,6,4);
    FUN_1e5dcdf79b0(param_1,param_3,param_4,param_5,param_6,param_7);
    if (param_2 != lVar2) {
      iVar1 = *(int *)(param_1 + 0x68);
      iVar3 = iVar1 + -1;
      *(int *)(param_1 + 0x68) = iVar3;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x70) + -0x10 + (longlong)iVar1 * 8);
      }
      *(undefined8 *)(param_1 + 0x98) = uVar4;
      FUN_1e5dcdf7510(param_1);
    }
  }
  return;
}

