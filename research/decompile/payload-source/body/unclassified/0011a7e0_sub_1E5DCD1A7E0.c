// RVA 0x11a7e0  size 506 B  kind function
// class -
// symbol sub_1E5DCD1A7E0  category unclassified
// body is Hex-Rays output, unmodified: 0011a7e0.c
// RVA 0x11A7E0  EA 0x1E5DCD1A7E0  size 506
// name sub_1E5DCD1A7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1A7E0(__int64 a1, int a2, _QWORD *a3, __int64 a4, __int64 **a5, _QWORD *a6, __int64 a7)
{
  __int64 *v11; // rax
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 *v14; // rbx
  volatile signed __int32 *v15; // rbx

  sub_1E5DCCF3F00((_QWORD *)a1);
  *(_DWORD *)(a1 + 16) = a2;
  sub_1E5DCD1A190(a1 + 24, (__int64)a3);
  *(_OWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)(a4 + 16);
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  v11 = *a5;
  *a5 = nullptr;
  *(_QWORD *)(a1 + 176) = v11;
  *(_QWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 184) = *a6;
  *(_QWORD *)(a1 + 192) = a6[1];
  *a6 = 0;
  a6[1] = 0;
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 24LL);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)a7;
  *(_QWORD *)(a1 + 224) = *(_QWORD *)(a7 + 16);
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a7 + 24);
  *(_BYTE *)(a1 + 236) = 0;
  std::string::_Tidy_deallocate((__int64)(a3 + 9));
  *a3 = &restinio::http_header_fields_t::vtable;
  sub_1E5DCD08740(a3 + 1);
  v12 = *(_QWORD *)(a4 + 24);
  if ( v12 > 0xF )
  {
    v13 = *(_QWORD **)a4;
    if ( v12 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v13 = (_QWORD *)*(v13 - 1);
    }
    operator_delete(v13);
  }
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  *(_BYTE *)a4 = 0;
  v14 = *a5;
  if ( *a5 )
  {
    v14[3] = (__int64)&restinio::http_header_fields_t::vtable;
    sub_1E5DCD08740(v14 + 4);
    sub_1E5DCD03C50(v14);
    operator_delete(v14);
  }
  v15 = (volatile signed __int32 *)a6[1];
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  return a1;
}

