// RVA 0x489430  size 265 B  kind function
// class -
// symbol sub_1E5DD089430  category unclassified
// body is Hex-Rays output, unmodified: 00489430.c
// RVA 0x489430  EA 0x1E5DD089430  size 265
// name sub_1E5DD089430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089430(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rax

  if ( sub_1E5DD089430 != *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  v8 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 16) = sub_1E5DD089430;
  if ( !v8 )
  {
    v8 = sub_1E5DD087470(232, a2);
    if ( !v8 )
      return 5;
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 24) = sub_1E5DD089150;
    *(_QWORD *)(a1 + 32) = sub_1E5DD087E80;
    *(_QWORD *)(a1 + 56) = sub_1E5DD089400;
    *(_QWORD *)v8 = 0;
    *(_QWORD *)(v8 + 8) = -1;
    *(_QWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 24) = 0;
    *(_QWORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 40) = 0;
    *(_QWORD *)(v8 + 48) = 0;
    *(_QWORD *)(v8 + 56) = 0;
    *(_QWORD *)(v8 + 64) = 0;
    *(_QWORD *)(v8 + 72) = 0;
  }
  *(_DWORD *)(v8 + 80) = 0;
  *(_BYTE *)(v8 + 84) = a4;
  *(_QWORD *)(v8 + 88) = 0;
  if ( !a3 )
    a3 = 1;
  *(_DWORD *)(v8 + 120) = 0;
  *(_QWORD *)(v8 + 104) = a3;
  *(_QWORD *)(v8 + 128) = 0;
  *(_DWORD *)(v8 + 136) = 0;
  *(_QWORD *)(v8 + 96) = 0;
  *(_QWORD *)(v8 + 112) = 0x8000;
  return 0;
}

