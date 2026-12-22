// RVA 0x1809c0  size 118 B  kind function
// class -
// symbol sub_1E5DCD809C0  category unknown
// body is Hex-Rays output, unmodified: 001809c0.c
// RVA 0x1809C0  EA 0x1E5DCD809C0  size 118
// name sub_1E5DCD809C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD809C0(__int64 **a1, __int64 a2, signed int a3)
{
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // rcx

  sub_1E5DCC55ED0(**a1, a2);
  if ( a3 > 0 )
    qword_1E5DD3EA3E0(**a1, (unsigned int)~a3);
  v5 = sub_1E5DCD7E610(**a1, a3, a1[1]);
  v6 = *(unsigned int *)a1[2];
  v7 = **a1;
  if ( v5 )
  {
    qword_1E5DD3EA148(v7, v6);
    return 1;
  }
  else
  {
    qword_1E5DD3EA148(v7, v6);
    return 0;
  }
}

