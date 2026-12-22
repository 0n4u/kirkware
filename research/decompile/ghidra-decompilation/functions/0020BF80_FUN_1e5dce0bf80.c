/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0bf80
 * RVA: 0x20BF80
 * Ghidra symbol: FUN_1e5dce0bf80
 * Signature: undefined FUN_1e5dce0bf80(void)
 */

void FUN_1e5dce0bf80(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  char cVar1;
  uint local_res18 [4];
  undefined1 local_48 [56];
  undefined8 local_10;
  
  local_res18[0]._1_3_ = (undefined3)((uint)param_3 >> 8);
  local_res18[0] =
       CONCAT31(local_res18[0]._1_3_,*(undefined1 *)((longlong)param_2 + 2)) & 0xffffff01;
  local_10 = 0;
  cVar1 = FUN_1e5dce0a810("Alpha Bar",local_res18,0,0,local_48,0,0);
  if (cVar1 != '\0') {
    if ((char)local_res18[0] != '\0') {
      *param_2 = *param_2 | 0x10000;
      return;
    }
    *param_2 = *param_2 & 0xfffeffff;
  }
  return;
}

