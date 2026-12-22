// RVA 0x2826e0  size 258 B  kind function
// class -
// symbol sub_1E5DCE826E0  category unknown
// body is Hex-Rays output, unmodified: 002826e0.c
// RVA 0x2826E0  EA 0x1E5DCE826E0  size 258
// name sub_1E5DCE826E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE826E0(_BYTE *a1, int a2)
{
  size_t v3; // r8
  ULONGLONG v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 result; // rax
  void *v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+50h] [rbp-28h]
  ULONGLONG v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v8 = 0;
  v9 = 0;
  v3 = -1;
  do
    ++v3;
  while ( a1[v3] );
  std::string::string(&v8, a1, v3);
  v10 = a2;
  v4 = GetTickCount64() + 3000;
  v11 = v4;
  v12 = 0;
  v5 = xmmword_1E5DD76B7E8;
  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
  {
    sub_1E5DCE83A30(v4, xmmword_1E5DD76B7E8, &v8);
    result = *((_QWORD *)&v9 + 1);
  }
  else
  {
    *(_OWORD *)xmmword_1E5DD76B7E8 = v8;
    *(_OWORD *)(v5 + 16) = v9;
    result = 15;
    LOBYTE(v8) = 0;
    *(_DWORD *)(v5 + 32) = a2;
    *(_QWORD *)(v5 + 40) = v4;
    *(_QWORD *)(v5 + 48) = 0;
    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
  }
  if ( result > 0xF )
  {
    v7 = (void *)v8;
    if ( result + 1 >= 0x1000 )
    {
      v7 = *(void **)(v8 - 8);
      if ( (unsigned __int64)(v8 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v7);
  }
  return result;
}

