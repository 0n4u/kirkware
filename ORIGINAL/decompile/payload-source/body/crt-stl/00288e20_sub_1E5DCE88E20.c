// RVA 0x288e20  size 296 B  kind function
// class -
// symbol sub_1E5DCE88E20  category crt-stl
// body is Hex-Rays output, unmodified: 00288e20.c
// RVA 0x288E20  EA 0x1E5DCE88E20  size 296
// name sub_1E5DCE88E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE88E20(__int64 a1, float a2, float a3)
{
  int v4; // r9d
  int v5; // ecx
  int v6; // r9d
  int v7; // edx
  __int64 v8; // r9
  size_t v9; // r8
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  _BYTE v13[48]; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 < 0.0 || a2 > a3 )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 2;
    *(_QWORD *)(a1 + 24) = 15;
    strcpy((char *)a1, "--");
    return a1;
  }
  else
  {
    v4 = 0;
    if ( (int)(float)(a3 - a2) >= 0 )
      v4 = (int)(float)(a3 - a2);
    v5 = v4 / 3600;
    v6 = v4 % 3600;
    v7 = v6 / 60;
    v8 = (unsigned int)(v6 % 60);
    if ( v5 <= 0 )
    {
      if ( v7 <= 0 )
      {
        sub_1E5DCC2B4F0((int)v13, 32, (int)"%ds", v8);
      }
      else
      {
        v12 = v8;
        sub_1E5DCC2B4F0((int)v13, 32, (int)"%dm %02ds", (unsigned int)v7, v12);
      }
    }
    else
    {
      v11 = v7;
      sub_1E5DCC2B4F0((int)v13, 32, (int)"%dh %02dm", (unsigned int)v5, v11);
    }
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v9 = -1;
    *(_QWORD *)(a1 + 24) = 0;
    do
      ++v9;
    while ( v13[v9] );
    std::string::string((_QWORD *)a1, v13, v9);
    return a1;
  }
}

