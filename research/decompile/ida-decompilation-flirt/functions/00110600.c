// RVA 0x110600  EA 0x1E5DCD10600  size 253
// name sub_1E5DCD10600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD10600(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // r14
  int v5; // esi
  __int128 v6; // xmm1
  __int64 v7[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 32) == 1 )
  {
    sub_1E5DCCD9BF0((__int64)pExceptionObject, (__int64)"io_context_with_thread_pool is already started");
    throw (restinio::exception_t *)pExceptionObject;
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  while ( v3 != v4 )
  {
    *(_QWORD *)operator new(8u) = a1;
    v5 = v2 | 2;
    v7[0] = beginthreadex(nullptr, 0, (LPCWSTR)sub_1E5DCD15DB0, 0, (__int64)&v7[1]);
    if ( !v7[0] )
    {
      LODWORD(v7[1]) = 0;
      std::_Throw_Cpp_error(6);
    }
    v2 = v5 | 1;
    if ( *(_DWORD *)(v3 + 8) )
      terminate();
    v6 = *(_OWORD *)v7;
    *(_OWORD *)v7 = 0;
    *(_OWORD *)v3 = v6;
    v3 += 16;
  }
  *(_BYTE *)(a1 + 32) = 1;
}

