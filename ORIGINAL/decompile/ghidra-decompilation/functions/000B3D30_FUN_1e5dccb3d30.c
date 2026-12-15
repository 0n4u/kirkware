/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb3d30
 * RVA: 0xB3D30
 * Ghidra symbol: FUN_1e5dccb3d30
 * Signature: undefined FUN_1e5dccb3d30(void)
 */

void FUN_1e5dccb3d30(void)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong local_228;
  undefined1 local_210 [8];
  undefined1 local_208 [8];
  undefined1 local_200 [8];
  undefined1 local_1f8 [8];
  longlong local_1f0;
  longlong local_1e8;
  undefined1 *local_1e0;
  undefined8 local_1d8;
  undefined1 local_1d0 [24];
  undefined1 local_1b8 [8];
  undefined1 local_1b0 [40];
  undefined1 local_188 [64];
  undefined1 local_148 [33];
  char local_127;
  
  lVar3 = DAT_1e5dd769650;
  FUN_1e5dcc29aa0(local_200,DAT_1e5dd769650);
  FUN_1e5dccce1c0(lVar3 + 0x50);
  FUN_1e5dcc29a90(local_200);
  FUN_1e5dcc29bd0(local_1d0);
  FUN_1e5dcc29aa0(local_1f8,&DAT_1e5dd2fa600);
  FUN_1e5dcc36aa0(local_1d0,&DAT_1e5dd76b3e0);
  FUN_1e5dcc29a90(local_1f8);
  local_228 = FUN_1e5dcc0eab0(local_1d0);
  local_1f0 = FUN_1e5dcc0eaa0(local_1d0);
  for (; local_228 != local_1f0; local_228 = local_228 + 0x20) {
    local_1e8 = local_228;
    FUN_1e5dcca6380(local_188);
    FUN_1e5dcc29aa0(local_208,&DAT_1e5dd2fa600);
    FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_210,local_1e8);
    uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_1b8);
    cVar1 = FUN_1e5dcc0e860(local_210,uVar2);
    if (cVar1 == '\0') {
      lVar3 = FUN_1e5dcc0f240(local_210);
      FUN_1e5dccb3f60(local_188,lVar3 + 0x20);
      FUN_1e5dcc29a90(local_208);
      if (local_127 == '\0') {
        FUN_1e5dcca6710(local_188);
      }
      else {
        local_1e0 = local_1b0;
        local_1d8 = FUN_1e5dcc0f400(local_1e0,local_148);
        lVar3 = FUN_1e5dcc56f80(local_1d8);
        if (lVar3 == 0) {
          FUN_1e5dcca6710(local_188);
        }
        else {
          DAT_1e5dd43c64d = 1;
          FUN_1e5dcca3300(local_188);
          DAT_1e5dd43c64d = 0;
          FUN_1e5dcca6710(local_188);
        }
      }
    }
    else {
      FUN_1e5dcc29a90(local_208);
      FUN_1e5dcca6710(local_188);
    }
  }
  thunk_FUN_1e5dcc2a450(local_1d0);
  return;
}

