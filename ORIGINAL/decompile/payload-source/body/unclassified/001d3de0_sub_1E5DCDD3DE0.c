// RVA 0x1d3de0  size 486 B  kind function
// class -
// symbol sub_1E5DCDD3DE0  category unclassified
// body is Hex-Rays output, unmodified: 001d3de0.c
// RVA 0x1D3DE0  EA 0x1E5DCDD3DE0  size 486
// name sub_1E5DCDD3DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3DE0(__int16 *a1)
{
  __int64 v1; // r14
  __int16 *v2; // rdi
  int v3; // r8d
  int v4; // r15d
  __int64 v6; // rdx
  int v7; // ecx
  signed int v8; // esi
  __int16 *v9; // r12
  int i; // eax
  __int16 *v11; // rbx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // eax
  int v16; // eax
  __int16 v17; // ax
  int v18; // r9d
  int v19; // r8d
  __int64 v20; // r10
  int v21; // edx
  __int16 v22; // cx
  int v23; // ecx
  __int64 result; // rax
  __int64 v25; // rcx

  v1 = qword_1E5DD3EA8C8;
  v2 = a1 + 164;
  v3 = *((_DWORD *)a1 + 83);
  v4 = 0;
  if ( v3 < 0 )
  {
    v6 = 0;
    v7 = v3 / 2 + v3;
    if ( v7 > 0 )
      v6 = (unsigned int)v7;
    sub_1E5DCDDFCA0(v2, v6);
  }
  *(_DWORD *)v2 = 0;
  v8 = 512;
  v9 = a1;
  do
  {
    for ( i = *v9; i != -1; i = *v11 )
    {
      v11 = (__int16 *)(*((_QWORD *)a1 + 40) + 16LL * i);
      v12 = *((_DWORD *)v11 + 3);
      *((_DWORD *)v11 + 2) = v12;
      *((_DWORD *)v11 + 3) = -1;
      *((_BYTE *)v11 + 4) = -1;
      if ( v12 != -1 )
      {
        v13 = *((_DWORD *)a1 + 83);
        if ( *(_DWORD *)v2 == v13 )
        {
          v14 = *(_DWORD *)v2 + 1;
          if ( v13 )
            v15 = v13 + v13 / 2;
          else
            v15 = 8;
          if ( v15 > v14 )
            v14 = v15;
          sub_1E5DCDDFCA0(v2, (unsigned int)v14);
        }
        *(_OWORD *)(*((_QWORD *)v2 + 1) + 16LL * (int)(*(_DWORD *)v2)++) = *(_OWORD *)v11;
        if ( (unsigned __int16)v11[1] == *(_DWORD *)(v1 + 3688) )
        {
          v16 = v8;
          if ( (v8 & 0xF800) != 0 )
            v16 = sub_1E5DCDC5A80(v1, v8);
          if ( *(_DWORD *)(v1 + 12LL * v16 + 10480) == -1 )
            *(_DWORD *)(v1 + 12LL * v16 + 10480) = *((_DWORD *)v11 + 2);
        }
      }
    }
    v17 = -1;
    if ( v4 < *(_DWORD *)v2 )
      v17 = v4;
    *v9 = v17;
    v18 = *(_DWORD *)v2;
    if ( v4 < *(_DWORD *)v2 )
    {
      v19 = v4 + 1;
      v20 = 16LL * v4;
      do
      {
        v20 += 16;
        v21 = v19;
        v22 = -1;
        if ( v19 < v18 )
          v22 = v19;
        ++v19;
        *(_WORD *)(v20 + *((_QWORD *)a1 + 42) - 16) = v22;
        v18 = *(_DWORD *)v2;
      }
      while ( v21 < *(_DWORD *)v2 );
    }
    ++v8;
    ++v9;
    v4 = v18;
  }
  while ( v8 < 666 );
  *(_DWORD *)v2 = *((_DWORD *)a1 + 78);
  v23 = *((_DWORD *)v2 + 1);
  *((_DWORD *)v2 + 1) = *((_DWORD *)a1 + 79);
  result = *((_QWORD *)a1 + 40);
  *((_DWORD *)a1 + 79) = v23;
  v25 = *((_QWORD *)v2 + 1);
  *((_QWORD *)v2 + 1) = result;
  *((_QWORD *)a1 + 40) = v25;
  *((_DWORD *)a1 + 78) = v18;
  return result;
}

