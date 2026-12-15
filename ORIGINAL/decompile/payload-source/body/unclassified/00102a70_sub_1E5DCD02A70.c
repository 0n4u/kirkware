// RVA 0x102a70  size 306 B  kind function
// class -
// symbol sub_1E5DCD02A70  category unclassified
// body is Hex-Rays output, unmodified: 00102a70.c
// RVA 0x102A70  EA 0x1E5DCD02A70  size 306
// name sub_1E5DCD02A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCD02A70(unsigned __int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = 0x86BCA1AF286BCA1BuLL * ((__int64)(a2[1] - *a2) >> 3);
  if ( v4 )
  {
    if ( v4 > 0x1AF286BCA1AF286LL )
      sub_1E5DCC21F50();
    v5 = 8 * ((__int64)(a2[1] - *a2) >> 3);
    v6 = operator_new(v5);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = v5 + v6;
    v7 = a2[1];
    if ( *a2 != v7 )
    {
      v8 = *a2 + 64LL;
      do
      {
        sub_1E5DCC0F400(v6, v8 - 64);
        sub_1E5DCC0F400(v6 + 32, v8 - 32);
        sub_1E5DCC0F400(v6 + 64, v8);
        *(_BYTE *)(v6 + 96) = *(_BYTE *)(v8 + 32);
        sub_1E5DCC0F400(v6 + 104, v8 + 40);
        *(_BYTE *)(v6 + 136) = *(_BYTE *)(v8 + 72);
        *(_QWORD *)(v6 + 144) = *(_QWORD *)(v8 + 80);
        v6 += 152LL;
        v8 += 152;
      }
      while ( v8 - 64 != v7 );
    }
    a1[1] = v6;
  }
  return a1;
}

