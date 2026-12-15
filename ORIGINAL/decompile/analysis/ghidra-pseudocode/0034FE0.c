/* Ghidra decompilation of payload RVA 0x34FE0.
   Recorded boundary 118 bytes; Ghidra body 118 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00034fe0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  double dVar2;
  
  (*_DAT_007ea120)(*(undefined8 *)*param_1,*(undefined4 *)param_1[1],param_2);
  iVar1 = (*_DAT_007ea130)(*(undefined8 *)*param_1,0xffffffff);
  if (iVar1 == 0) {
    iVar1 = 0xff;
  }
  else {
    dVar2 = (double)(*_DAT_007ea108)(*(undefined8 *)*param_1,0xffffffff);
    iVar1 = (int)dVar2;
  }
  FUN_00055e80(*(undefined8 *)*param_1,1);
  return iVar1;
}

