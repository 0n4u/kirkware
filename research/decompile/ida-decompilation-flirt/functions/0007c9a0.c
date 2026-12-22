// RVA 0x7C9A0  EA 0x1E5DCC7C9A0  size 384
// name sub_1E5DCC7C9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCC7C9A0(unsigned int *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v6; // ebp
  __int64 *v7; // r8
  _QWORD *v8; // rcx
  __int64 full_path_name; // rax
  __int64 v10; // kr00_8
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // rax
  unsigned __int64 v14; // rdi
  __int64 *v15; // r8
  _WORD *v16; // rdi
  unsigned __int64 i; // rcx
  __int128 v19; // [rsp+38h] [rbp-50h]

  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = &off_1E5DD2FAA68;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  if ( a2[2] )
  {
    sub_1E5DCC88990(a1, 0);
    do
    {
      v6 = a1[4];
      v7 = (__int64 *)a1;
      if ( *((_QWORD *)a1 + 3) > 7u )
        v7 = *(__int64 **)a1;
      v8 = a2;
      if ( a2[3] > 7u )
        v8 = (_QWORD *)*a2;
      full_path_name = _std_fs_get_full_path_name(v8, v6, v7);
      v10 = full_path_name;
      v11 = *((_QWORD *)a1 + 2);
      v12 = (unsigned int)full_path_name;
      if ( (unsigned int)full_path_name > v11 )
      {
        v14 = *((_QWORD *)a1 + 3);
        if ( (unsigned int)full_path_name - v11 > v14 - v11 )
        {
          sub_1E5DCC88990(a1, 0);
        }
        else
        {
          *((_QWORD *)a1 + 2) = (unsigned int)full_path_name;
          v15 = (__int64 *)a1;
          if ( v14 > 7 )
            v15 = *(__int64 **)a1;
          v16 = (_WORD *)v15 + v11;
          if ( (unsigned int)full_path_name != v11 )
          {
            for ( i = (unsigned int)full_path_name - v11; i; --i )
              *v16++ = 0;
          }
          *((_WORD *)v15 + (unsigned int)full_path_name) = 0;
        }
      }
      else
      {
        *((_QWORD *)a1 + 2) = (unsigned int)full_path_name;
        v13 = (__int64 *)a1;
        if ( *((_QWORD *)a1 + 3) > 7u )
          v13 = *(__int64 **)a1;
        *((_WORD *)v13 + v12) = 0;
      }
    }
    while ( (unsigned int)v10 >= v6 );
    LODWORD(v19) = HIDWORD(v10);
    *((_QWORD *)&v19 + 1) = &off_1E5DD2FAA68;
    *(_OWORD *)a3 = v19;
  }
  return a1;
}

