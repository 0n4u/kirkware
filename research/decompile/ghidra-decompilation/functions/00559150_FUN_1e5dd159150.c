/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd159150
 * RVA: 0x559150
 * Ghidra symbol: FUN_1e5dd159150
 * Signature: undefined FUN_1e5dd159150(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd159150(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5,longlong param_6,ulonglong param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_2b8 [32];
  undefined1 *local_298;
  undefined4 local_288;
  longlong local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined1 local_268;
  undefined1 local_258 [512];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2b8;
  lVar5 = 0;
  local_280 = param_6;
  if ((((param_1 != (longlong *)0x0) && (*param_1 != 0)) && (*(longlong *)(*param_1 + 0x28) != 0))
     && (param_2 <= DAT_1e5dd3e8f10)) {
    local_298 = (undefined1 *)CONCAT44(local_298._4_4_,(int)param_7);
    local_288 = param_4;
    FUN_1e5dcc2b4f0(local_258,0x200,"dumping \'%s\' (%u bytes)\n",param_5);
    local_298 = local_258;
    (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
    uVar7 = 0;
    local_268 = 0;
    local_278 = 0;
    uStack_270 = 0;
    if (param_7 != 0) {
      do {
        uVar1 = local_288;
        if (0xfff < uVar7) goto joined_r0x01e5dd15931e;
        uVar6 = (uint)uVar7;
        if ((uVar7 & 0xf) == 0) {
          if (uVar7 != 0) {
            FUN_1e5dcc2b4f0(local_258 + lVar5,0x200 - lVar5,"  %s\n",&local_278);
            local_298 = local_258;
            (**(code **)(*param_1 + 0x28))
                      (*(undefined8 *)(*param_1 + 0x30),param_2,param_3,local_288);
            lVar5 = 0;
            local_268 = 0;
            local_278 = 0;
            uStack_270 = 0;
          }
          iVar3 = FUN_1e5dcc2b4f0(local_258 + lVar5,0x200 - lVar5,"%04x: ",uVar7 & 0xffffffff);
          lVar5 = lVar5 + iVar3;
        }
        iVar3 = FUN_1e5dcc2b4f0(local_258 + lVar5,0x200 - lVar5," %02x",
                                *(undefined1 *)(local_280 + uVar7));
        lVar5 = lVar5 + iVar3;
        cVar4 = '.';
        if ((byte)(*(char *)(local_280 + uVar7) - 0x20U) < 0x5f) {
          cVar4 = *(char *)(local_280 + uVar7);
        }
        uVar7 = uVar7 + 1;
        *(char *)((longlong)&local_278 + (ulonglong)(uVar6 & 0xf)) = cVar4;
      } while (uVar7 < param_7);
      uVar1 = local_288;
      if (param_7 != 0) {
joined_r0x01e5dd15931e:
        for (; uVar2 = local_288, local_288 = uVar1, (uVar7 & 0xf) != 0; uVar7 = uVar7 + 1) {
          iVar3 = FUN_1e5dcc2b4f0(local_258 + lVar5,0x200 - lVar5,&DAT_1e5dd222ecc);
          lVar5 = lVar5 + iVar3;
          uVar1 = local_288;
          local_288 = uVar2;
        }
        FUN_1e5dcc2b4f0(local_258 + lVar5,0x200 - lVar5,"  %s\n",&local_278);
        local_298 = local_258;
        (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,uVar2);
      }
    }
  }
  return;
}

