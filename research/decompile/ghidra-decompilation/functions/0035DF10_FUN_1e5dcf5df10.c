/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5df10
 * RVA: 0x35DF10
 * Ghidra symbol: FUN_1e5dcf5df10
 * Signature: undefined FUN_1e5dcf5df10(void)
 */

bool FUN_1e5dcf5df10(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  longlong *plVar1;
  char cVar2;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res8 = *param_1;
  plVar1 = (longlong *)param_1[8];
  local_res10 = param_4;
  local_res18 = param_3;
  local_res20 = param_2;
  if (plVar1 != (longlong *)0x0) {
    cVar2 = (**(code **)(*plVar1 + 0x10))
                      (plVar1,&local_res20,&local_res18,&local_res10,&param_5,&local_res8);
    return cVar2 == '\0';
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

