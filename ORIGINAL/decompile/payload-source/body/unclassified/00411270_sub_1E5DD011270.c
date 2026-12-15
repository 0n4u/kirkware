// RVA 0x411270  size 184 B  kind function
// class -
// symbol sub_1E5DD011270  category unclassified
// body is Hex-Rays output, unmodified: 00411270.c
// RVA 0x411270  EA 0x1E5DD011270  size 184
// name sub_1E5DD011270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011270(_QWORD *a1, __int64 a2, int a3, __int64 a4, void (__fastcall *a5)(__int64))
{
  __int64 v5; // rbx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rbx
  void (__fastcall *v13)(_QWORD); // rax
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 3240);
  v9 = sub_1E5DCFEC4E0(a1);
  v15 = 0;
  v10 = sub_1E5DD011600(a2, v5, a3, v9, (__int64)&v15);
  v11 = v10;
  if ( v10 || (v12 = v15) == 0 )
  {
    sub_1E5DCFE9470(a2, (__int64)"unable to add scache peer: %d", v10);
    if ( a4 && a5 )
      a5(a4);
  }
  else
  {
    v13 = *(void (__fastcall **)(_QWORD))(v15 + 72);
    if ( v13 )
      v13(*(_QWORD *)(v15 + 64));
    *(_QWORD *)(v12 + 72) = a5;
    *(_QWORD *)(v12 + 64) = a4;
  }
  return v11;
}

