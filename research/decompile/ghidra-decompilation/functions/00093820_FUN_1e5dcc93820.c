/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93820
 * RVA: 0x93820
 * Ghidra symbol: FUN_1e5dcc93820
 * Signature: undefined FUN_1e5dcc93820(void)
 */

ulonglong FUN_1e5dcc93820(LPCVOID param_1)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  SIZE_T SVar2;
  longlong lVar3;
  _MEMORY_BASIC_INFORMATION *p_Var4;
  _MEMORY_BASIC_INFORMATION local_40;
  
  if (param_1 == (LPCVOID)0x0) {
    uVar1 = in_RAX & 0xffffffffffffff00;
  }
  else {
    p_Var4 = &local_40;
    for (lVar3 = 0x30; lVar3 != 0; lVar3 = lVar3 + -1) {
      *(undefined1 *)&p_Var4->BaseAddress = 0;
      p_Var4 = (_MEMORY_BASIC_INFORMATION *)((longlong)&p_Var4->BaseAddress + 1);
    }
    SVar2 = VirtualQuery(param_1,&local_40,0x30);
    if (SVar2 == 0) {
      uVar1 = 0;
    }
    else if (local_40.State == 0x1000) {
      if (((local_40.Protect & 0xff) == 1) || ((local_40.Protect & 0xff) == 0x100)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = SVar2 & 0xffffffffffffff00;
    }
  }
  return uVar1;
}

