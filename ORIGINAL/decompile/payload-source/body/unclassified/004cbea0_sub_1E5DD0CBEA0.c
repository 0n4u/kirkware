// RVA 0x4cbea0  size 288 B  kind function
// class -
// symbol sub_1E5DD0CBEA0  category unclassified
// body is Hex-Rays output, unmodified: 004cbea0.c
// RVA 0x4CBEA0  EA 0x1E5DD0CBEA0  size 288
// name sub_1E5DD0CBEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0CBEA0()
{
  int v0; // eax
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v4; // rbp
  _DWORD *v5; // rsi
  char *v6; // r14

  v0 = dword_1E5DD3E5878;
  v1 = 0;
  v2 = 3;
  if ( !dword_1E5DD3E5878 )
  {
    v0 = 512;
LABEL_5:
    dword_1E5DD3E5878 = v0;
    goto LABEL_6;
  }
  if ( dword_1E5DD3E5878 < 3 )
  {
    v0 = 3;
    goto LABEL_5;
  }
LABEL_6:
  qword_1E5DD3E5880 = (LPVOID)sub_1E5DD0E22D0(v0);
  sub_1E5DD0E06E0(nullptr);
  if ( !qword_1E5DD3E5880 )
  {
    dword_1E5DD3E5878 = 3;
    qword_1E5DD3E5880 = (LPVOID)sub_1E5DD0E22D0(3);
    sub_1E5DD0E06E0(nullptr);
    if ( !qword_1E5DD3E5880 )
      return 0xFFFFFFFFLL;
  }
  v4 = 0;
  v5 = &unk_1E5DD2F9078;
  v6 = (char *)&unk_1E5DD2F9060;
  do
  {
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v6 + 48), 0xFA0u, 0);
    *(_QWORD *)((char *)qword_1E5DD3E5880 + v1) = v6;
    if ( *(_QWORD *)(qword_1E5DD3E5CD0[v4 >> 6] + 72 * (v4 & 0x3F) + 40) >= 0xFFFFFFFFFFFFFFFEuLL
      || *(_QWORD *)(qword_1E5DD3E5CD0[v4 >> 6] + 72 * (v4 & 0x3F) + 40) == 0 )
    {
      *v5 = -2;
    }
    ++v4;
    v6 += 88;
    v1 += 8;
    v5 += 22;
    --v2;
  }
  while ( v2 );
  return 0;
}

