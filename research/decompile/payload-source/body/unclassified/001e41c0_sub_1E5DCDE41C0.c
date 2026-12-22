// RVA 0x1e41c0  size 71 B  kind function
// class -
// symbol sub_1E5DCDE41C0  category unclassified
// body is Hex-Rays output, unmodified: 001e41c0.c
// RVA 0x1E41C0  EA 0x1E5DCDE41C0  size 71
// name sub_1E5DCDE41C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDE41C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  char v4; // dl

  v2 = 24 * a1;
  v3 = 24 * a2;
  v4 = BYTE2(qword_1E5DD43E2A0[24 * a2 + 22045]);
  if ( BYTE2(qword_1E5DD43E2A0[v2 + 22045]) == v4 )
    return *((float *)&qword_1E5DD43E2A0[v2 + 22044] + 1) > *((float *)&qword_1E5DD43E2A0[v3 + 22044] + 1);
  else
    return v4 == 0;
}

