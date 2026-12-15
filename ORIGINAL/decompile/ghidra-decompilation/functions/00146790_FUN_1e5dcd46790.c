/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46790
 * RVA: 0x146790
 * Ghidra symbol: FUN_1e5dcd46790
 * Signature: undefined FUN_1e5dcd46790(void)
 */

undefined1 FUN_1e5dcd46790(longlong *param_1,int *param_2)

{
  undefined1 local_18;
  
  if ((*param_2 == 10) && (*(longlong *)(param_2 + 0x24) == *param_1)) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  return local_18;
}

