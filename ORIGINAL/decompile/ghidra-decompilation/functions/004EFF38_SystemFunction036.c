/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eff38
 * RVA: 0x4EFF38
 * Ghidra symbol: SystemFunction036
 * Signature: BOOLEAN SystemFunction036(PVOID RandomBuffer, ULONG RandomBufferLength)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BOOLEAN SystemFunction036(PVOID RandomBuffer,ULONG RandomBufferLength)

{
  BOOLEAN BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0eff38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SystemFunction036(RandomBuffer,RandomBufferLength);
  return BVar1;
}

