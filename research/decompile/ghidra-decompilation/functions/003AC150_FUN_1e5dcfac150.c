/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfac150
 * RVA: 0x3AC150
 * Ghidra symbol: FUN_1e5dcfac150
 * Signature: undefined FUN_1e5dcfac150(void)
 */

undefined8 FUN_1e5dcfac150(undefined4 *param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_1e5dcf7aad0(param_2,*param_1);
  if (((iVar2 == 0) && (iVar2 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd19b730,param_1 + 1), iVar2 == 0))
     && ((sVar1 = *(short *)(param_1 + 1), sVar1 == 0x200 || (sVar1 == 0x300)))) {
    uVar3 = 0x76;
    if (sVar1 == 0x300) {
      uVar3 = 0x94;
    }
    if (uVar3 <= (uint)param_1[2]) {
      if (sVar1 == 0x200) {
        *(undefined8 *)(param_1 + 0x21) = 0;
        param_1[0x23] = 0;
      }
      if ((*(byte *)(param_1 + 0x12) & 1) == 0) {
        uVar4 = FUN_1e5dcf7aad0(param_2,*param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_1e5dcf79fb0(param_2,param_1[2],param_1 + 0x28);
        return uVar4;
      }
    }
  }
  return 2;
}

