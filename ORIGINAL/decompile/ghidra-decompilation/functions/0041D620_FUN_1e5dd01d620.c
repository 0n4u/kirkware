/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d620
 * RVA: 0x41D620
 * Ghidra symbol: FUN_1e5dd01d620
 * Signature: undefined FUN_1e5dd01d620(void)
 */

int FUN_1e5dd01d620(longlong param_1,longlong param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int local_res10 [2];
  
  local_res10[0] = 0;
  cVar1 = FUN_1e5dd03ebd0(param_2 + 0x750,param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 0;
    iVar3 = 0;
  }
  else {
    if ((*(byte *)(param_2 + 0x781) & *(byte *)(param_2 + 0x780) & 4) != 0) {
      iVar3 = FUN_1e5dd03f430(param_2 + 0x750,param_1,0,local_res10);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_res10[0] == 1) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 5;
      }
    }
    iVar3 = 0;
    if (local_res10[0] == 0) {
      bVar2 = *(byte *)(param_2 + 0x780) & *(byte *)(param_2 + 0x781);
      if ((bVar2 & 2) == 0) {
        if ((bVar2 & 1) == 0) {
          FUN_1e5dcfe9190(param_1,"No known authentication mechanisms supported");
          iVar3 = 0x43;
        }
        else {
          iVar3 = FUN_1e5dd01d820(param_1,param_2);
        }
      }
      else {
        iVar3 = FUN_1e5dd01d4b0(param_1,param_2);
      }
    }
  }
  return iVar3;
}

