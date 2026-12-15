// RVA 0x108620  size 90 B  kind function
// class -
// symbol sub_1E5DCD08620  category unclassified
// body is Hex-Rays output, unmodified: 00108620.c
// RVA 0x108620  EA 0x1E5DCD08620  size 90
// name sub_1E5DCD08620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD08620(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( *((_BYTE *)a1 + 16) )
  {
    sub_1E5DCD0BED0(*(_QWORD *)(v2 + 88), v2 + 40, a1 + 3, -1);
    *((_BYTE *)a1 + 16) = 0;
  }
  if ( a1[12] )
    (*(void (**)(void))a1[11])();
  return sub_1E5DCD045C0(a1 + 3);
}

