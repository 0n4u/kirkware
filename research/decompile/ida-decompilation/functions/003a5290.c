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
  __int64 v12; // r9
  _BYTE *v13; // rbp
  unsigned int v14; // esi
  const char *v15; // rbx
  int v16; // eax
  int v17; // r8d
  __int64 result; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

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
      v13 = v11 + 1;
      v14 = *(_QWORD *)a2 - (_DWORD)v11 - 1;
      if ( (unsigned int)*(_QWORD *)a2 - (unsigned int)v11 - 2 <= 0x14 )
      {
        v15 = "\v";
        v16 = 11;
        while ( v16 != v14 || (unsigned int)sub_1E5DD16BBF0(v13, *((_QWORD *)v15 + 1), v14, v12) )
        {
          v16 = *((_DWORD *)v15 + 14);
          v15 += 56;
          if ( !v16 )
          {
            v5 = *(_BYTE **)a2;
            goto LABEL_2;
          }
        }
        v17 = *((_DWORD *)v15 + 5);
        if ( v17 == 11 )
        {
          (*((void (__fastcall **)(__int64, __int64))v15 + 3))(a1, a2);
          result = *(unsigned int *)(a2 + 24);
        }
        else
        {
          switch ( *((_DWORD *)v15 + 4) )
          {
            case 1:
              v20 = a1 + 232;
              break;
            case 3:
              v20 = a1 + 456;
              break;
            case 4:
              v20 = a1 + 272;
              break;
            case 6:
              v20 = a1 + 328;
              break;
            default:
              v19 = *(unsigned int *)(a2 + 184);
              if ( (unsigned int)v19 >= *(_DWORD *)(a1 + 432) )
              {
                *(_DWORD *)(a2 + 24) = 160;
                return 160;
              }
              v20 = *(_QWORD *)(a1 + 440) + 252 * v19;
              break;
          }
          v21 = v20;
          if ( (unsigned int)(v17 - 9) <= 1 )
            result = (*(__int64 (__fastcall **)(__int64, const char *, __int64 *, _QWORD, _QWORD))(a2 + 136))(
                       a2,
                       v15,
                       &v21,
                       0,
                       0);
          else
            result = (*(__int64 (__fastcall **)(__int64, const char *, __int64 *, _QWORD, _QWORD))(a2 + 128))(
                       a2,
                       v15,
                       &v21,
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

