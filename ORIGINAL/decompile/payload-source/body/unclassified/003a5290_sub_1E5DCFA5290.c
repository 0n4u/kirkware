// RVA 0x3a5290  size 514 B  kind function
// class -
// symbol sub_1E5DCFA5290  category unclassified
// body is Hex-Rays output, unmodified: 003a5290.c
// RVA 0x3A5290  EA 0x1E5DCFA5290  size 514
// name sub_1E5DCFA5290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA5290(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  double v4; // xmm2_8
  _BYTE *v5; // rbx
  unsigned __int64 v6; // r15
  void (__fastcall *v9)(__int64); // rax
  unsigned __int64 v10; // rsi
  _BYTE *v11; // rbx
  const void *v12; // rbp
  unsigned int v13; // esi
  const char *v14; // rbx
  int v15; // eax
  int v16; // r8d
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v5 = a3;
  v6 = (unsigned __int64)&a3[a4];
  *(_QWORD *)(a2 + 16) = v6;
  *(_DWORD *)(a2 + 24) = 0;
  while ( 1 )
  {
LABEL_2:
    v9 = *(void (__fastcall **)(__int64))(a2 + 56);
    *(_QWORD *)a2 = v5;
    v9(a2);
    v10 = v6 - 18;
    if ( *(_QWORD *)a2 < v6 )
      v10 = *(_QWORD *)a2 - 17LL;
    for ( ; (unsigned __int64)v5 < v10; ++v5 )
    {
      if ( *v5 == 37 && !(unsigned int)sub_1E5DD16BE50(v5, "%ADOBeginFontDict", v4) && *(_DWORD *)(a1 + 432) )
        ++*(_DWORD *)(a2 + 184);
    }
    v11 = *(_BYTE **)a2;
    if ( *(_QWORD *)a2 >= v6 )
      break;
    (*(void (__fastcall **)(__int64))(a2 + 64))(a2);
    if ( *(_QWORD *)a2 >= v6 || *(_DWORD *)(a2 + 24) )
      break;
    if ( *v11 == 47 && (unsigned __int64)(v11 + 2) < v6 )
    {
      v12 = v11 + 1;
      v13 = *(_QWORD *)a2 - (_DWORD)v11 - 1;
      if ( (unsigned int)*(_QWORD *)a2 - (unsigned int)v11 - 2 <= 0x14 )
      {
        v14 = "\v";
        v15 = 11;
        while ( v15 != v13 || memcmp(v12, *((const void **)v14 + 1), v13) )
        {
          v15 = *((_DWORD *)v14 + 14);
          v14 += 56;
          if ( !v15 )
          {
            v5 = *(_BYTE **)a2;
            goto LABEL_2;
          }
        }
        v16 = *((_DWORD *)v14 + 5);
        if ( v16 == 11 )
        {
          (*((void (__fastcall **)(__int64, __int64))v14 + 3))(a1, a2);
          result = *(unsigned int *)(a2 + 24);
        }
        else
        {
          switch ( *((_DWORD *)v14 + 4) )
          {
            case 1:
              v19 = a1 + 232;
              break;
            case 3:
              v19 = a1 + 456;
              break;
            case 4:
              v19 = a1 + 272;
              break;
            case 6:
              v19 = a1 + 328;
              break;
            default:
              v18 = *(unsigned int *)(a2 + 184);
              if ( (unsigned int)v18 >= *(_DWORD *)(a1 + 432) )
              {
                *(_DWORD *)(a2 + 24) = 160;
                return 160;
              }
              v19 = *(_QWORD *)(a1 + 440) + 252 * v18;
              break;
          }
          v20 = v19;
          if ( (unsigned int)(v16 - 9) <= 1 )
            result = (*(__int64 (__fastcall **)(__int64, const char *, __int64 *, _QWORD, _QWORD))(a2 + 136))(
                       a2,
                       v14,
                       &v20,
                       0,
                       0);
          else
            result = (*(__int64 (__fastcall **)(__int64, const char *, __int64 *, _QWORD, _QWORD))(a2 + 128))(
                       a2,
                       v14,
                       &v20,
                       0,
                       0);
        }
        *(_DWORD *)(a2 + 24) = result;
        if ( (_DWORD)result )
          return result;
      }
    }
    v5 = *(_BYTE **)a2;
  }
  result = 3;
  if ( *(_DWORD *)(a1 + 432) )
    return *(unsigned int *)(a2 + 24);
  return result;
}

