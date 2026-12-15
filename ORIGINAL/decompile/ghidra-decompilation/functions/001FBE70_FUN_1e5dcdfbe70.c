/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfbe70
 * RVA: 0x1FBE70
 * Ghidra symbol: FUN_1e5dcdfbe70
 * Signature: undefined FUN_1e5dcdfbe70(void)
 */

void FUN_1e5dcdfbe70(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,uint param_7,float param_8,uint param_9)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar4;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  if ((param_7 & 0xff000000) != 0) {
    uVar3 = param_9 | 0xf0;
    if ((param_9 & 0x1f0) != 0) {
      uVar3 = param_9;
    }
    if ((param_8 < 0.5) || ((uVar3 & 0x1f0) == 0x100)) {
      FUN_1e5dcdfbdb0();
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0x98);
      if (param_2 != lVar2) {
        FUN_1e5dcdf77d0();
      }
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      FUN_1e5dcdf9a50(param_1,param_3,param_4,param_8,CONCAT44(uVar4,uVar3));
      FUN_1e5dcdf8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),
                      param_7);
      *(undefined4 *)(param_1 + 0x78) = 0;
      FUN_1e5dcdfcb50(param_1,uVar1,*(undefined4 *)(param_1 + 0x20),param_3,param_4,param_5,param_6)
      ;
      if (param_2 != lVar2) {
        FUN_1e5dcdf7850(param_1);
        return;
      }
    }
  }
  return;
}

