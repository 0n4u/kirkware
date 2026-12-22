/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe79b0
 * RVA: 0x3E79B0
 * Ghidra symbol: FUN_1e5dcfe79b0
 * Signature: undefined FUN_1e5dcfe79b0(void)
 */

undefined8 * FUN_1e5dcfe79b0(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  
  puVar3 = *(undefined8 **)(param_1 + 0x158);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[*(longlong *)*puVar3 - (longlong)param_2];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return puVar3;
    }
    puVar3 = (undefined8 *)puVar3[1];
  } while( true );
}

