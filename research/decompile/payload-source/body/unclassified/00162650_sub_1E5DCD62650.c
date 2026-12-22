// RVA 0x162650  size 315 B  kind function
// class -
// symbol sub_1E5DCD62650  category unclassified
// body is Hex-Rays output, unmodified: 00162650.c
// RVA 0x162650  EA 0x1E5DCD62650  size 315
// name sub_1E5DCD62650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62650(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int i; // edx
  int v3; // r8d
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned __int64 v7; // rdx
  int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // eax
  __int64 result; // rax
  __int64 j; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  for ( i = 0; i < *(_DWORD *)(v1 + 128); *(_DWORD *)(*(_QWORD *)(v1 + 40) + 4 * a1) = 0 )
    a1 = i++;
  v3 = *(_DWORD *)(v1 + 28);
  v4 = *(_QWORD *)(v1 + 64);
  *(_QWORD *)v1 = v4;
  *(_DWORD *)(v1 + 24) = 0;
  *(_DWORD *)(v1 + 16) = v3;
  *(_DWORD *)(v1 + 8) = v3;
  *(_DWORD *)(v1 + 136) = 0;
  *(_DWORD *)(v1 + 80) = 0;
  if ( *(_DWORD *)(v1 + 100) )
  {
    v5 = *(_QWORD *)(v1 + 104);
    v6 = v5;
    if ( (unsigned int)~v3 <= v5 )
      v6 = ~v3;
    v7 = v5 - v6;
    *(_QWORD *)(v1 + 104) = v7;
    *(_DWORD *)(v1 + 16) = v6 + v3;
    if ( !v7 )
LABEL_7:
      *(_DWORD *)(v1 + 80) = 1;
  }
  else
  {
    for ( j = *(unsigned int *)(v1 + 84); j; j = *(_QWORD *)(v1 + 64) + *(unsigned int *)(v1 + 84) - v4 )
    {
      v13 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64 *))(v1 + 72))(a1, v4, &j);
      *(_DWORD *)(v1 + 136) = v13;
      if ( v13 )
        break;
      if ( !j )
        goto LABEL_7;
      *(_DWORD *)(v1 + 16) += j;
      v14 = *(_DWORD *)(v1 + 16) - *(_DWORD *)(v1 + 8);
      if ( v14 > *(_DWORD *)(v1 + 92) )
        break;
      v4 = *(_QWORD *)v1 + v14;
    }
  }
  v8 = *(_DWORD *)(v1 + 8);
  v9 = *(_DWORD *)(v1 + 28) - *(_DWORD *)(v1 + 24);
  if ( v9 >= ~v8 )
    v9 = ~*(_DWORD *)(v1 + 8);
  v10 = *(_DWORD *)(v1 + 92);
  v11 = *(_DWORD *)(v1 + 16) - v8;
  v12 = v11;
  if ( v11 > v10 )
  {
    v12 = v11 - v10;
  }
  else if ( v11 )
  {
    v12 = 1;
  }
  result = *(unsigned int *)(v1 + 32);
  if ( v11 <= (unsigned int)result )
    result = v11;
  *(_DWORD *)(v1 + 20) = result;
  if ( v12 >= v9 )
    v12 = v9;
  *(_DWORD *)(v1 + 12) = v8 + v12;
  return result;
}

