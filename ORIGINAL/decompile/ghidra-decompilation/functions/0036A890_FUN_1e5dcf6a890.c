/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6a890
 * RVA: 0x36A890
 * Ghidra symbol: FUN_1e5dcf6a890
 * Signature: undefined FUN_1e5dcf6a890(void)
 */

undefined8 *
FUN_1e5dcf6a890(undefined8 *param_1,undefined8 param_2,int param_3,longlong param_4,
               undefined8 param_5)

{
  char cVar1;
  int iVar2;
  int local_48 [4];
  undefined8 local_38;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if ((*(byte *)(param_4 + 10) & 2) != 0) {
    local_48[0] = param_3;
    local_18 = 1;
    local_38 = CONCAT44(uStack_14,1);
    cVar1 = FUN_1e5dcf74250(param_2,local_48,param_4,param_5);
    if (cVar1 != '\0') {
      *param_1 = param_2;
      return param_1;
    }
  }
  if (param_3 < 0) {
    iVar2 = 0x100002d;
    param_3 = -param_3;
  }
  else {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0x100002b;
    local_48[3] = 0x1000020;
    iVar2 = local_48[*(byte *)(param_4 + 9) >> 4 & 7];
  }
  FUN_1e5dcf6c2e0(param_1,param_2,CONCAT44(iVar2,param_3),param_4,param_5);
  return param_1;
}

