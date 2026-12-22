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
  int v8; // r9d
  size_t v9; // r8
  char v11[48]; // [rsp+38h] [rbp-30h] BYREF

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
    v8 = v6 % 60;
    if ( v5 <= 0 )
    {
      if ( v7 <= 0 )
        sub_1E5DCC2B4F0(v11, 0x20u, "%ds", v8);
      else
        sub_1E5DCC2B4F0(v11, 0x20u, "%dm %02ds", v7, v8);
    }
    else
    {
      sub_1E5DCC2B4F0(v11, 0x20u, "%dh %02dm", v5, v7);
    }
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v9 = -1;
    *(_QWORD *)(a1 + 24) = 0;
    do
      ++v9;
    while ( v11[v9] );
    sub_1E5DCC0CA90((_QWORD *)a1, v11, v9);
    return a1;
  }
}

