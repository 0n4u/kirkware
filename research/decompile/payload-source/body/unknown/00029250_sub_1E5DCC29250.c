// RVA 0x29250  size 186 B  kind function
// class -
// symbol sub_1E5DCC29250  category unknown
// body is Hex-Rays output, unmodified: 00029250.c
// RVA 0x29250  EA 0x1E5DCC29250  size 186
// name sub_1E5DCC29250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC29250(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax

  v6 = a1 + 88;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 88) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v6 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v7 = *(_QWORD **)(a1 + 64);
  v8 = *(_QWORD **)(a1 + 72);
  if ( v7 == v8 )
  {
LABEL_6:
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)a2 = 0;
  }
  else
  {
    while ( *v7 != a3 )
    {
      v7 += 5;
      if ( v7 == v8 )
        goto LABEL_6;
    }
    sub_1E5DCC0F400(a2, (__int64)(v7 + 1));
  }
  sub_1E5DD0A02D0(v6);
  return a2;
}

