/* Ghidra decompilation of payload RVA 0x74DB0.
   Recorded boundary 352 bytes; Ghidra body 352 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x00074e05) */
/* WARNING: Removing unreachable block (ram,0x00074ef6) */

undefined8 FUN_00074db0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 *puStack_18;
  longlong lStack_10;
  
  FUN_00029bd0(param_1);
  lStack_10 = *(longlong *)(param_2 + 0x10);
  if (lStack_10 != 0) {
    for (puStack_18 = *(undefined8 **)(lStack_10 + 0x38); puStack_18 != (undefined8 *)0x0;
        puStack_18 = (undefined8 *)*puStack_18) {
      if ((*(byte *)(puStack_18 + 1) & (*(byte *)(lStack_10 + 0x30) ^ 3) & 3) == 0) {
        cVar1 = *(char *)((longlong)puStack_18 + 9);
        if (cVar1 == '\a') {
          FUN_0001e8b0(param_1,&puStack_18);
        }
        else if (cVar1 == '\b') {
          FUN_0001e8b0(param_1,&puStack_18);
        }
        else if (cVar1 == '\v') {
          FUN_0001e8b0(param_1,&puStack_18);
        }
        else if (cVar1 == '\f') {
          FUN_0001e8b0(param_1,&puStack_18);
        }
      }
    }
  }
  return param_1;
}

