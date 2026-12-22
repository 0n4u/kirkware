// RVA 0x4a0750  size 113 B  kind function
// class -
// symbol sub_1E5DD0A0750  category crt-stl
// body is Hex-Rays output, unmodified: 004a0750.c
// RVA 0x4A0750  EA 0x1E5DD0A0750  size 113
// name sub_1E5DD0A0750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0A0750(__int64 a1)
{
  unsigned __int64 i; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1E5DD09FBFC(&v5, 2);
  *(_QWORD *)(a1 + 8) = 1;
  for ( i = 1; i < 8; v4 = i )
  {
    v3 = qword_1E5DD3E4CB0[i];
    v4 = i;
    if ( !v3 )
      break;
    if ( v3 == a1 )
      break;
    *(_QWORD *)(a1 + 8) = ++i;
  }
  ++byte_1E5DD3E4D00[v4];
  qword_1E5DD3E4CB0[v4] = a1;
  sub_1E5DD09FC74(&v5);
}

