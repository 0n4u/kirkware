// RVA 0x12dba0  size 254 B  kind function
// class -
// symbol sub_1E5DCD2DBA0  category unclassified
// body is Hex-Rays output, unmodified: 0012dba0.c
// RVA 0x12DBA0  EA 0x1E5DCD2DBA0  size 254
// name sub_1E5DCD2DBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2DBA0(__int64 a1)
{
  unsigned __int64 *v2; // rbx
  int v3; // eax
  double v4; // xmm0_8
  unsigned __int64 v5; // rax
  double v6; // xmm0_8
  __int64 v7; // rax
  double v8; // xmm0_8
  __int64 v9; // rax
  double v10; // xmm0_8
  __int64 v11; // rax
  __int64 v12; // r11

  v2 = (unsigned __int64 *)qword_1E5DD3EA490(a1, 4294957293LL);
  qword_1E5DD3EA140(a1);
  if ( v3 >= 1 )
  {
    v4 = qword_1E5DD3EA108(a1, 1) * 3.141592653589793 + 2.718281828459045;
    v5 = *(_QWORD *)&v4;
    if ( *(_QWORD *)&v4 < 2u )
      v5 = *(_QWORD *)&v4 + 2LL;
    *v2 = v5;
    v6 = v4 * 3.141592653589793 + 2.718281828459045;
    v7 = *(_QWORD *)&v6;
    if ( *(_QWORD *)&v6 < 0x40u )
      v7 = *(_QWORD *)&v6 + 64LL;
    v2[1] = v7;
    v8 = v6 * 3.141592653589793 + 2.718281828459045;
    v9 = *(_QWORD *)&v8;
    if ( *(_QWORD *)&v8 < 0x200u )
      v9 = *(_QWORD *)&v8 + 512LL;
    v2[2] = v9;
    v10 = v8 * 3.141592653589793 + 2.718281828459045;
    v11 = *(_QWORD *)&v10;
    if ( *(_QWORD *)&v10 < 0x20000u )
      v11 = *(_QWORD *)&v10 + 0x20000LL;
    v2[3] = v11;
    do
      sub_1E5DCD2D8D0(v2);
    while ( v12 != 1 );
  }
  return 0;
}

