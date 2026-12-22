// RVA 0x39ede0  size 149 B  kind function
// class -
// symbol sub_1E5DCF9EDE0  category unclassified
// body is Hex-Rays output, unmodified: 0039ede0.c
// RVA 0x39EDE0  EA 0x1E5DCF9EDE0  size 149
// name sub_1E5DCF9EDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9EDE0(_QWORD *a1, __int64 a2)
{
  void *v2; // rax
  _QWORD *v5; // rax
  __int64 (__fastcall **v6)(_QWORD *, __int64); // rax
  __int64 (__fastcall *v7)(_QWORD *, __int64); // rax

  v2 = (void *)a1[2];
  if ( v2 == &unk_1E5DD1989F0 || v2 == &unk_1E5DD198A40 )
    return 150;
  v5 = (_QWORD *)sub_1E5DCF75B70(*(_QWORD *)(*(_QWORD *)(*a1 + 144LL) + 8LL), (__int64)"sfnt");
  v6 = (__int64 (__fastcall **)(_QWORD *, __int64))sub_1E5DCF7CFC0(v5, (__int64)"tt-cmaps", 0);
  if ( v6 && (v7 = *v6) != nullptr )
    return v7(a1, a2);
  else
    return 0;
}

