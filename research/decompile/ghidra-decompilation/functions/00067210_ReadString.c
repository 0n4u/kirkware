/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67210
 * RVA: 0x67210
 * Ghidra symbol: ReadString
 * Signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> __thiscall ReadString(Buffer * this)
 */

/* public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   __cdecl LZMA::Bootil::Buffer::ReadString(void) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::ReadString(Buffer *this)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong *in_RDX;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  char local_res10;
  
                    /* 0x67210  28
                       ?ReadString@Buffer@Bootil@LZMA@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
                        */
  *in_RDX = 0;
  in_RDX[1] = 0;
  in_RDX[2] = 0;
  in_RDX[3] = 0xf;
  *(undefined1 *)in_RDX = 0;
  uVar5 = (ulonglong)*(uint *)(this + 0x14);
  uVar9 = (ulonglong)*(uint *)(this + 0x10);
  if (uVar5 + 1 <= uVar9) {
    local_res10 = (char)in_RDX;
    while( true ) {
      uVar6 = (int)uVar5 + 1;
      if (uVar6 <= (uint)uVar9) {
        local_res10 = *(char *)(uVar5 + *(longlong *)(this + 8));
        *(uint *)(this + 0x14) = uVar6;
      }
      if (local_res10 == '\0') break;
      uVar5 = in_RDX[2];
      uVar9 = in_RDX[3];
      if (uVar5 < uVar9) {
        in_RDX[2] = uVar5 + 1;
        plVar3 = in_RDX;
        if (0xf < uVar9) {
          plVar3 = (longlong *)*in_RDX;
        }
        *(char *)((longlong)plVar3 + uVar5) = local_res10;
        *(undefined1 *)((longlong)plVar3 + uVar5 + 1) = 0;
      }
      else {
        if (uVar5 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar7 = uVar5 + 1 | 0xf;
        if (uVar7 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar9 >> 1) < uVar9) {
            uVar7 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar9 + (uVar9 >> 1);
            if (uVar7 < uVar1) {
              uVar7 = uVar1;
            }
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
        lVar4 = FUN_1e5dcc108e0(uVar7 + 1);
        in_RDX[2] = uVar5 + 1;
        in_RDX[3] = uVar7;
        if (uVar9 < 0x10) {
          FUN_1e5dd16b4d0();
          *(char *)(uVar5 + lVar4) = local_res10;
          *(undefined1 *)(uVar5 + 1 + lVar4) = 0;
        }
        else {
          lVar2 = *in_RDX;
          FUN_1e5dd16b4d0(lVar4,lVar2);
          *(char *)(uVar5 + lVar4) = local_res10;
          *(undefined1 *)(uVar5 + 1 + lVar4) = 0;
          lVar8 = lVar2;
          if ((0xfff < uVar9 + 1) &&
             (lVar8 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(lVar8);
        }
        *in_RDX = lVar4;
      }
      uVar5 = (ulonglong)*(uint *)(this + 0x14);
      if ((ulonglong)*(uint *)(this + 0x10) < uVar5 + 1) {
        return;
      }
      uVar9 = (ulonglong)*(uint *)(this + 0x10);
    }
  }
  return;
}

