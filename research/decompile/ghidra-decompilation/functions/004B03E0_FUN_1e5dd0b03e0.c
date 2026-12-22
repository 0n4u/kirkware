/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b03e0
 * RVA: 0x4B03E0
 * Ghidra symbol: FUN_1e5dd0b03e0
 * Signature: undefined FUN_1e5dd0b03e0(void)
 */

void FUN_1e5dd0b03e0(longlong param_1,int param_2,longlong param_3,char param_4,longlong param_5)

{
  longlong *plVar1;
  char cVar2;
  int local_res18 [2];
  byte local_res20 [8];
  ulonglong in_stack_ffffffffffffffc8;
  undefined8 local_28 [2];
  
  local_28[0] = *(undefined8 *)(param_3 + 0x10);
  local_res18[0] = param_2;
  if (param_4 == '\0') {
    if ((param_2 == 0) && (cVar2 = FUN_1e5dd0b1ac0(param_3), cVar2 == '\0')) {
      FUN_1e5dd0ad9c0(param_1,0x3ef,&DAT_1e5dd3e52d0,0);
      return;
    }
  }
  else if (param_2 != 4) {
    local_res20[0] = FUN_1e5dd0b2730(*(undefined8 *)(param_1 + 600),param_3,param_1 + 0x268);
    if ((param_2 == 0) && (cVar2 = FUN_1e5dd0b1ac0(param_1 + 0x268), cVar2 == '\0')) {
      FUN_1e5dd0ad9c0(param_1,0x3ef,&DAT_1e5dd3e52d0,0,
                      in_stack_ffffffffffffffc8 & 0xffffffffffffff00);
      return;
    }
    local_res20[0] = local_res20[0] ^ 1;
    plVar1 = *(longlong **)(param_5 + 0x38);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0x268,local_28,local_res20,local_res18);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  local_res20[0] = 0;
  plVar1 = *(longlong **)(param_5 + 0x38);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  (**(code **)(*plVar1 + 0x10))(plVar1,param_3,local_28,local_res20,local_res18);
  return;
}

