// RVA 0x3d4f50  size 554 B  kind function
// class -
// symbol sub_1E5DCFD4F50  category unclassified
// body is Hex-Rays output, unmodified: 003d4f50.c
// RVA 0x3D4F50  EA 0x1E5DCFD4F50  size 554
// name sub_1E5DCFD4F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4F50(__int64 a1)
{
  int v1; // r8d
  unsigned int v2; // r12d
  int v3; // ebp
  unsigned __int64 v4; // r13
  int v6; // ecx
  int *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // r14d
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax
  int v17; // esi
  _DWORD v18[32]; // [rsp+20h] [rbp-40A8h] BYREF
  _QWORD v19[2043]; // [rsp+A0h] [rbp-4028h] BYREF
  __int64 v20; // [rsp+4078h] [rbp-50h] BYREF
  int v21; // [rsp+4080h] [rbp-48h]
  __int64 v22; // [rsp+4088h] [rbp-40h]

  v1 = *(_DWORD *)(a1 + 12);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 4);
  v20 = 0x7FFFFFFF;
  LODWORD(v4) = v1 - v3;
  v21 = 0;
  *(_QWORD *)(a1 + 56) = &v20;
  *(_QWORD *)(a1 + 64) = v19;
  v22 = 0;
  if ( (unsigned __int64)(v1 - v3) > 0x55 )
    v4 = ((v1 - v3 + 84LL) / 0x55uLL + v1 - v3 - 1LL) / ((v1 - v3 + 84LL) / 0x55uLL);
  if ( v3 < v1 )
  {
    while ( 2 )
    {
      v6 = v3;
      *(_DWORD *)(a1 + 24) = v3;
      v3 += v4;
      v7 = v18;
      v8 = v3;
      if ( v3 >= v1 )
        v8 = v1;
      *(_DWORD *)(a1 + 28) = v8;
      *(_DWORD *)(a1 + 32) = v8 - v6;
      v18[1] = *(_DWORD *)a1;
      v18[0] = *(_DWORD *)(a1 + 8);
      do
      {
        v9 = *(_DWORD *)(a1 + 32);
        v10 = v7[1];
        v11 = 0;
        v12 = *v7;
        *(_DWORD *)(a1 + 16) = v10;
        *(_DWORD *)(a1 + 20) = v12;
        if ( v9 > 0 )
        {
          v13 = 0;
          do
          {
            v13 += 8;
            v11 = (unsigned int)(v11 + 1);
            *(_QWORD *)(v13 + *(_QWORD *)(a1 + 64) - 8) = *(_QWORD *)(a1 + 56);
            v9 = *(_DWORD *)(a1 + 32);
          }
          while ( (int)v11 < v9 );
        }
        v14 = &v19[3 * ((8LL * v9 + 23) / 0x18uLL)];
        v15 = *(_QWORD *)(a1 + 56);
        *(_QWORD *)(a1 + 48) = v14;
        *(_QWORD *)(a1 + 40) = v15;
        result = sub_1E5DCFD5180(a1, v2, v11);
        v2 = 1;
        if ( (_DWORD)result )
        {
          if ( (_DWORD)result != 98 )
            return result;
          v17 = (v12 - v10) >> 1;
          if ( !v17 )
            return 98;
          v7[2] = v10;
          v7[1] = v10 + v17;
          ++v7;
        }
        else
        {
          if ( *(_QWORD *)(a1 + 136) )
            sub_1E5DCFD5C30(a1);
          else
            sub_1E5DCFD59E0(a1);
          --v7;
        }
      }
      while ( v7 >= v18 );
      v1 = *(_DWORD *)(a1 + 12);
      if ( v3 < v1 )
        continue;
      break;
    }
  }
  return 0;
}

