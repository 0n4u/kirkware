// RVA 0x6a3e0  size 449 B  kind function
// class -
// symbol sub_1E5DCC6A3E0  category unclassified
// body is Hex-Rays output, unmodified: 0006a3e0.c
// RVA 0x6A3E0  EA 0x1E5DCC6A3E0  size 449
// name sub_1E5DCC6A3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6A3E0(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  HANDLE Thread; // rax
  int v5; // ecx
  __int128 *v6; // rcx
  void *v7; // rcx
  __int64 (__fastcall **v9)(); // [rsp+30h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  unsigned int v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h]
  _DWORD *v15; // [rsp+98h] [rbp+28h]

  v2 = 1;
  sub_1E5DCC557E0(&v13, a1, 1u);
  if ( sub_1E5DCC55CF0(a1, 2u) )
  {
    v3 = sub_1E5DCC53060(a1, 2);
    v15 = (_DWORD *)sub_1E5DD09BEE4(48);
    *(_QWORD *)v15 = a1;
    v15[2] = v3;
    *((_OWORD *)v15 + 1) = 0;
    *((_QWORD *)v15 + 4) = 0;
    *((_QWORD *)v15 + 5) = 0;
    *((_OWORD *)v15 + 1) = v13;
    *((_OWORD *)v15 + 2) = v14;
    *(_QWORD *)&v14 = 0;
    *((_QWORD *)&v14 + 1) = 15;
    LOBYTE(v13) = 0;
    Thread = CreateThread(nullptr, 0, sub_1E5DCC6A8B0, v15, 0, nullptr);
    if ( Thread )
      CloseHandle(Thread);
    v2 = 0;
  }
  else
  {
    v9 = (__int64 (__fastcall **)())&LZMA::Bootil::AutoBuffer::vtable;
    v11 = 0;
    v12 = 0;
    lpMem = (LPVOID)sub_1E5DD0CB000(32);
    v5 = 0;
    if ( lpMem )
      v5 = 32;
    LODWORD(v11) = v5;
    v6 = &v13;
    if ( *((_QWORD *)&v14 + 1) > 0xFu )
      v6 = (__int128 *)v13;
    if ( sub_1E5DCC67610((__int64)v6, v14, (__int64 *)&v9) )
      qword_1E5DD3EA558(a1, lpMem, v12);
    else
      v2 = 0;
    v9 = (__int64 (__fastcall **)())&LZMA::Bootil::AutoBuffer::vtable;
    if ( lpMem )
    {
      sub_1E5DD0C58E0(lpMem);
      lpMem = nullptr;
    }
    v9 = &LZMA::Bootil::Buffer::vtable;
  }
  if ( *((_QWORD *)&v14 + 1) > 0xFu )
  {
    v7 = (void *)v13;
    if ( (unsigned __int64)(*((_QWORD *)&v14 + 1) + 1LL) >= 0x1000 )
    {
      v7 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  return v2;
}

