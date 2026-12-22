/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaabb16
 * RVA: 0xEABB16
 * Ghidra symbol: FUN_1e5ddaabb16
 * Signature: undefined FUN_1e5ddaabb16(void)
 */

void FUN_1e5ddaabb16(undefined4 param_1)

{
  longlong unaff_RSI;
  
  *(uint *)(unaff_RSI + 0x5c) =
       *(uint *)(unaff_RSI + 0x5c) &
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(200,(char)param_1));
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

