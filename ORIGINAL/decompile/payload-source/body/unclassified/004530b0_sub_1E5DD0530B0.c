// RVA 0x4530b0  size 545 B  kind function
// class -
// symbol sub_1E5DD0530B0  category unclassified
// body is Hex-Rays output, unmodified: 004530b0.c
// RVA 0x4530B0  EA 0x1E5DD0530B0  size 545
// name sub_1E5DD0530B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0530B0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 v5; // rsi
  __int64 result; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbp
  const char *v11; // rdx
  unsigned int v12; // edi
  _BYTE *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  int v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-48h]
  unsigned __int64 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]
  __int128 v21; // [rsp+58h] [rbp-30h]
  unsigned __int64 v22; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 1100);
  v5 = a3;
  if ( v3 )
  {
    if ( v3 == 1 )
      return sub_1E5DD04F980((unsigned int *)a1, a3);
    v8 = v3 - 1;
    *(_DWORD *)(a1 + 1100) = v8;
    if ( v8 == 1 )
    {
      sub_1E5DD04F980((unsigned int *)a1, a3);
      return sub_1E5DD044AC0(a1, (__int64)"no space in chunk cache");
    }
  }
  v9 = *(_DWORD *)(a1 + 356);
  if ( (v9 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v9 & 4) != 0 )
    *(_DWORD *)(a1 + 356) = v9 | 8;
  v10 = sub_1E5DD053AA0(a1, a3, 2);
  if ( v10 )
  {
    sub_1E5DD04DB90(a1);
    sub_1E5DD0460F0((unsigned int *)a1, v10, v5);
    result = sub_1E5DD04F980((unsigned int *)a1, 0);
    if ( (_DWORD)result )
      return result;
    v12 = 0;
    if ( !(_DWORD)v5 )
      goto LABEL_28;
    v13 = (_BYTE *)v10;
    do
    {
      if ( !*v13 )
        break;
      ++v12;
      ++v13;
    }
    while ( v12 < (unsigned int)v5 );
    if ( v12 - 1 <= 0x4E )
    {
      if ( v12 + 3 <= (unsigned int)v5 )
      {
        if ( *(_BYTE *)(v12 + 1 + v10) )
        {
          v11 = "unknown compression type";
        }
        else
        {
          v22 = -1;
          result = sub_1E5DD04FAF0(a1, v5, v12 + 2, &v22, 1);
          if ( (_DWORD)result == 1 )
          {
            v14 = *(_QWORD *)(a1 + 1152);
            if ( v14 )
            {
              v15 = v22;
              *(_BYTE *)(v14 + v12 + 2 + v22) = 0;
              v17 = v14;
              v19 = v15;
              v18 = v12 + v14 + 2;
              v16 = 0;
              v20 = 0;
              v21 = 0;
              result = sub_1E5DD04EE10(a1, a2, (__int64)&v16, 1);
              if ( !(_DWORD)result )
                return result;
              v11 = "insufficient memory";
            }
            else
            {
              v11 = "Read failure in png_handle_zTXt";
            }
          }
          else
          {
            v11 = *(const char **)(a1 + 408);
            if ( !v11 )
              return result;
          }
        }
      }
      else
      {
        v11 = "truncated";
      }
    }
    else
    {
LABEL_28:
      v11 = "bad keyword";
    }
  }
  else
  {
    sub_1E5DD04F980((unsigned int *)a1, v5);
    v11 = "out of memory";
  }
  return sub_1E5DD044AC0(a1, (__int64)v11);
}

