/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf82570
 * RVA: 0x382570
 * Ghidra symbol: FUN_1e5dcf82570
 * Signature: undefined FUN_1e5dcf82570(void)
 */

int FUN_1e5dcf82570(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  int local_res8 [2];
  
  plVar1 = (longlong *)
           FUN_1e5dcf7cd20(*(undefined8 *)(param_1 + 0x98),*(int *)(param_1 + 0x10) * 2 + 0x2f8,
                           local_res8);
  if (local_res8[0] == 0) {
    FUN_1e5dd16b110(plVar1 + 4,0,0x2b8);
    *plVar1 = param_1;
    *(undefined4 *)(plVar1 + 1) = *(undefined4 *)(param_1 + 0x10);
    plVar1[2] = (longlong)(plVar1 + 0x5f);
    plVar1[0x5e] = param_3;
    *(undefined2 *)(plVar1 + 0x5b) = 0;
    *(undefined8 *)((longlong)plVar1 + 0x2e4) = 0;
    *(undefined8 *)((longlong)plVar1 + 0x2dc) = 0;
    *(undefined4 *)((longlong)plVar1 + 0x2ec) = 0;
    local_res8[0] = FUN_1e5dcf821c0(plVar1);
    if (local_res8[0] != 0) {
      FUN_1e5dcf824b0(plVar1);
      *param_2 = 0;
      return local_res8[0];
    }
    *(undefined4 *)(plVar1 + 3) = 0;
    local_res8[0] = 0;
  }
  *param_2 = (longlong)plVar1;
  return local_res8[0];
}

