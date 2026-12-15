/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffbbf0
 * RVA: 0x3FBBF0
 * Ghidra symbol: FUN_1e5dcffbbf0
 * Signature: undefined FUN_1e5dcffbbf0(void)
 */

undefined8
FUN_1e5dcffbbf0(longlong param_1,undefined4 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(param_1 + 0x60);
  lVar2 = FUN_1e5dd004fa0(param_1,param_2,iVar1 < 9);
  if (lVar2 < 0) {
    if (iVar1 < 9) {
      local_18 = *(undefined4 *)(param_1 + 0xb68);
      uStack_14 = *(undefined4 *)(param_1 + 0xb6c);
      uStack_10 = *(undefined4 *)(param_1 + 0xb70);
      uStack_c = *(undefined4 *)(param_1 + 0xb74);
    }
    else {
      local_18 = *(undefined4 *)(param_1 + 0xb78);
      uStack_14 = *(undefined4 *)(param_1 + 0xb7c);
      uStack_10 = *(undefined4 *)(param_1 + 0xb80);
      uStack_c = *(undefined4 *)(param_1 + 0xb84);
    }
    if (*(int *)(param_1 + 0x60) == 4) {
      local_28 = local_18;
      uStack_24 = uStack_14;
      uStack_20 = uStack_10;
      uStack_1c = uStack_c;
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      uVar3 = FUN_1e5dd010b70(&local_18,&local_28);
      FUN_1e5dcfe90a0(param_1,"Resolving timed out after %lld milliseconds",uVar3);
    }
    else {
      local_28 = *param_2;
      uStack_24 = param_2[1];
      uStack_20 = param_2[2];
      uStack_1c = param_2[3];
      if (*(int *)(param_1 + 0x60) == 5) {
        uVar3 = FUN_1e5dd010b70(&local_28,&local_18);
        FUN_1e5dcfe90a0(param_1,"Connection timed out after %lld milliseconds",uVar3);
      }
      else {
        lVar2 = *(longlong *)(param_1 + 0x100);
        uVar3 = FUN_1e5dd010b70(&local_28,&local_18);
        if (lVar2 == -1) {
          FUN_1e5dcfe90a0(param_1,
                          "Operation timed out after %lld milliseconds with %lld bytes received",
                          uVar3,*(undefined8 *)(param_1 + 0x110));
        }
        else {
          FUN_1e5dcfe90a0(param_1,
                          "Operation timed out after %lld milliseconds with %lld out of %lld bytes received"
                          ,uVar3,*(undefined8 *)(param_1 + 0x110),lVar2);
        }
      }
    }
    *param_4 = 0x1c;
    if (*(longlong *)(param_1 + 0x18) != 0) {
      if (9 < *(int *)(param_1 + 0x60)) {
        FUN_1e5dd004d60(*(longlong *)(param_1 + 0x18),2);
        *param_3 = 1;
      }
      FUN_1e5dcffb790(param_1,*param_4,1);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

