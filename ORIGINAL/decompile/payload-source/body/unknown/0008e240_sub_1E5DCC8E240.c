// RVA 0x8e240  size 261 B  kind function
// class -
// symbol sub_1E5DCC8E240  category unknown
// body is Hex-Rays output, unmodified: 0008e240.c
// RVA 0x8E240  EA 0x1E5DCC8E240  size 261
// name sub_1E5DCC8E240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC8E240(__int64 a1, char *a2, char *a3, unsigned int a4, __int64 *a5)
{
  __int64 *v5; // rdi
  unsigned int *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  char v12; // si
  unsigned int v13; // ecx
  int v14; // edx
  unsigned int v15; // edi
  __int64 v16; // rax

  v5 = a5;
  v9 = (unsigned int *)*a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    if ( a4 >= *v9 )
      break;
    v5 = (__int64 *)(*v5 + 24);
    v9 = (unsigned int *)*v5;
  }
  while ( *v5 );
  v9 = (unsigned int *)*v5;
  v10 = *v5;
  if ( !*v5 || a4 != *v9 )
  {
LABEL_6:
    v11 = sub_1E5DD09BEE4(32);
    *(_DWORD *)v11 = a4;
    *(_QWORD *)(v11 + 8) = 0;
    *(_QWORD *)(v11 + 16) = 0;
    *v5 = v11;
    *(_QWORD *)(v11 + 24) = v9;
    v10 = *v5;
  }
  for ( ; a2 != a3; ++*(_DWORD *)(v10 + 12) )
  {
    v12 = *a2++;
    v13 = *(_DWORD *)(v10 + 8);
    if ( v13 <= *(_DWORD *)(v10 + 12) )
    {
      v14 = 16;
      if ( v13 >> 1 > 0x10 && (v14 = v13 >> 1, v13 >> 1 == -1) || (v15 = v13 + v14, ~v14 <= v13) )
        v15 = -1;
      if ( v15 == v13 || (v16 = sub_1E5DD0CAFF0(*(LPVOID *)(v10 + 16), v15)) == 0 )
        sub_1E5DD09D688(9);
      *(_QWORD *)(v10 + 16) = v16;
      *(_DWORD *)(v10 + 8) = v15;
    }
    *(_BYTE *)(*(unsigned int *)(v10 + 12) + *(_QWORD *)(v10 + 16)) = v12;
  }
}

