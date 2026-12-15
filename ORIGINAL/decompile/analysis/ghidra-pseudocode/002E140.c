/* Ghidra decompilation of payload RVA 0x2E140.
   Recorded boundary 133 bytes; Ghidra body 133 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x0002e191) */

ulonglong FUN_0002e140(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar1 = param_1[2];
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  uVar3 = uVar1;
  if (uVar4 < uVar1) {
    uVar3 = uVar4;
  }
  uVar3 = FUN_0056bbf0(param_1,param_2,uVar3);
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    if (uVar1 < uVar4) {
      return 0xff;
    }
    if (uVar1 <= uVar4) {
      return uVar3 & 0xffffffffffffff00;
    }
    iVar2 = 1;
  }
  uVar4 = 0xff;
  if (-1 < iVar2) {
    uVar4 = 1;
  }
  return uVar4;
}

