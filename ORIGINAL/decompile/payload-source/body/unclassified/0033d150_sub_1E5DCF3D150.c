// RVA 0x33d150  size 207 B  kind function
// class -
// symbol sub_1E5DCF3D150  category unclassified
// body is Hex-Rays output, unmodified: 0033d150.c
// RVA 0x33D150  EA 0x1E5DCF3D150  size 207
// name sub_1E5DCF3D150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3D150(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // r15
  __int64 v8; // rbp
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // xmm1_8
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  DWORD flOldProtect; // [rsp+78h] [rbp+20h] BYREF

  v4 = qword_1E5DD3EA8C0;
  v8 = *(_QWORD *)(*(_QWORD *)qword_1E5DD3EA8C0 + 8LL * a3);
  v9 = (_QWORD *)(*(_QWORD *)qword_1E5DD3EA8C0 + 8LL * a3);
  VirtualProtect(v9, 8u, 0x40u, &flOldProtect);
  *v9 = a2;
  VirtualProtect(v9, 8u, flOldProtect, &flOldProtect);
  if ( !a4 )
  {
    v11 = xmmword_1E5DD76BAA0;
    *(_QWORD *)&v14 = v4;
    *((_QWORD *)&v14 + 1) = v8;
    LODWORD(v15) = a3;
    if ( (_QWORD)xmmword_1E5DD76BAA0 == *((_QWORD *)&xmmword_1E5DD76BAA0 + 1) )
    {
      sub_1E5DCF3EE80(v10, xmmword_1E5DD76BAA0, &v14);
    }
    else
    {
      v12 = v15;
      *(_OWORD *)xmmword_1E5DD76BAA0 = v14;
      *(_QWORD *)(v11 + 16) = v12;
      *(_QWORD *)&xmmword_1E5DD76BAA0 = xmmword_1E5DD76BAA0 + 24;
    }
  }
  return v8;
}

