// RVA 0x58a420  size 240 B  kind function
// class -
// symbol sub_1E5DD18A420  category unclassified
// body is Hex-Rays output, unmodified: 0058a420.c
// RVA 0x58A420  EA 0x1E5DD18A420  size 240
// name sub_1E5DD18A420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18A420()
{
  __int64 v0; // rax
  _QWORD *v1; // rcx
  __int64 v2; // rbx
  void *v3; // rax
  void *v4; // rcx

  v0 = qword_1E5DD769410;
  if ( qword_1E5DD769410 )
  {
    do
      --v0;
    while ( v0 );
    qword_1E5DD769408 = 0;
    qword_1E5DD769410 = 0;
  }
  v1 = (_QWORD *)qword_1E5DD7693F8;
  if ( qword_1E5DD7693F8 )
  {
    v2 = qword_1E5DD769400;
    if ( qword_1E5DD769400 > 0 )
    {
      do
      {
        v3 = (void *)v1[--v2];
        if ( v3 )
        {
          operator_delete(v3);
          v1 = (_QWORD *)qword_1E5DD7693F8;
        }
      }
      while ( v2 > 0 );
      v2 = qword_1E5DD769400;
    }
    if ( (unsigned __int64)(8 * v2) >= 0x1000 )
    {
      if ( (unsigned __int64)v1 - *(v1 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v1 = (_QWORD *)*(v1 - 1);
    }
    operator_delete(v1);
    qword_1E5DD7693F8 = 0;
    qword_1E5DD769400 = 0;
  }
  v4 = qword_1E5DD7693F0;
  qword_1E5DD7693F0 = nullptr;
  return operator_delete(v4);
}

