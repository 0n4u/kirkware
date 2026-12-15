// RVA 0x4a0520  size 259 B  kind function
// class -
// symbol sub_1E5DD0A0520  category unclassified
// body is Hex-Rays output, unmodified: 004a0520.c
// RVA 0x4A0520  EA 0x1E5DD0A0520  size 259
// name sub_1E5DD0A0520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0520(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _QWORD *i; // rcx
  __int64 v10; // rbx

  v6 = &unk_1E5DD3E4970;
  if ( (unsigned int)sub_1E5DD0A02C8((__int64)&unk_1E5DD2F8C00) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F8C4C == 0x7FFFFFFF )
  {
    dword_1E5DD2F8C4C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  while ( *((_DWORD *)v6 + 200) == 20 )
  {
    v7 = v6 + 101;
    v6 = (_QWORD *)v6[101];
    if ( !v6 )
    {
      v6 = (_QWORD *)sub_1E5DD0C5850(1);
      *v7 = v6;
      if ( !v6 )
        return sub_1E5DD0A02D0((__int64)&unk_1E5DD2F8C00);
    }
  }
  v8 = 0;
  for ( i = v6 + 2; *i; i += 5 )
  {
    if ( ++v8 >= 20 )
      return sub_1E5DD0A02D0((__int64)&unk_1E5DD2F8C00);
  }
  v10 = 5 * v8;
  LODWORD(v6[v10 + 1]) = GetCurrentThreadId();
  v6[v10 + 2] = a2;
  v6[v10 + 3] = a1;
  v6[v10 + 4] = a3;
  ++*((_DWORD *)v6 + 200);
  return sub_1E5DD0A02D0((__int64)&unk_1E5DD2F8C00);
}

