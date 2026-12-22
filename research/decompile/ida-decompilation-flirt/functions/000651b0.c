// RVA 0x651B0  EA 0x1E5DCC651B0  size 525
// name sub_1E5DCC651B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC651B0(__int64 a1, char a2, int a3)
{
  _QWORD *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *v6)(); // rax
  _QWORD *v7; // rax
  void *v8; // r14
  void (__fastcall *v9)(_QWORD); // r8
  __int64 v10; // rdi
  void (__fastcall *v11)(_QWORD, void *); // rax
  _QWORD v13[4]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE pExceptionObject[64]; // [rsp+60h] [rbp-58h] BYREF

  *(_QWORD *)a1 = &bxz::detail::z_stream_wrapper::`vftable';
  *(_BYTE *)(a1 + 96) = a2;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  v4 = (_QWORD *)(a1 + 8);
  if ( a2 )
  {
    *(_DWORD *)(a1 + 16) = 0;
    *v4 = 0;
    if ( a1 == -8 )
    {
      v5 = -2;
      goto LABEL_32;
    }
    *(_QWORD *)(a1 + 40) = 0;
    v6 = *(__int64 (__fastcall **)())(a1 + 56);
    if ( !v6 )
    {
      *(_QWORD *)(a1 + 56) = sub_1E5DCF4E300;
      *(_QWORD *)(a1 + 72) = 0;
      v6 = sub_1E5DCF4E300;
    }
    if ( !*(_QWORD *)(a1 + 64) )
      *(_QWORD *)(a1 + 64) = &__crt_internal_free_policy::operator()<TlsDtorNode>;
    if ( v6 == sub_1E5DCF4E300 )
      v7 = j__malloc_base(0x1BF0u);
    else
      v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64, __int64))v6)(*(_QWORD *)(a1 + 72), 1, 7152);
    v8 = v7;
    if ( !v7 )
    {
      v5 = -4;
      goto LABEL_32;
    }
    *(_QWORD *)(a1 + 48) = v7;
    *v7 = v4;
    v7[8] = 0;
    *((_DWORD *)v7 + 2) = 16180;
    if ( !*(_QWORD *)(a1 + 56)
      || (v9 = *(void (__fastcall **)(_QWORD))(a1 + 64)) == nullptr
      || (v10 = *(_QWORD *)(a1 + 48)) == 0
      || *(_QWORD **)v10 != v4
      || (unsigned int)(*(_DWORD *)(v10 + 8) - 16180) > 0x1F )
    {
      v5 = -2;
LABEL_27:
      v11 = *(void (__fastcall **)(_QWORD, void *))(a1 + 64);
      if ( (char *)v11 == (char *)&__crt_internal_free_policy::operator()<TlsDtorNode> )
        j__free_base(v8);
      else
        v11(*(_QWORD *)(a1 + 72), v8);
      *(_QWORD *)(a1 + 48) = 0;
      goto LABEL_32;
    }
    if ( *(_QWORD *)(v10 + 64) && *(_DWORD *)(v10 + 48) != 15 )
    {
      if ( (char *)v9 == (char *)&__crt_internal_free_policy::operator()<TlsDtorNode> )
        j__free_base(*(LPVOID *)(v10 + 64));
      else
        v9(*(_QWORD *)(a1 + 72));
      *(_QWORD *)(v10 + 64) = 0;
    }
    *(_DWORD *)(v10 + 16) = 7;
    *(_DWORD *)(v10 + 48) = 15;
    v5 = sub_1E5DCF49B40(a1 + 8);
    if ( v5 )
      goto LABEL_27;
  }
  else
  {
    v5 = sub_1E5DCF4B970((int)a1 + 8, a3, 8, 31, 8, 0, (__int64)"1.3.1", 88);
  }
LABEL_32:
  *(_DWORD *)(a1 + 100) = v5;
  if ( v5 )
  {
    sub_1E5DCC0CA20((__int64)v13, *(_QWORD *)(a1 + 40));
    sub_1E5DCC64E90((__int64)pExceptionObject, v13, v5);
    throw (bxz::zException *)pExceptionObject;
  }
  return a1;
}

