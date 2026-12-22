/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1899d0
 * RVA: 0x5899D0
 * Ghidra symbol: _ctrlfp$filt$0
 * Signature: undefined _ctrlfp$filt$0(void)
 */

/* Library Function - Single Match
    _ctrlfp$filt$0
   
   Library: Visual Studio 2005 Release */

undefined8 _ctrlfp_filt_0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((*(int *)*param_1 == -0x3ffffffb) || (*(int *)*param_1 == -0x3fffffe3)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

