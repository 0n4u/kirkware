/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff0400
 * RVA: 0x3F0400
 * Ghidra symbol: FUN_1e5dcff0400
 * Signature: undefined FUN_1e5dcff0400(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dcff0400(longlong param_1,longlong param_2,char *param_3,undefined8 param_4,
                        undefined8 param_5,int *param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 auStackY_1e8 [32];
  int local_198 [4];
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1e8;
  lVar1 = *(longlong *)(param_1 + 0x10);
  *param_6 = 0;
  lVar7 = *(longlong *)(param_1 + 0x18) + (longlong)*(int *)(param_1 + 0x20) * 8;
  uVar2 = *(undefined8 *)(lVar7 + 0x238);
  *(undefined8 *)(lVar7 + 0x238) = *(undefined8 *)(lVar1 + 0x98);
  iVar3 = send(*(SOCKET *)(lVar1 + 0x98),param_3,(int)param_4,0);
  if ((longlong)iVar3 == -1) {
    iVar4 = WSAGetLastError();
    if (iVar4 == 0x2733) {
      *param_6 = 0x51;
    }
    else {
      uVar5 = FUN_1e5dd0126f0(iVar4,local_158,0x100);
      FUN_1e5dcfe90a0(param_2,"Send failure: %s",uVar5);
      *(int *)(param_2 + 0xcb0) = iVar4;
      *param_6 = 0x37;
    }
  }
  else if (*param_6 == 0) {
    puVar6 = (undefined8 *)FUN_1e5dd010ae0(&local_188);
    local_168 = *puVar6;
    uStack_160 = puVar6[1];
    local_188 = *(undefined4 *)puVar6;
    uStack_184 = *(undefined4 *)((longlong)puVar6 + 4);
    uStack_180 = *(undefined4 *)(puVar6 + 1);
    uStack_17c = *(undefined4 *)((longlong)puVar6 + 0xc);
    local_178 = *(undefined4 *)(lVar1 + 0x138);
    uStack_174 = *(undefined4 *)(lVar1 + 0x13c);
    uStack_170 = *(undefined4 *)(lVar1 + 0x140);
    uStack_16c = *(undefined4 *)(lVar1 + 0x144);
    lVar7 = FUN_1e5dd010b70(&local_188,&local_178);
    if (1000 < lVar7) {
      iVar4 = WSAIoctl(*(undefined8 *)(lVar1 + 0x98),0x4004747b,0,0);
      if ((iVar4 == 0) && (local_198[0] != *(int *)(lVar1 + 0x148))) {
        iVar4 = setsockopt(*(SOCKET *)(lVar1 + 0x98),0xffff,0x1001,(char *)local_198,4);
        if (iVar4 == 0) {
          *(int *)(lVar1 + 0x148) = local_198[0];
        }
      }
      *(undefined4 *)(lVar1 + 0x138) = (undefined4)local_168;
      *(undefined4 *)(lVar1 + 0x13c) = local_168._4_4_;
      *(undefined4 *)(lVar1 + 0x140) = (undefined4)uStack_160;
      *(undefined4 *)(lVar1 + 0x144) = uStack_160._4_4_;
    }
  }
  FUN_1e5dcfe91e0(param_2,param_1,"send(len=%zu) -> %d, err=%d",param_4);
  *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x238 + (longlong)*(int *)(param_1 + 0x20) * 8) =
       uVar2;
  return (longlong)iVar3;
}

