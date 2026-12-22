/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd81c0
 * RVA: 0xD81C0
 * Ghidra symbol: FUN_1e5dccd81c0
 * Signature: undefined FUN_1e5dccd81c0(void)
 */

void FUN_1e5dccd81c0(byte param_1,longlong param_2,char param_3,int *param_4,longlong param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar1 = *param_4;
  if (iVar1 == 0x40) {
    if ((*(longlong *)(param_2 + 8) == 0) || (*(int *)(*(longlong *)(param_2 + 8) + 8) == 0)) {
      local_18 = 0x3e3;
    }
    else {
      local_18 = 0x2746;
    }
  }
  else {
    if (iVar1 != 0x4d2) {
      if ((iVar1 == 0x2738) || (iVar1 == 0xea)) {
        *param_4 = 0;
      }
      else if ((((iVar1 == 0) && (param_5 == 0)) && ((param_1 & 0x10) != 0)) && (param_3 == '\0')) {
        uVar2 = FUN_1e5dccd6560();
        *(ulonglong *)param_4 = CONCAT44(uStack_14,2);
        *(undefined8 *)(param_4 + 2) = uVar2;
        return;
      }
      return;
    }
    local_18 = 0x274d;
  }
  uVar2 = FUN_1e5dccd6340();
  *(ulonglong *)param_4 = CONCAT44(uStack_14,local_18);
  *(undefined8 *)(param_4 + 2) = uVar2;
  return;
}

