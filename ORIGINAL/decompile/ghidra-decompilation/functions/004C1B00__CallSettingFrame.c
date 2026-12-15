/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1b00
 * RVA: 0x4C1B00
 * Ghidra symbol: _CallSettingFrame
 * Signature: undefined _CallSettingFrame(void)
 */

/* Library Function - Single Match
    _CallSettingFrame
   
   Library: Visual Studio */

void _CallSettingFrame(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (code *)FUN_1e5dd0c16b0(param_1,*param_2);
  (*pcVar1)();
  uVar2 = FUN_1e5dd0c16e0();
  FUN_1e5dd0c16b0(uVar2,*param_2,2);
  return;
}

