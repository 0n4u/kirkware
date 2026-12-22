// RVA 0x3d1b60  size 428 B  kind function
// class -
// symbol sub_1E5DCFD1B60  category unclassified
// body is Hex-Rays output, unmodified: 003d1b60.c
// RVA 0x3D1B60  EA 0x1E5DCFD1B60  size 428
// name sub_1E5DCFD1B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1B60(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  _DWORD *v4; // rdx
  _DWORD *v5; // rax
  __int64 v6; // rbx
  unsigned __int8 *v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // edx
  int v10; // ebx
  unsigned __int8 *v11; // r11
  unsigned __int8 *v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int8 *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx

  v2 = a1 + 1192;
  *(_OWORD *)(a1 + 1192) = 0;
  *(_OWORD *)(a1 + 1208) = 0;
  *(_QWORD *)(a1 + 1224) = 0;
  v4 = *(_DWORD **)(a1 + 248);
  v5 = &v4[4 * *(unsigned __int16 *)(a1 + 244)];
  if ( v4 < v5 )
  {
    while ( 1 )
    {
      if ( *v4 == 1111770656 )
      {
        v6 = (unsigned int)v4[3];
        if ( (_DWORD)v6 )
          break;
      }
      v4 += 4;
      if ( v4 >= v5 )
        return 8;
    }
    if ( !(unsigned int)sub_1E5DCF7AAD0((__int64)a2, (unsigned int)v4[2])
      && (unsigned int)v6 >= 8
      && !(unsigned int)sub_1E5DCF79FB0(a2, v6, (_QWORD *)v2) )
    {
      v7 = *(unsigned __int8 **)v2;
      *(_QWORD *)(v2 + 8) = *(_QWORD *)v2 + v6;
      v8 = v7[3] | (v7[2] << 8);
      v9 = v7[7] | ((v7[6] | (((v7[4] << 8) | v7[5]) << 8)) << 8);
      if ( (v7[1] | (*v7 << 8)) == 1 && v9 >= 8 && (v9 - 8) >> 2 >= v8 && v9 + 1 <= (unsigned int)v6 )
      {
        v10 = v6 - v9;
        v11 = &v7[v9];
        *(_DWORD *)(v2 + 28) = v8;
        v12 = v7 + 8;
        *(_QWORD *)(v2 + 16) = v11;
        *(_DWORD *)(v2 + 24) = v10;
        v13 = (unsigned __int64)&v7[4 * v8 + 8];
        if ( v8 )
        {
          v14 = v12 + 2;
          do
          {
            v15 = v14[1];
            v16 = *v14;
            v14 += 4;
            v13 += 10 * (v15 | (v16 << 8));
            --v8;
          }
          while ( v8 );
        }
        if ( v13 <= (unsigned __int64)v11 )
        {
          *(_BYTE *)(v2 + 32) = 1;
          return 0;
        }
      }
      sub_1E5DCF7AA80((__int64)a2, (_QWORD *)v2);
      *(_OWORD *)v2 = 0;
      *(_OWORD *)(v2 + 16) = 0;
      *(_QWORD *)(v2 + 32) = 0;
    }
  }
  return 8;
}

