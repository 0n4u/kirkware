/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1f00
 * RVA: 0x4B1F00
 * Ghidra symbol: FUN_1e5dd0b1f00
 * Signature: undefined FUN_1e5dd0b1f00(void)
 */

bool FUN_1e5dd0b1f00(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar2 = FUN_1e5dd0a02c8(param_1 + 0x10);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x5c) != 0x7fffffff) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x60) + 0x18))();
    if (cVar1 == '\0') {
      bVar4 = false;
    }
    else {
      uVar3 = FUN_1e5dd0b83b0(param_2,param_3,param_4,param_5);
      LOCK();
      *(undefined4 *)(param_1 + 8) = uVar3;
      UNLOCK();
      bVar4 = *(int *)(param_1 + 8) != -1;
    }
    FUN_1e5dd0a02d0(param_1 + 0x10);
    return bVar4;
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

