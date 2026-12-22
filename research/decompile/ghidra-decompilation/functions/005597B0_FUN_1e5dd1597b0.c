/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1597b0
 * RVA: 0x5597B0
 * Ghidra symbol: FUN_1e5dd1597b0
 * Signature: undefined FUN_1e5dd1597b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd1597b0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5,longlong *param_6)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStack_298 [32];
  undefined2 *local_278;
  undefined4 local_268;
  undefined2 local_258;
  undefined1 local_256;
  undefined1 auStack_255 [509];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_298;
  if (param_1 == (longlong *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  if (*(longlong *)(*param_1 + 0x28) == 0) {
    return;
  }
  if (param_6 != (longlong *)0x0) {
    if (DAT_1e5dd3e8f10 < param_2) {
      return;
    }
    local_268 = param_4;
    lVar1 = FUN_1e5dd1052e0(param_6);
    local_278 = (undefined2 *)CONCAT44(local_278._4_4_,(int)lVar1);
    FUN_1e5dcc2b4f0(&local_258,0x200,"value of \'%s\' (%u bits) is:\n",param_5);
    local_278 = &local_258;
    (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
    if (lVar1 == 0) {
      local_258 = 0x3020;
      uVar6 = 3;
      local_256 = 0x30;
    }
    else {
      uVar3 = lVar1 - 1U >> 3;
      if ((int)uVar3 < 0) {
        return;
      }
      uVar4 = (ulonglong)(int)uVar3;
      uVar5 = 0;
      do {
        FUN_1e5dcc2b4f0((longlong)&local_258 + uVar5,0x200 - uVar5," %02x",
                        *(ulonglong *)(*param_6 + (uVar4 & 0xfffffffffffffff8)) >>
                        (((byte)uVar4 & 7) << 3) & 0xff);
        uVar6 = uVar5 + 3;
        if (0x2f < uVar6) {
          FUN_1e5dcc2b4f0(auStack_255 + uVar5,0x200 - uVar6,&DAT_1e5dd261cfc);
          local_278 = &local_258;
          (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,local_268)
          ;
          uVar6 = 0;
        }
        uVar4 = uVar4 - 1;
        uVar2 = (int)uVar3 - 1;
        uVar3 = (ulonglong)uVar2;
        uVar5 = uVar6;
      } while (-1 < (int)uVar2);
      param_4 = local_268;
      if (uVar6 == 0) {
        return;
      }
    }
    FUN_1e5dcc2b4f0((longlong)&local_258 + uVar6,0x200 - uVar6,&DAT_1e5dd261cfc);
    local_278 = &local_258;
    (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
    return;
  }
  return;
}

