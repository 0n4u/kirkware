// RVA 0x3cbe50  size 275 B  kind function
// class -
// symbol sub_1E5DCFCBE50  category unclassified
// body is Hex-Rays output, unmodified: 003cbe50.c
// RVA 0x3CBE50  EA 0x1E5DCFCBE50  size 275
// name sub_1E5DCFCBE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCBE50(__int64 a1, __int64 *a2, __int64 a3, unsigned int (__fastcall *a4)(_QWORD))
{
  __int64 v8; // r14
  _BYTE *v10; // rbx
  int v11; // esi
  _BYTE *v12; // rdi
  __int64 v13; // rdx
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v8 = sub_1E5DCF7CD20(a1, (unsigned int)*(unsigned __int16 *)(a3 + 8) + 1, &v14);
  if ( v14 )
    return 0;
  v14 = sub_1E5DCF7AAD0((__int64)a2, *(unsigned int *)(a3 + 12));
  if ( !v14 )
  {
    v14 = sub_1E5DCF79E20(a2, *(unsigned __int16 *)(a3 + 8));
    if ( !v14 )
    {
      v10 = (_BYTE *)a2[7];
      v11 = *(unsigned __int16 *)(a3 + 8);
      v12 = (_BYTE *)v8;
      if ( *(_WORD *)(a3 + 8) )
      {
        do
        {
          if ( a4((unsigned int)(char)*v10) )
            *v12++ = *v10;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      *v12 = 0;
      sub_1E5DCF79F60(a2);
      if ( v12 != (_BYTE *)v8 )
        return v8;
    }
  }
  sub_1E5DCF7CD10(a1, v8);
  v13 = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(a3 + 12) = 0;
  *(_WORD *)(a3 + 8) = 0;
  sub_1E5DCF7CD10(a1, v13);
  *(_QWORD *)(a3 + 16) = 0;
  return 0;
}

