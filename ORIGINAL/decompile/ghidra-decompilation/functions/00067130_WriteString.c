/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67130
 * RVA: 0x67130
 * Ghidra symbol: WriteString
 * Signature: int __thiscall WriteString(Buffer * this, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, bool param_2)
 */

/* public: int __cdecl LZMA::Bootil::Buffer::WriteString(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const & __ptr64,bool) __ptr64 */

int __thiscall
LZMA::Bootil::Buffer::WriteString
          (Buffer *this,basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
          bool param_2)

{
  char cVar1;
  uint uVar2;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
                    /* 0x67130  36
                       ?WriteString@Buffer@Bootil@LZMA@@QEAAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z
                        */
  uVar5 = 0;
  uVar4 = 0;
  uVar6 = uVar5;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      pbVar3 = param_1;
      if (0xf < *(ulonglong *)(param_1 + 0x18)) {
        pbVar3 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)param_1;
      }
      cVar1 = (**(code **)(*(longlong *)this + 0x10))(this,*(int *)(this + 0x14) + 1);
      if (cVar1 != '\0') {
        *(basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
         ((ulonglong)*(uint *)(this + 0x14) + *(longlong *)(this + 8)) = pbVar3[uVar6];
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
        uVar4 = *(uint *)(this + 0x18);
        if (*(uint *)(this + 0x18) <= *(uint *)(this + 0x14)) {
          uVar4 = *(uint *)(this + 0x14);
        }
        *(uint *)(this + 0x18) = uVar4;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 1;
    } while ((ulonglong)(longlong)(int)uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  if (!param_2) {
    return uVar4;
  }
  cVar1 = (**(code **)(*(longlong *)this + 0x10))(this,*(int *)(this + 0x14) + 1);
  if (cVar1 != '\0') {
    *(undefined1 *)((ulonglong)*(uint *)(this + 0x14) + *(longlong *)(this + 8)) = 0;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    uVar2 = *(uint *)(this + 0x18);
    if (*(uint *)(this + 0x18) <= *(uint *)(this + 0x14)) {
      uVar2 = *(uint *)(this + 0x14);
    }
    *(uint *)(this + 0x18) = uVar2;
  }
  return uVar4 + 1;
}

