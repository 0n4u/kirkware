// RVA 0x3a4430  size 376 B  kind function
// class -
// symbol sub_1E5DCFA4430  category unclassified
// body is Hex-Rays output, unmodified: 003a4430.c
// RVA 0x3A4430  EA 0x1E5DCFA4430  size 376
// name sub_1E5DCFA4430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFA4430(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int *v5; // rbp
  int v6; // ebx
  bool v7; // zf
  __int16 v8; // ax
  int v9; // ecx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h]
  int v13; // [rsp+28h] [rbp-30h]
  signed int v14; // [rsp+2Ch] [rbp-2Ch]
  int v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+34h] [rbp-24h]

  v2 = *(unsigned int *)(a2 + 184);
  if ( (unsigned int)v2 < *(_DWORD *)(a1 + 432) )
  {
    v5 = (int *)(*(_QWORD *)(a1 + 440) + 252 * v2);
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int64))(a2 + 104))(a2, 6, &v11, 3);
    if ( (int)v2 >= 6 )
    {
      v6 = v14;
      v7 = v14 == 0;
      if ( v14 < 0 )
      {
        v6 = -v14;
        v7 = v14 == 0;
      }
      if ( !v7 )
      {
        if ( v6 != 0x10000 )
        {
          v8 = sub_1E5DCF753E0(1000, v6);
          v9 = v11;
          *(_WORD *)(a1 + 104) = v8;
          v11 = sub_1E5DCF753E0(v9, v6);
          v12 = sub_1E5DCF753E0(v12, v6);
          v13 = sub_1E5DCF753E0(v13, v6);
          v15 = sub_1E5DCF753E0(v15, v6);
          v16 = sub_1E5DCF753E0(v16, v6);
          v14 = ((v14 >> 31) & 0xFFFE0000) + 0x10000;
        }
        v5[54] = v11;
        v5[56] = v12;
        v5[55] = v13;
        v5[57] = v14;
        LOBYTE(v2) = sub_1E5DCF77110(v5 + 54);
        if ( (_BYTE)v2 )
        {
          v5[58] = v15 >> 16;
          LODWORD(v2) = v16 >> 16;
          v5[59] = v16 >> 16;
        }
        else
        {
          *(_DWORD *)(a2 + 24) = 3;
        }
      }
    }
  }
  return v2;
}

