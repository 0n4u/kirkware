/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4c40
 * RVA: 0x2E4C40
 * Ghidra symbol: FUN_1e5dcee4c40
 * Signature: undefined FUN_1e5dcee4c40(void)
 */

void FUN_1e5dcee4c40(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong local_78;
  longlong local_70;
  undefined4 local_68 [2];
  longlong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_20;
  
  lVar2 = param_2 - param_1;
  while( true ) {
    if (lVar2 < 0xa50) {
      FUN_1e5dcee7b00(param_1,param_2);
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dcee80a0(&local_78,param_1,param_2,param_4);
    lVar2 = local_70;
    lVar4 = local_78;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((local_78 - param_1 >> 4) * -0x3333333333333333 <
        (param_2 - local_70 >> 4) * -0x3333333333333333) {
      FUN_1e5dcee4c40(param_1,local_78,param_3,param_4);
      lVar4 = param_2;
      param_1 = lVar2;
    }
    else {
      FUN_1e5dcee4c40(local_70,param_2,param_3,param_4);
    }
    lVar2 = lVar4 - param_1;
    param_2 = lVar4;
  }
  lVar4 = (param_2 - param_1 >> 4) * -0x3333333333333333;
  lVar2 = lVar4 >> 1;
  if (0 < lVar2) {
    puVar3 = (undefined8 *)(lVar2 * 0x50 + 0x18 + param_1);
    do {
      local_60 = puVar3[-0xc];
      uStack_58 = puVar3[-0xb];
      local_68[0] = *(undefined4 *)(puVar3 + -0xd);
      puVar1 = puVar3 + -10;
      local_50 = *puVar1;
      uStack_48 = puVar3[-9];
      lVar2 = lVar2 + -1;
      puVar3[-9] = 0xf;
      *(undefined1 *)(puVar3 + -0xc) = 0;
      *puVar1 = 0;
      local_40 = *(undefined4 *)(puVar3 + -8);
      uStack_3c = *(undefined4 *)((longlong)puVar3 + -0x3c);
      uStack_38 = *(undefined4 *)(puVar3 + -7);
      uStack_34 = *(undefined4 *)((longlong)puVar3 + -0x34);
      local_30 = *(undefined4 *)(puVar3 + -6);
      uStack_2c = *(undefined4 *)((longlong)puVar3 + -0x2c);
      uStack_28 = *(undefined4 *)(puVar3 + -5);
      uStack_24 = *(undefined4 *)((longlong)puVar3 + -0x24);
      *(undefined1 *)(puVar3 + -8) = 0;
      puVar3[-6] = 0;
      puVar3[-5] = 0xf;
      local_20 = *(undefined1 *)(puVar3 + -4);
      FUN_1e5dceef830(param_1,lVar2,lVar4,local_68,param_4);
      if (0xf < CONCAT44(uStack_24,uStack_28)) {
        if ((0xfff < CONCAT44(uStack_24,uStack_28) + 1) &&
           (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8))
                   - 8U)) goto LAB_1e5dcee4e8a;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_48) {
        if ((0xfff < uStack_48 + 1) && (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
LAB_1e5dcee4e8a:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      puVar3 = puVar1;
    } while (0 < lVar2);
  }
  FUN_1e5dcee7dc0(param_1,param_2,param_4);
  return;
}

