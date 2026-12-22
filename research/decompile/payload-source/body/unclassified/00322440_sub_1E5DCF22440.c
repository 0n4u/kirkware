// RVA 0x322440  size 227 B  kind function
// class -
// symbol sub_1E5DCF22440  category unclassified
// body is Hex-Rays output, unmodified: 00322440.c
// RVA 0x322440  EA 0x1E5DCF22440  size 227
// name sub_1E5DCF22440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF22440(__int64 a1, int a2)
{
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // r9d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v3);
  v5 = v4;
  if ( !v4 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 1048LL))(v4) )
    return 0;
  v6 = LookupNetvarOffset(v5, (__int64)"m_nTickBase");
  if ( v6 )
    v7 = *(_DWORD *)(v6 + v5);
  else
    v7 = 0;
  v8 = v7 + 1;
  v9 = *(_DWORD *)(qword_1E5DD3EA7E0 + 1408) - dword_1E5DD76AA50[0];
  v10 = (int)(0.02999999932944775 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
  if ( v8 + 1 > v8 + v9 + v10 + 1 || v8 + 1 < v8 + v9 - v10 + 1 )
    v8 += v9 + v10;
  return (unsigned int)(v8 + a2);
}

