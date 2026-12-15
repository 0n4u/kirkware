/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd71c0
 * RVA: 0x3D71C0
 * Ghidra symbol: FUN_1e5dcfd71c0
 * Signature: undefined FUN_1e5dcfd71c0(void)
 */

undefined8 FUN_1e5dcfd71c0(longlong param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (param_3 == iVar1) {
LAB_1e5dcfd7264:
    *(undefined4 *)(param_1 + 0x40) = param_2;
    uVar3 = 0;
    *(int *)(param_1 + 0x44) = param_3;
  }
  else {
    iVar4 = (param_3 <= iVar1) + 1;
    if ((*(int *)(param_1 + 0x70) == iVar4) ||
       (((*(int *)(param_1 + 0x70) == 0 || (cVar2 = FUN_1e5dcfd6eb0(), cVar2 == '\0')) &&
        (cVar2 = FUN_1e5dcfd7430(param_1,iVar4), cVar2 == '\0')))) {
      if (iVar1 < param_3) {
        cVar2 = FUN_1e5dcfd72c0(param_1,*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                                param_2,param_3,*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x4c));
      }
      else {
        cVar2 = FUN_1e5dcfd72c0(param_1,*(undefined4 *)(param_1 + 0x40),-*(int *)(param_1 + 0x44),
                                param_2,-param_3,-*(int *)(param_1 + 0x4c),-*(int *)(param_1 + 0x48)
                               );
      }
      if (cVar2 == '\0') goto LAB_1e5dcfd7264;
    }
    uVar3 = 1;
  }
  return uVar3;
}

