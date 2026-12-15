// RVA 0x39a010  size 322 B  kind function
// class -
// symbol sub_1E5DCF9A010  category unclassified
// body is Hex-Rays output, unmodified: 0039a010.c
// RVA 0x39A010  EA 0x1E5DCF9A010  size 322
// name sub_1E5DCF9A010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF9A010(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // ebx
  __int16 v7; // ax
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h]
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+2Ch] [rbp-2Ch]
  int v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+34h] [rbp-24h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int64))(a2 + 104))(a2, 6, &v11, 3);
  if ( v4 < 6 )
    goto LABEL_9;
  v5 = v14;
  v6 = v14;
  if ( v14 < 0 )
    v6 = -v14;
  if ( !v6 )
    goto LABEL_9;
  if ( v6 != 0x10000 )
  {
    v7 = sub_1E5DCF753E0(1000, v6);
    v8 = v11;
    *(_WORD *)(a1 + 104) = v7;
    v11 = sub_1E5DCF753E0(v8, v6);
    v12 = sub_1E5DCF753E0(v12, v6);
    v13 = sub_1E5DCF753E0(v13, v6);
    v15 = sub_1E5DCF753E0(v15, v6);
    v16 = sub_1E5DCF753E0(v16, v6);
    v5 = ((v14 >> 31) & 0xFFFE0000) + 0x10000;
    v14 = v5;
  }
  *(_DWORD *)(a1 + 612) = v11;
  *(_DWORD *)(a1 + 620) = v12;
  v9 = v13;
  *(_DWORD *)(a1 + 624) = v5;
  *(_DWORD *)(a1 + 616) = v9;
  LOBYTE(v4) = sub_1E5DCF77110((int *)(a1 + 612));
  if ( (_BYTE)v4 )
  {
    *(_DWORD *)(a1 + 628) = v15 >> 16;
    v4 = v16 >> 16;
    *(_DWORD *)(a1 + 632) = v16 >> 16;
  }
  else
  {
LABEL_9:
    *(_DWORD *)(a2 + 24) = 3;
  }
  return v4;
}

