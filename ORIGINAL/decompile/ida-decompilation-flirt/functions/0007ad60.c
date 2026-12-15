// RVA 0x7AD60  EA 0x1E5DCC7AD60  size 268
// name sub_1E5DCC7AD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7AD60(__int64 a1, __int64 a2)
{
  int *v3; // r8
  char *v4; // rdi
  char *v5; // rbx
  int *v6; // rax
  __int16 v7; // r8
  int *v8; // rcx
  __int64 traits; // rax
  _WORD *v10; // rdx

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
  traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_2,unsigned short>(
             v5,
             v4,
             58);
  if ( v5 == (char *)traits )
    goto LABEL_20;
  v10 = (_WORD *)(traits - 2);
  if ( v5 == (char *)(traits - 2) )
    goto LABEL_20;
  if ( *v10 == 46 )
  {
    if ( v5 == (char *)(traits - 4) && *(_WORD *)(traits - 4) == 46 )
      goto LABEL_20;
  }
  else
  {
    v10 = (_WORD *)(traits - 4);
    if ( v5 == (char *)(traits - 4) )
    {
LABEL_20:
      v10 = (_WORD *)traits;
      goto LABEL_21;
    }
    while ( *v10 != 46 )
    {
      if ( v5 == (char *)--v10 )
        goto LABEL_20;
    }
  }
LABEL_21:
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  sub_1E5DCC86CD0(a2, v10, (traits - (__int64)v10) >> 1);
  return a2;
}

