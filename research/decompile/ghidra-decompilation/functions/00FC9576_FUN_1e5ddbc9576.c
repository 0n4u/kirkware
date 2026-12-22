/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc9576
 * RVA: 0xFC9576
 * Ghidra symbol: FUN_1e5ddbc9576
 * Signature: undefined FUN_1e5ddbc9576(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddbc957a) overlaps instruction at (ram,0x01e5ddbc9579)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc9588) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc95a1) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc9551) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc9553) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc9555) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc9561) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc95cf) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc9569) */

void FUN_1e5ddbc9576(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)register0x00000020;
  do {
    *puVar2 = param_2;
    pcVar1 = (code *)swi(0xfa);
    (*pcVar1)();
    puVar2 = puVar2 + 1;
  } while( true );
}

