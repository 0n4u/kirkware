/* Ghidra decompilation of payload RVA 0x4E47A8.
   Recorded boundary 139 bytes; Ghidra body 139 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_004e47a8(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  
  FUN_004d3dcc(*param_2);
  if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*(uint *)*param_3 >> 6) * 8) + 0x38 +
                (ulonglong)(*(uint *)*param_3 & 0x3f) * 0x48) & 1) != 0) {
    uVar3 = FUN_004d40d8();
    iVar1 = (*_DAT_0058f3a8)(uVar3);
    uVar3 = 0;
    if (iVar1 != 0) goto LAB_004e481f;
    uVar2 = (*_DAT_0058f2f0)();
    puVar4 = (undefined4 *)FUN_004c5c4c();
    *puVar4 = uVar2;
  }
  puVar4 = (undefined4 *)FUN_004c5c70();
  *puVar4 = 9;
  uVar3 = 0xffffffff;
LAB_004e481f:
  FUN_004d3eb4(*param_4);
  return uVar3;
}

