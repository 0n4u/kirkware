/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddade3b3
 * RVA: 0xEDE3B3
 * Ghidra symbol: FUN_1e5ddade3b3
 * Signature: undefined FUN_1e5ddade3b3(void)
 */

void FUN_1e5ddade3b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbf);
  (*pcVar1)();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

