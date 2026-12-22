/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046840
 * RVA: 0x446840
 * Ghidra symbol: FUN_1e5dd046840
 * Signature: undefined FUN_1e5dd046840(void)
 */

undefined8
FUN_1e5dd046840(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_58 [32];
  undefined1 local_38 [48];
  
  iVar1 = FUN_1e5dd045320(local_38,param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_1e5dd048770(local_58,local_38), iVar1 == 0)) {
    iVar1 = FUN_1e5dd046740(param_3,local_58,5);
    if (iVar1 != 0) {
LAB_1e5dd0468b1:
      uVar2 = FUN_1e5dd046d90(param_1,param_2,param_3,local_38,param_4);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 0) goto LAB_1e5dd0468b1;
    if (iVar1 != 1) {
      *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"internal error checking chromaticities");
    }
  }
  *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
  FUN_1e5dd044a60(param_1,"invalid chromaticities");
  return 0;
}

