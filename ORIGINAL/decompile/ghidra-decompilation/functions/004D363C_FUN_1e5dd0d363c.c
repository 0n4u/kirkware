/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d363c
 * RVA: 0x4D363C
 * Ghidra symbol: FUN_1e5dd0d363c
 * Signature: undefined FUN_1e5dd0d363c(void)
 */

void FUN_1e5dd0d363c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  HMODULE pHVar3;
  int *piVar4;
  bool bVar5;
  undefined4 local_res10 [2];
  int local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 *local_20;
  int *local_18;
  undefined1 *local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  local_res18[0] = param_3;
  if (param_3 == 0) {
    pHVar3 = GetModuleHandleW((LPCWSTR)0x0);
    if ((((pHVar3 != (HMODULE)0x0) && ((short)pHVar3->unused == 0x5a4d)) &&
        (piVar4 = (int *)((longlong)&pHVar3->unused + (longlong)pHVar3[0xf].unused),
        *piVar4 == 0x4550)) &&
       ((((short)piVar4[6] == 0x20b && (0xe < (uint)piVar4[0x21])) && (piVar4[0x3e] != 0)))) {
      FUN_1e5dd0d3750(param_1);
    }
  }
  local_res20[0] = 0;
  local_20 = local_res10;
  local_18 = local_res18;
  local_10 = local_res20;
  local_34 = 2;
  local_30[0] = 2;
  operator()<>(local_38,local_30,&local_20,&local_34);
  if (local_res18[0] == 0) {
    iVar2 = FUN_1e5dd0e31bc();
    if (iVar2 == 1) {
      bVar5 = false;
    }
    else {
      cVar1 = FUN_1e5dd0e65f4();
      bVar5 = cVar1 == '\0';
    }
    if (local_res18[0] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0d3720(param_1,bVar5);
    }
  }
  return;
}

