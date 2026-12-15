// RVA 0x453AA0  EA 0x1E5DD053AA0  size 190
// name sub_1E5DD053AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD053AA0(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rdi
  void *v7; // rdx
  __int64 v8; // rax

  v3 = *(_QWORD *)(a1 + 1152);
  if ( v3 )
  {
    if ( a2 <= *(_QWORD *)(a1 + 1160) )
      return v3;
    v7 = *(void **)(a1 + 1152);
    *(_QWORD *)(a1 + 1152) = 0;
    *(_QWORD *)(a1 + 1160) = 0;
    sub_1E5DD04DE40(a1, v7);
  }
  v8 = sub_1E5DD04DF30(a1, a2);
  v3 = v8;
  if ( v8 )
  {
    sub_1E5DD16B110(v8, 0, a2);
    *(_QWORD *)(a1 + 1152) = v3;
    *(_QWORD *)(a1 + 1160) = a2;
  }
  else if ( a3 < 2 )
  {
    if ( !a3 )
      sub_1E5DD044AE0(a1, "insufficient memory to read chunk");
    sub_1E5DD044B80(a1, "insufficient memory to read chunk");
  }
  return v3;
}

