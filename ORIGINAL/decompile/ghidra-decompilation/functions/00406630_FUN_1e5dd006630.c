/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006630
 * RVA: 0x406630
 * Ghidra symbol: FUN_1e5dd006630
 * Signature: undefined FUN_1e5dd006630(void)
 */

undefined8
FUN_1e5dd006630(longlong param_1,longlong param_2,uint param_3,undefined8 param_4,undefined8 param_5
               )

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  bVar3 = (byte)(param_3 >> 7) & 1;
  if ((((param_3 & 1) != 0) || (((param_3 & 4) != 0 && (*(char *)(param_1 + 0xa55) != '\0')))) &&
     (uVar1 = FUN_1e5dd006970(uVar2,param_1,1,bVar3,param_4,param_5), (int)uVar1 != 0)) {
    return uVar1;
  }
  if ((param_3 & 6) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1e5dd006970(uVar2,param_1,2,bVar3,param_4,param_5);
  }
  return uVar2;
}

