/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11ffb0
 * RVA: 0x51FFB0
 * Ghidra symbol: FUN_1e5dd11ffb0
 * Signature: undefined FUN_1e5dd11ffb0(void)
 */

int FUN_1e5dd11ffb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  longlong lVar2;
  undefined1 local_28 [32];
  
  lVar2 = FUN_1e5dd101e70();
  if (lVar2 == 0) {
    iVar1 = -0x2e80;
  }
  else {
    FUN_1e5dd101f30(local_28);
    iVar1 = FUN_1e5dd101f40(local_28,lVar2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd120070(local_28,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_1e5dd101aa0(local_28);
  }
  return iVar1;
}

