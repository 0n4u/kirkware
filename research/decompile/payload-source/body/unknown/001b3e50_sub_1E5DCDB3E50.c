// RVA 0x1b3e50  size 364 B  kind function
// class -
// symbol sub_1E5DCDB3E50  category unknown
// body is Hex-Rays output, unmodified: 001b3e50.c
// RVA 0x1B3E50  EA 0x1E5DCDB3E50  size 364
// name sub_1E5DCDB3E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB3E50(__int64 a1, __int64 *a2, __int64 a3)
{
  size_t v6; // rdi
  void (__fastcall *v7)(__int64 *); // rbp
  __int64 v8; // rax
  char v9; // al
  __int64 v10; // rbx
  unsigned int v11; // eax
  _BYTE *v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // eax
  __int128 v16; // [rsp+28h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-30h]

  (*(void (__fastcall **)(__int64 *, _QWORD))(*a2 + 304))(a2, 0);
  v6 = -1;
  (*(void (__fastcall **)(__int64 *, __int64, int *))(*a2 + 32))(a2, 0xFFFFFFFFLL, &dword_1E5DD24781C);
  v7 = *(void (__fastcall **)(__int64 *))(*a2 + 240);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  v7(a2);
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a2 + 88))(a2, 1, 1, 0);
  (*(void (__fastcall **)(__int64 *, __int64))(*a2 + 8))(a2, 0xFFFFFFFFLL);
  (*(void (__fastcall **)(__int64 *, __int64, const char *))(*a2 + 32))(a2, 0xFFFFFFFFLL, "Base");
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a2 + 312))(a2, 0xFFFFFFFFLL, 4);
  v10 = *a2;
  if ( v9 )
  {
    v12 = (_BYTE *)(*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v10 + 184))(a2, 0xFFFFFFFFLL, 0);
    v16 = 0;
    v17 = 0;
    do
      ++v6;
    while ( v12[v6] );
    std::string::string(&v16, v12, v6);
    v13 = *a2;
    v14 = (*(__int64 (__fastcall **)(__int64 *))*a2)(a2);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v13 + 16))(a2, v14);
    *(_OWORD *)a1 = v16;
    *(_OWORD *)(a1 + 16) = v17;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(__int64 *))v10)(a2);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v10 + 16))(a2, v11);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}

