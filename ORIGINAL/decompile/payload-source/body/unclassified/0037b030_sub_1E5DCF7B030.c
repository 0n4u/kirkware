// RVA 0x37b030  size 417 B  kind function
// class -
// symbol sub_1E5DCF7B030  category unclassified
// body is Hex-Rays output, unmodified: 0037b030.c
// RVA 0x37B030  EA 0x1E5DCF7B030  size 417
// name sub_1E5DCF7B030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7B030(__int64 *a1, __int64 a2, unsigned int a3, int a4, _DWORD **a5)
{
  __int64 v5; // rdi
  __int64 result; // rax
  int v10; // ebx
  unsigned int v11; // ebp
  _DWORD **v12; // r15
  __int64 v13; // rbp
  unsigned int v14; // ebx
  int v15; // ebp
  __int64 v16; // r15
  __int64 v17; // kr00_8
  __int64 v18; // r12
  int v19; // r13d
  int v20; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-34h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  int v23; // [rsp+80h] [rbp+8h] BYREF

  v5 = *a1;
  result = sub_1E5DCF78EF0((__int64)a1, a2, a3, &v21, &v20);
  if ( !(_DWORD)result )
  {
    v10 = v20;
    v11 = v21;
    if ( (unsigned int)sub_1E5DCF78940(a1, a2, v21, v20, 1347375956, 1, &v22, &v23) )
    {
      v14 = sub_1E5DCF78940(a1, a2, v11, v10, 1936092788, 0, &v22, &v23);
      if ( !v14 )
      {
        v15 = v23;
        v16 = (__int64)a5;
        v17 = a4;
        v18 = v22;
        v19 = v17 % v23;
        v14 = sub_1E5DCF7B6F0((_DWORD)a1, a2, v22, v23, v19, (__int64)a5);
        if ( v18 )
          (*(void (__fastcall **)(__int64, __int64))(v5 + 16))(v5, v18);
        if ( !v14 )
        {
          **(_DWORD **)v16 = v15;
          *(_DWORD *)(*(_QWORD *)v16 + 4LL) = v19;
        }
      }
    }
    else
    {
      v12 = a5;
      v13 = v22;
      v14 = sub_1E5DCF7B1E0((_DWORD)a1, a2, v22, v23, a4, (__int64)a5);
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64))(v5 + 16))(v5, v13);
      if ( !v14 )
        **v12 = 1;
    }
    return v14;
  }
  return result;
}

