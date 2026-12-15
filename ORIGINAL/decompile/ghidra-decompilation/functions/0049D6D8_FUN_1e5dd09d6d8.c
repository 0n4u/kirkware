/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d6d8
 * RVA: 0x49D6D8
 * Ghidra symbol: FUN_1e5dd09d6d8
 * Signature: undefined FUN_1e5dd09d6d8(void)
 */

undefined4 FUN_1e5dd09d6d8(void)

{
  int iVar1;
  undefined4 local_res8 [8];
  
  iVar1 = rand_s(local_res8);
  if (iVar1 == 0) {
    return local_res8[0];
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d664("invalid random_device value");
}

