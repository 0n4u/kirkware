// RVA 0x4ff880  size 186 B  kind function
// class -
// symbol sub_1E5DD0FF880  category unclassified
// body is Hex-Rays output, unmodified: 004ff880.c
// RVA 0x4FF880  EA 0x1E5DD0FF880  size 186
// name sub_1E5DD0FF880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FF880(_QWORD *a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  void *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  size_t v16; // [rsp+40h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-10h] BYREF

  result = sub_1E5DD0FF140(a2, (const __m128i **)&lpMem, &v16);
  if ( !(_DWORD)result )
  {
    if ( a3 )
    {
      v10 = -1;
      do
        ++v10;
      while ( *(_BYTE *)(a3 + v10) );
      v9 = a3;
      v15 = a5;
      v14 = a4;
      v13 = v10;
    }
    else
    {
      v9 = 0;
      v15 = a5;
      v14 = a4;
      v13 = 0;
    }
    v11 = lpMem;
    v12 = sub_1E5DD0FF270(a1, (char *)lpMem, v16, v9, v13, v14, v15);
    sub_1E5DD1016D0(v11);
    return v12;
  }
  return result;
}

