/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc938a0
 * RVA: 0x938A0
 * Ghidra symbol: FUN_1e5dcc938a0
 * Signature: undefined FUN_1e5dcc938a0(void)
 */

void FUN_1e5dcc938a0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  Buffer *this;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *local_98;
  int local_90;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  if (DAT_1e5dd76bcd8 == '\0') {
    DAT_1e5dd76bcd8 = '\x01';
    puVar6 = (undefined8 *)FUN_1e5dcc935e0();
    local_98 = (undefined8 *)*puVar6;
    while ((local_98 != (undefined8 *)0x0 && (local_98 != puVar6))) {
      lVar1 = local_98[2];
      if (lVar1 == 0) {
        local_98 = (undefined8 *)*local_98;
      }
      else {
        lVar2 = *(longlong *)(lVar1 + 0x10);
        if ((lVar2 == 0) || (cVar4 = FUN_1e5dcc93820(lVar2), cVar4 == '\0')) {
          local_98 = (undefined8 *)*local_98;
        }
        else {
          FUN_1e5dcc0ca20(local_50,lVar2);
          this = (Buffer *)(lVar1 + 0x18);
          cVar4 = FUN_1e5dcc93820(this);
          if (cVar4 == '\0') {
            local_98 = (undefined8 *)*local_98;
            thunk_FUN_1e5dcc10ce0(local_50);
          }
          else {
            uVar5 = LZMA::Bootil::Buffer::GetSize(this);
            if (((int)uVar5 < 0) || (1000 < (int)uVar5)) {
              local_98 = (undefined8 *)*local_98;
              thunk_FUN_1e5dcc10ce0(local_50);
            }
            else {
              for (local_90 = 0; uVar5 = LZMA::Bootil::Buffer::GetSize(this), local_90 < (int)uVar5;
                  local_90 = local_90 + 1) {
                plVar7 = (longlong *)FUN_1e5dcccda90(this,local_90);
                puVar9 = (undefined8 *)*plVar7;
                FUN_1e5dcc0ca20(local_30,*puVar9);
                uVar3 = puVar9[2];
                uVar8 = FUN_1e5dcccf140(&DAT_1e5dd7695f0,local_50);
                puVar9 = (undefined8 *)FUN_1e5dcc611a0(uVar8,local_30);
                *puVar9 = uVar3;
                thunk_FUN_1e5dcc10ce0(local_30);
              }
              local_98 = (undefined8 *)*local_98;
              thunk_FUN_1e5dcc10ce0(local_50);
            }
          }
        }
      }
    }
  }
  return;
}

