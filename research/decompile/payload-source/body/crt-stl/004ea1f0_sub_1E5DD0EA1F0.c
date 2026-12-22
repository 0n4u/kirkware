// RVA 0x4ea1f0  size 346 B  kind function
// class -
// symbol sub_1E5DD0EA1F0  category crt-stl
// body is Hex-Rays output, unmodified: 004ea1f0.c
// RVA 0x4EA1F0  EA 0x1E5DD0EA1F0  size 346
// name sub_1E5DD0EA1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA1F0(__int64 a1, __int64 a2, unsigned __int64 a3, __int128 *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned __int8 *v6; // rsi
  __int64 v7; // rcx
  __int64 result; // rax
  char v9; // r8
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int128 v15; // [rsp+28h] [rbp-20h] BYREF
  char v16; // [rsp+38h] [rbp-10h]

  v4 = a3;
  v5 = a2;
  v6 = (unsigned __int8 *)a1;
  if ( a1 && a2 && a3 <= 0x7FFFFFFF )
  {
    if ( a3 )
    {
      v9 = 0;
      v16 = 0;
      if ( a4 )
      {
        v15 = *a4;
      }
      else if ( dword_1E5DD3E5C90 )
      {
        v14 = sub_1E5DD0DE8B8(a1, a2);
        *(_QWORD *)&v15 = *(_QWORD *)(v14 + 144);
        *((_QWORD *)&v15 + 1) = *(_QWORD *)(v14 + 136);
        sub_1E5DD0E07A0(v14, (__int64 *)&v15);
        sub_1E5DD0E080C(v14, (__int64 *)&v15 + 1);
        v10 = *(_DWORD *)(v14 + 936);
        if ( (v10 & 2) != 0 )
        {
          v9 = v16;
        }
        else
        {
          v9 = 1;
          *(_DWORD *)(v14 + 936) = v10 | 2;
          v16 = 1;
        }
      }
      else
      {
        v15 = *(_OWORD *)&off_1E5DD2F93F8;
      }
      v11 = *(_QWORD *)(v15 + 272);
      do
      {
        v12 = *v6++;
        ++v5;
        v13 = *(unsigned __int8 *)(v12 + v11);
        result = v13 - (unsigned int)*(unsigned __int8 *)(*(unsigned __int8 *)(v5 - 1) + v11);
        if ( (_DWORD)result )
          break;
        if ( !v13 )
          break;
        --v4;
      }
      while ( v4 );
      if ( v9 )
        *(_DWORD *)(v14 + 936) &= ~2u;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v7);
    return 0x7FFFFFFF;
  }
  return result;
}

