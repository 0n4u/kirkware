/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe0a62
 * RVA: 0xFE0A62
 * Ghidra symbol: FUN_1e5ddbe0a62
 * Signature: undefined FUN_1e5ddbe0a62(void)
 */

ulonglong FUN_1e5ddbe0a62(void)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  pcVar1 = (code *)swi(0);
  puVar3 = (uint *)(*pcVar1)();
  uVar2 = *puVar3;
  *(char *)puVar3 = (char)*puVar3 + (char)puVar3;
  uVar4 = (ulonglong)puVar3 & 0xffffffff;
  if (SCARRY1((char)uVar2,(char)puVar3) != (char)*puVar3 < '\0') {
    uVar4 = (ulonglong)*puVar3;
  }
  return uVar4;
}

