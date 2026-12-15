// RVA 0x7aca0  size 185 B  kind function
// class -
// symbol sub_1E5DCC7ACA0  category unknown
// body is Hex-Rays output, unmodified: 0007aca0.c
// RVA 0x7ACA0  EA 0x1E5DCC7ACA0  size 185
// name sub_1E5DCC7ACA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7ACA0(__int64 a1, __int64 a2)
{
  int *v3; // r8
  char *v4; // rdi
  char *v5; // rbx
  int *v6; // rax
  __int16 v7; // dx
  int *v8; // rcx

  v3 = (int *)a1;
  if ( *(_QWORD *)(a1 + 24) > 7u )
    v3 = *(int **)a1;
  v4 = (char *)v3 + 2 * *(_QWORD *)(a1 + 16);
  v5 = v4;
  v6 = sub_1E5DCC7A4E0(v3, v4);
  if ( v6 != (int *)v4 )
  {
    do
    {
      if ( *(_WORD *)v6 != 92 && *(_WORD *)v6 != 47 )
        break;
      v6 = (int *)((char *)v6 + 2);
    }
    while ( v6 != (int *)v4 );
    if ( v6 != (int *)v4 )
    {
      do
      {
        v7 = *((_WORD *)v5 - 1);
        v8 = (int *)(v5 - 2);
        if ( v7 == 92 )
          break;
        if ( v7 == 47 )
          break;
        v5 -= 2;
      }
      while ( v6 != v8 );
    }
  }
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  sub_1E5DCC86CD0(a2, v5, (v4 - v5) >> 1);
  return a2;
}

