// RVA 0x43ddf0  size 180 B  kind function
// class -
// symbol sub_1E5DD03DDF0  category unclassified
// body is Hex-Rays output, unmodified: 0043ddf0.c
// RVA 0x43DDF0  EA 0x1E5DD03DDF0  size 180
// name sub_1E5DD03DDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03DDF0(__int64 a1, _BYTE *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v9; // eax
  _QWORD *v10; // r14
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rsi

  v9 = sub_1E5DCFE84E0(a3);
  v10 = sub_1E5DD03DC80(a1, a2, v9);
  if ( !v10 )
    return 27;
  v12 = sub_1E5DCFE84E0(a5);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*v10 + 8LL))(v10[1], a4, v12);
  v13 = a6;
  v14 = *v10;
  if ( !a6 )
    v13 = v10[2] + *(unsigned int *)(v14 + 24);
  (*(void (__fastcall **)(__int64, _QWORD))(v14 + 16))(v13, v10[1]);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v14 + 8))(v10[2], v13, *(unsigned int *)(v14 + 32));
  (*(void (__fastcall **)(__int64, _QWORD))(v14 + 16))(v13, v10[2]);
  off_1E5DD2F6DA0(v10);
  return 0;
}

