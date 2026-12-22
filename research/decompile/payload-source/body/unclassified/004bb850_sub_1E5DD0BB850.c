// RVA 0x4bb850  size 207 B  kind function
// class -
// symbol sub_1E5DD0BB850  category unclassified
// body is Hex-Rays output, unmodified: 004bb850.c
// RVA 0x4BB850  EA 0x1E5DD0BB850  size 207
// name sub_1E5DD0BB850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BB850(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD *v3; // r14
  __int64 v4; // rbx
  void *v5; // rcx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // r8
  unsigned __int64 v9; // rdx
  char *v10; // rcx

  result = a1[4];
  if ( result )
  {
    do
      a1[4] = --result;
    while ( result );
    a1[3] = 0;
  }
  v3 = a1 + 1;
  if ( a1[1] )
  {
    v4 = a1[2];
    if ( v4 > 0 )
    {
      do
      {
        --v4;
        v5 = *(void **)(a1[1] + 8 * v4);
        if ( v5 )
          operator_delete(v5);
      }
      while ( v4 > 0 );
      v3 = a1 + 1;
    }
    v6 = (char *)a1[1];
    v7 = 8LL * a1[2];
    if ( v7 >= 0x1000 )
    {
      v8 = *((char **)v6 - 1);
      v9 = v7 + 39;
      v10 = (char *)(v6 - v8);
      if ( (unsigned __int64)(v10 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v10, v9);
      v6 = v8;
    }
    result = operator_delete(v6);
  }
  *v3 = 0;
  a1[2] = 0;
  return result;
}

