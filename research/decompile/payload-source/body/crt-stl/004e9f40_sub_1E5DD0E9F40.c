// RVA 0x4e9f40  size 475 B  kind function
// class -
// symbol sub_1E5DD0E9F40  category crt-stl
// body is Hex-Rays output, unmodified: 004e9f40.c
// RVA 0x4E9F40  EA 0x1E5DD0E9F40  size 475
// name sub_1E5DD0E9F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E9F40(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v4; // rbp
  unsigned __int16 *v5; // r14
  unsigned __int16 *v6; // rbx
  __int64 v7; // rcx
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  int v15; // esi
  int v16; // edi
  unsigned __int16 v17; // ax
  __int64 v18; // [rsp+20h] [rbp-38h]
  __int128 v19; // [rsp+28h] [rbp-30h] BYREF
  char v20; // [rsp+38h] [rbp-20h]

  v4 = a3;
  v5 = (unsigned __int16 *)a2;
  v6 = (unsigned __int16 *)a1;
  if ( a1 && a2 )
  {
    if ( a3 )
    {
      v20 = 0;
      if ( a4 )
      {
        v19 = *a4;
      }
      else if ( dword_1E5DD3E5C90 )
      {
        v18 = sub_1E5DD0DE8B8(a1, a2);
        *(_QWORD *)&v19 = *(_QWORD *)(v18 + 144);
        *((_QWORD *)&v19 + 1) = *(_QWORD *)(v18 + 136);
        sub_1E5DD0E07A0(v18, (__int64 *)&v19);
        sub_1E5DD0E080C(v18, (__int64 *)&v19 + 1);
        v9 = *(_DWORD *)(v18 + 936);
        if ( (v9 & 2) == 0 )
        {
          *(_DWORD *)(v18 + 936) = v9 | 2;
          v20 = 1;
        }
      }
      else
      {
        v19 = *(_OWORD *)&off_1E5DD2F93F8;
      }
      v10 = v19;
      if ( *(_QWORD *)(v19 + 312) )
      {
        do
        {
          v12 = *v6++;
          if ( (unsigned __int16)v12 >= 0x100u )
          {
            v13 = sub_1E5DD0EEEC4(v12, &v19);
            v10 = v19;
          }
          else
          {
            if ( (*((_BYTE *)&unk_1E5DD1F70F0 + 2 * (unsigned __int8)v12 + 2) & 1) != 0 )
              LOBYTE(v12) = *(_BYTE *)((unsigned __int8)v12 + *(_QWORD *)(v10 + 272));
            v13 = (unsigned __int8)v12;
          }
          v14 = *v5++;
          v15 = v13;
          v16 = v13;
          if ( (unsigned __int16)v14 >= 0x100u )
          {
            v17 = sub_1E5DD0EEEC4(v14, &v19);
            v10 = v19;
          }
          else
          {
            if ( (*((_BYTE *)&unk_1E5DD1F70F0 + 2 * (unsigned __int8)v14 + 2) & 1) != 0 )
              LOBYTE(v14) = *(_BYTE *)((unsigned __int8)v14 + *(_QWORD *)(v10 + 272));
            v17 = (unsigned __int8)v14;
          }
          v11 = v16 - v17;
          if ( v11 )
            break;
          if ( !v15 )
            break;
          --v4;
        }
        while ( v4 );
      }
      else
      {
        v11 = sub_1E5DD0E9EA0(v6, v5, v4);
      }
      if ( v20 )
        *(_DWORD *)(v18 + 936) &= ~2u;
      return v11;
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
}

