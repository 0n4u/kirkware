// RVA 0x53c700  size 210 B  kind function
// class -
// symbol sub_1E5DD13C700  category unclassified
// body is Hex-Rays output, unmodified: 0053c700.c
// RVA 0x53C700  EA 0x1E5DD13C700  size 210
// name sub_1E5DD13C700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13C700(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *i; // rax

  if ( a2 )
  {
    v9 = (_QWORD *)sub_1E5DD0C5850(1);
    v10 = v9;
    if ( v9 )
    {
      *v9 = a2;
      v9[1] = a3;
      v9[2] = 0;
      v11 = (_QWORD *)*a1;
      if ( *a1 )
      {
        for ( i = (_QWORD *)v11[2]; i; i = (_QWORD *)i[2] )
          v11 = i;
        v11[2] = v10;
        return 0;
      }
      else
      {
        *a1 = v9;
        return 0;
      }
    }
    else
    {
      return 4294934784LL;
    }
  }
  else
  {
    v6 = (_QWORD *)*a1;
    if ( v6 )
    {
      do
      {
        v7 = (_QWORD *)v6[2];
        sub_1E5DD0C58E0(v6);
        v6 = v7;
      }
      while ( v7 );
    }
    *a1 = 0;
    return 0;
  }
}

