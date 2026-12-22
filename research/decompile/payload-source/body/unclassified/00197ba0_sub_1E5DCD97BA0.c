// RVA 0x197ba0  size 139 B  kind function
// class -
// symbol sub_1E5DCD97BA0  category unclassified
// body is Hex-Rays output, unmodified: 00197ba0.c
// RVA 0x197BA0  EA 0x1E5DCD97BA0  size 139
// name sub_1E5DCD97BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD97BA0(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // xmm0_8

  if ( qword_1E5DD3EA8A8
    && qword_1E5DD3EA8A0
    && (*(unsigned __int8 (**)(void))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))()
    && (v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8),
        (v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v2)) != 0) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
    v5 = *(_QWORD *)v4;
    LODWORD(v4) = *(_DWORD *)(v4 + 8);
    *(_QWORD *)a1 = v5;
    *(_DWORD *)(a1 + 8) = v4;
    return a1;
  }
  else
  {
    *(_QWORD *)a1 = 0;
    *(_DWORD *)(a1 + 8) = 0;
    return a1;
  }
}

