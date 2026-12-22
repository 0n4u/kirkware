// RVA 0x4c124c  size 150 B  kind function
// class -
// symbol sub_1E5DD0C124C  category unclassified
// body is Hex-Rays output, unmodified: 004c124c.c
// RVA 0x4C124C  EA 0x1E5DD0C124C  size 150
// name sub_1E5DD0C124C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C124C(_QWORD *a1, ULONG64 *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v6 = sub_1E5DD0BE628(a3, a2);
  sub_1E5DD0BCF24(a1, a2, a3, &v8);
  if ( v6 <= (int)sub_1E5DD0BE5B4(a1, a2, a3) )
  {
    return (unsigned int)sub_1E5DD0BE5B4(a1, a2, a3);
  }
  else
  {
    sub_1E5DD0BE5E0(&v8, a3, v6);
    sub_1E5DD0BE5EC(a1, a2, a3, v6);
  }
  return (unsigned int)v6;
}

