// RVA 0x4e6c80  size 450 B  kind function
// class -
// symbol sub_1E5DD0E6C80  category crt-stl
// body is Hex-Rays output, unmodified: 004e6c80.c
// RVA 0x4E6C80  EA 0x1E5DD0E6C80  size 450
// name sub_1E5DD0E6C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E6C80(__int64 a1, __int64 a2, __int128 *a3)
{
  unsigned __int16 *v3; // rsi
  unsigned __int16 *v4; // rbp
  __int64 v5; // rcx
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // ebx
  int v11; // edi
  unsigned __int8 v12; // cl
  unsigned __int16 v13; // ax
  unsigned __int8 v14; // cl
  unsigned __int16 v15; // ax
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int128 v17; // [rsp+28h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-20h]

  v3 = (unsigned __int16 *)a2;
  v4 = (unsigned __int16 *)a1;
  if ( a1 && a2 )
  {
    v18 = 0;
    if ( a3 )
    {
      v17 = *a3;
    }
    else if ( dword_1E5DD3E5C90 )
    {
      v16 = sub_1E5DD0DE8B8(a1, a2);
      *(_QWORD *)&v17 = *(_QWORD *)(v16 + 144);
      *((_QWORD *)&v17 + 1) = *(_QWORD *)(v16 + 136);
      sub_1E5DD0E07A0(v16, (__int64 *)&v17);
      sub_1E5DD0E080C(v16, (__int64 *)&v17 + 1);
      v7 = *(_DWORD *)(v16 + 936);
      if ( (v7 & 2) == 0 )
      {
        *(_DWORD *)(v16 + 936) = v7 | 2;
        v18 = 1;
      }
    }
    else
    {
      v17 = *(_OWORD *)&off_1E5DD2F93F8;
    }
    v8 = v17;
    if ( *(_QWORD *)(v17 + 312) )
    {
      do
      {
        v10 = *v4++;
        v11 = *v3++;
        if ( v10 != v11 )
        {
          if ( (unsigned __int16)v10 >= 0x100u )
          {
            v13 = sub_1E5DD0EEEC4((unsigned __int16)v10, &v17);
            v8 = v17;
          }
          else
          {
            v12 = v10;
            if ( (*((_BYTE *)&unk_1E5DD1F70F0 + 2 * (unsigned __int8)v10 + 2) & 1) != 0 )
              v12 = *(_BYTE *)((unsigned __int8)v10 + *(_QWORD *)(v8 + 272));
            v13 = v12;
          }
          v10 = v13;
          if ( v13 != v11 )
          {
            if ( (unsigned __int16)v11 >= 0x100u )
            {
              v15 = sub_1E5DD0EEEC4((unsigned __int16)v11, &v17);
              v8 = v17;
            }
            else
            {
              v14 = v11;
              if ( (*((_BYTE *)&unk_1E5DD1F70F0 + 2 * (unsigned __int8)v11 + 2) & 1) != 0 )
                v14 = *(_BYTE *)((unsigned __int8)v11 + *(_QWORD *)(v8 + 272));
              v15 = v14;
            }
            v11 = v15;
          }
        }
        v9 = v10 - v11;
      }
      while ( v10 == v11 && v10 );
    }
    else
    {
      v9 = sub_1E5DD0E6BF0(v4, v3);
    }
    if ( v18 )
      *(_DWORD *)(v16 + 936) &= ~2u;
    return v9;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v5);
    return 0x7FFFFFFF;
  }
}

