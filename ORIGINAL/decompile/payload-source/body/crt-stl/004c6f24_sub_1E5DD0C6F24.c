// RVA 0x4c6f24  size 307 B  kind function
// class -
// symbol sub_1E5DD0C6F24  category crt-stl
// body is Hex-Rays output, unmodified: 004c6f24.c
// RVA 0x4C6F24  EA 0x1E5DD0C6F24  size 307
// name sub_1E5DD0C6F24
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C6F24(unsigned int a1, __int128 *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rdx
  int v5; // ecx
  _DWORD *v6; // rax
  int v7; // eax
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF
  char v11; // [rsp+68h] [rbp-8h]
  char v12; // [rsp+80h] [rbp+10h] BYREF
  char v13; // [rsp+81h] [rbp+11h]
  char v14; // [rsp+82h] [rbp+12h]
  __int16 v15; // [rsp+90h] [rbp+20h] BYREF
  char v16; // [rsp+92h] [rbp+22h]

  v2 = -1;
  if ( a1 != -1 )
  {
    sub_1E5DD0C6E88(&v9, a2);
    if ( a1 >= 0x100 )
    {
      v4 = v10;
      v14 = 0;
      if ( *(int *)(v10 + 8) <= 1 || *(__int16 *)(*(_QWORD *)v10 + 2LL * BYTE1(a1)) >= 0 )
      {
        v6 = sub_1E5DD0C5C70();
        v5 = 1;
        *v6 = 42;
        v4 = v10;
        v12 = a1;
        v13 = 0;
      }
      else
      {
        v12 = BYTE1(a1);
        v5 = 2;
        v13 = a1;
      }
      v15 = 0;
      v16 = 0;
      v7 = sub_1E5DD0E4330(
             (unsigned int)&v10,
             *(_QWORD *)(v4 + 312),
             256,
             (unsigned int)&v12,
             v5,
             (__int64)&v15,
             3,
             *(_DWORD *)(v4 + 12),
             1);
      if ( v7 )
      {
        v2 = (unsigned __int8)v15;
        if ( v7 != 1 )
          v2 = HIBYTE(v15) | ((unsigned __int8)v15 << 8);
      }
      else
      {
        v2 = a1;
      }
      if ( v11 )
        *(_DWORD *)(v9 + 936) &= ~2u;
    }
    else
    {
      v2 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 272) + (unsigned __int8)a1);
      if ( v11 )
        *(_DWORD *)(v9 + 936) &= ~2u;
    }
  }
  return v2;
}

