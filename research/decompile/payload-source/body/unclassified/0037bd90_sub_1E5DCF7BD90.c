// RVA 0x37bd90  size 220 B  kind function
// class -
// symbol sub_1E5DCF7BD90  category unclassified
// body is Hex-Rays output, unmodified: 0037bd90.c
// RVA 0x37BD90  EA 0x1E5DCF7BD90  size 220
// name sub_1E5DCF7BD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7BD90(__int64 a1, int *a2, unsigned int a3, char a4)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  int v17; // eax

  if ( (a4 & 1) != 0 )
    return 0;
  v5 = *(_QWORD *)(a1 + 128);
  if ( !v5 )
    return 36;
  v7 = 32;
  if ( (a4 & 0x10) == 0 )
    v7 = 28;
  if ( !a3 )
    return 0;
  v8 = a3;
  v9 = *(int *)(v7 + v5);
  if ( *(int *)(v7 + v5) >= 0 )
  {
    do
    {
      v14 = *a2++;
      v15 = -v14;
      if ( (int)v14 >= 0 )
        v15 = v14;
      v16 = (unsigned __int64)(v9 * v15 + 32) >> 6;
      v17 = -(int)v16;
      if ( (int)(((int)v14 >> 31) & 0xFFFFFFFE) >= -1 )
        v17 = v16;
      *(a2 - 1) = v17;
      --v8;
    }
    while ( v8 );
    return 0;
  }
  do
  {
    v10 = *a2++;
    v11 = -v10;
    if ( (int)v10 >= 0 )
      v11 = v10;
    v12 = (unsigned __int64)(32 - v9 * v11) >> 6;
    v13 = -(int)v12;
    if ( (int)v10 < 0 )
      v13 = v12;
    *(a2 - 1) = v13;
    --v8;
  }
  while ( v8 );
  return 0;
}

