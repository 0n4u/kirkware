/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b0c0
 * RVA: 0x36B0C0
 * Ghidra symbol: FUN_1e5dcf6b0c0
 * Signature: undefined FUN_1e5dcf6b0c0(void)
 */

undefined8 *
FUN_1e5dcf6b0c0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 *param_4,
               undefined8 param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_58 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  
  if ((*(byte *)((longlong)param_4 + 10) & 2) != 0) {
    local_38 = 0xb;
    local_68 = CONCAT44(uStack_34,0xb);
    local_78 = param_3;
    local_58[0] = param_3;
    cVar1 = FUN_1e5dcf74250(param_2,&local_78,param_4,param_5);
    if (cVar1 != '\0') {
      *param_1 = param_2;
      return param_1;
    }
  }
  local_78 = *param_4;
  uStack_74 = param_4[1];
  uStack_70 = param_4[2];
  uStack_6c = param_4[3];
  puVar2 = (undefined8 *)FUN_1e5dcf6bfc0(local_58,param_2,param_3,&local_78,param_5);
  *param_1 = *puVar2;
  return param_1;
}

