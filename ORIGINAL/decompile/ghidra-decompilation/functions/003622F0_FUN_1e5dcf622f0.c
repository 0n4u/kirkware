/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf622f0
 * RVA: 0x3622F0
 * Ghidra symbol: FUN_1e5dcf622f0
 * Signature: undefined FUN_1e5dcf622f0(void)
 */

longlong FUN_1e5dcf622f0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_res8 [4];
  undefined8 local_18;
  longlong local_10;
  
  local_res8[0] = *param_4;
  param_2 = param_2 * param_3;
  plVar1 = (longlong *)param_4[8];
  local_18 = param_1;
  local_10 = param_2;
  if (plVar1 != (longlong *)0x0) {
    cVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,&local_18,local_res8);
    lVar3 = 0;
    if (cVar2 != '\0') {
      lVar3 = param_2;
    }
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

