// RVA 0x3a9ad0  size 303 B  kind function
// class -
// symbol sub_1E5DCFA9AD0  category unclassified
// body is Hex-Rays output, unmodified: 003a9ad0.c
// RVA 0x3A9AD0  EA 0x1E5DCFA9AD0  size 303
// name sub_1E5DCFA9AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFA9AD0(int *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+2Ch] [rbp-2Ch]
  int v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+34h] [rbp-24h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *, _QWORD))(a2 + 104))(a2, 6, &v9, 0);
  if ( v4 < 6 )
    goto LABEL_9;
  v5 = v12;
  v6 = v12;
  if ( v12 < 0 )
    v6 = -v12;
  if ( !v6 )
    goto LABEL_9;
  if ( v6 != 0x10000 )
  {
    v9 = sub_1E5DCF753E0(v9, v6);
    v10 = sub_1E5DCF753E0(v10, v6);
    v11 = sub_1E5DCF753E0(v11, v6);
    v13 = sub_1E5DCF753E0(v13, v6);
    v14 = sub_1E5DCF753E0(v14, v6);
    v5 = ((v12 >> 31) & 0xFFFE0000) + 0x10000;
    v12 = v5;
  }
  a1[153] = v9;
  a1[155] = v10;
  v7 = v11;
  a1[156] = v5;
  a1[154] = v7;
  LOBYTE(v4) = sub_1E5DCF77110(a1 + 153);
  if ( (_BYTE)v4 )
  {
    a1[157] = v13 >> 16;
    v4 = v14 >> 16;
    a1[158] = v14 >> 16;
  }
  else
  {
LABEL_9:
    *(_DWORD *)(a2 + 24) = 3;
  }
  return v4;
}

