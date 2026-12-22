// RVA 0x3d1880  size 732 B  kind function
// class -
// symbol sub_1E5DCFD1880  category unclassified
// body is Hex-Rays output, unmodified: 003d1880.c
// RVA 0x3D1880  EA 0x1E5DCFD1880  size 732
// name sub_1E5DCFD1880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1880(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rbx
  int v3; // edx
  unsigned __int64 v4; // r8
  unsigned int v5; // edx
  __int64 v7; // [rsp+0h] [rbp-100h] BYREF
  __int64 v8; // [rsp+20h] [rbp-E0h]
  int i; // [rsp+28h] [rbp-D8h]
  int **v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v12; // [rsp+40h] [rbp-C0h]
  int v13; // [rsp+48h] [rbp-B8h]
  int *v14; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  unsigned __int16 v19; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v20; // [rsp+76h] [rbp-8Ah]
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[276]; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+1A4h] [rbp+A4h]
  int v25; // [rsp+1B0h] [rbp+B0h]

  v1 = *(_QWORD *)(a1 + 656);
  v2 = a1;
  v8 = v1;
  v16 = a1;
  v21 = v1;
  if ( !v1 || *(_DWORD *)(a1 + 664) < 4u )
    return 8;
  v8 += 4;
  v3 = *(unsigned __int8 *)(v8 - 1);
  v4 = v1 + *(unsigned int *)(a1 + 664);
  v15 = v4;
  for ( i = v3 | (*(unsigned __int8 *)(v8 - 2) << 8); i; --i )
  {
    if ( v8 + 8 > v4 )
      break;
    v8 += 2;
    v19 = _byteswap_ushort(*(_WORD *)(v8 - 2));
    v8 += 2;
    v20 = _byteswap_ushort(*(_WORD *)(v8 - 2));
    v17 = v2;
    v18 = 0;
    v8 += 4;
    v5 = (((((*(unsigned __int8 *)(v8 - 4) << 8) | *(unsigned __int8 *)(v8 - 3)) << 8) | *(unsigned __int8 *)(v8 - 2)) << 8)
       | *(unsigned __int8 *)(v8 - 1);
    if ( v5 )
    {
      if ( v5 <= *(_DWORD *)(v2 + 664) - 2 )
      {
        v12 = (unsigned __int8 *)(v21 + v5);
        v13 = v12[1] | (*v12 << 8);
        v10 = (int **)&off_1E5DD1ACAB0;
        if ( &unk_1E5DD1ACB40 )
        {
          while ( 1 )
          {
            v14 = *v10;
            if ( v14[20] == v13 )
              break;
            if ( !*++v10 )
              goto LABEL_17;
          }
          v11 = 0;
          sub_1E5DCF7DD10((__int64)v23, (__int64)v12, v4, 0);
          v25 = *(unsigned __int16 *)(v2 + 372);
          if ( !(unsigned int)sub_1E5DD16AF30(v23, &v7) )
            v11 = (*((__int64 (__fastcall **)(unsigned __int8 *, _BYTE *))v14 + 11))(v12, v23);
          if ( !v24 && !(unsigned int)sub_1E5DCF75220(v14, (__int64)v12, &v17, &v22) )
            *(_DWORD *)(v22 + 32) = v11;
          v2 = v16;
          v4 = v15;
        }
      }
    }
LABEL_17:
    ;
  }
  return 0;
}

