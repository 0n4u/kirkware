/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb410
 * RVA: 0x4FB410
 * Ghidra symbol: FUN_1e5dd0fb410
 * Signature: undefined FUN_1e5dd0fb410(void)
 */

ulonglong FUN_1e5dd0fb410(int *param_1,uint param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*param_1 == 0) {
    if ((param_2 & 0x7f000000) == 0x2000000) {
      FUN_1e5dd16b110(param_1 + 2,0,0xe0);
      uVar2 = FUN_1e5dd114540(param_1 + 2,param_2);
      iVar1 = (int)uVar2;
      uVar3 = uVar2 & 0xffffffff;
      if (iVar1 == 0) {
        *param_1 = 1;
      }
      else if (iVar1 == -0x86) {
        uVar3 = 0xffffff7a;
        goto LAB_1e5dd0fb48f;
      }
      if (iVar1 == 0) {
        return uVar2;
      }
    }
    else {
      uVar3 = 0xffffff79;
    }
  }
  else {
    uVar3 = 0xffffff77;
  }
LAB_1e5dd0fb48f:
  if (*param_1 != 0) {
    if (*param_1 == 1) {
      FUN_1e5dd113fa0(param_1 + 2);
    }
    *param_1 = 0;
  }
  return uVar3;
}

