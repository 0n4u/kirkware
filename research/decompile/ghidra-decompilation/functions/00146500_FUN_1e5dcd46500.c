/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46500
 * RVA: 0x146500
 * Ghidra symbol: FUN_1e5dcd46500
 * Signature: undefined FUN_1e5dcd46500(void)
 */

bool FUN_1e5dcd46500(longlong *param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  bool bVar4;
  
  if (*param_1 == 0) {
    cVar1 = FUN_1e5dcc29ba0(param_1 + 2);
    if (((cVar1 == '\0') && (0 < (int)param_1[1])) && (0 < *(int *)((longlong)param_1 + 0xc))) {
      uVar2 = FUN_1e5dcc0eab0(param_1 + 2);
      lVar3 = FUN_1e5dce046f0((int)param_1[1],*(undefined4 *)((longlong)param_1 + 0xc),uVar2);
      *param_1 = lVar3;
      bVar4 = *param_1 != 0;
    }
    else {
      bVar4 = false;
    }
  }
  else {
    bVar4 = true;
  }
  return bVar4;
}

