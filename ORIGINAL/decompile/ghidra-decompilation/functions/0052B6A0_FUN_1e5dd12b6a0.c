/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b6a0
 * RVA: 0x52B6A0
 * Ghidra symbol: FUN_1e5dd12b6a0
 * Signature: undefined FUN_1e5dd12b6a0(void)
 */

undefined ** FUN_1e5dd12b6a0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  ppuVar4 = &PTR_s_AES_128_ECB_1e5dd215db0;
  ppuVar3 = &PTR_PTR_1e5dd215828;
  do {
    uVar1 = *(uint *)(ppuVar4 + 1);
    if (*(int *)(&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)[uVar1 >> 0x1a & 0x1f] == param_1) {
      uVar2 = uVar1 >> 2 & 0x3c0;
      if (ppuVar4 == (undefined **)0x0) {
        uVar2 = 0;
      }
      if ((uVar2 == param_2) && ((uVar1 >> 0xc & 0xf) == param_3)) {
        return ppuVar4;
      }
    }
    ppuVar4 = (undefined **)ppuVar3[2];
    ppuVar3 = ppuVar3 + 2;
    if (ppuVar4 == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  } while( true );
}

