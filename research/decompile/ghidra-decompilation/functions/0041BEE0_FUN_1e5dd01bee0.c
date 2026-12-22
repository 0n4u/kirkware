/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01bee0
 * RVA: 0x41BEE0
 * Ghidra symbol: FUN_1e5dd01bee0
 * Signature: undefined FUN_1e5dd01bee0(void)
 */

void FUN_1e5dd01bee0(longlong param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_res10 [24];
  
  local_res10[0] = 0;
  cVar1 = FUN_1e5dd002db0(param_2,0);
  if ((cVar1 == '\0') && (iVar2 = FUN_1e5dcfec510(param_1,param_2,0), iVar2 != 0)) {
    return;
  }
  iVar2 = FUN_1e5dd0025d0(param_1,0,0,local_res10);
  if (iVar2 == 0) {
    *(undefined1 *)(param_2 + 0x79b) = local_res10[0];
    if (*(int *)(param_2 + 0x790) != 4) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 4;
    }
    if (*(char *)(param_2 + 0x79b) != '\0') {
      *(undefined1 *)(param_2 + 0x3d3) = 1;
      *(undefined ***)(param_2 + 0x3e0) = &PTR_s_imaps_1e5dd1b83a0;
      *(undefined2 *)(param_2 + 0x750) = 0;
      *(undefined2 *)(param_2 + 0x754) = 0;
      *(undefined1 *)(param_2 + 0x79d) = 0;
      iVar2 = FUN_1e5dd01bfc0(param_1,"CAPABILITY");
      if (iVar2 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 2;
      }
    }
  }
  return;
}

