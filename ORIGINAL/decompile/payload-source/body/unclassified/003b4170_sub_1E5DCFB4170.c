// RVA 0x3b4170  size 465 B  kind function
// class -
// symbol sub_1E5DCFB4170  category unclassified
// body is Hex-Rays output, unmodified: 003b4170.c
// RVA 0x3B4170  EA 0x1E5DCFB4170  size 465
// name sub_1E5DCFB4170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4170(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  memset((void *)a1, 0, 0x3E0u);
  if ( a3 )
  {
    sub_1E5DCFB40A0(a1, a2, a3);
    *(_QWORD *)(a1 + 816) = a2 + 1840;
    *(_QWORD *)(a1 + 912) = *(_QWORD *)(a2 + 1624);
    *(_DWORD *)(a1 + 880) = *(_DWORD *)(a2 + 1632);
    *(_QWORD *)(a1 + 872) = *(_QWORD *)(a2 + 1640);
    *(_DWORD *)(a1 + 884) = *(_DWORD *)(a2 + 1776);
    *(_QWORD *)(a1 + 968) = *(_QWORD *)(a2 + 1768);
    *(_DWORD *)(a1 + 840) = *(_DWORD *)(a2 + 1652);
    *(_QWORD *)(a1 + 856) = *(_QWORD *)(a2 + 1656);
    *(_QWORD *)(a1 + 928) = *(_QWORD *)(a2 + 1664);
    *(_QWORD *)(a1 + 936) = *(_QWORD *)(a2 + 1672);
    *(_QWORD *)(a1 + 976) = *(_QWORD *)(a2 + 1824);
    *(_DWORD *)(a1 + 984) = *(_DWORD *)(a2 + 1832);
    result = *(unsigned int *)(a2 + 1648);
    *(_DWORD *)(a1 + 920) = result;
  }
  else
  {
    sub_1E5DCFB40A0(a1, a2, 0);
    *(_QWORD *)(a1 + 800) = *(_QWORD *)(a2 + 176);
    *(_QWORD *)(a1 + 816) = *(_QWORD *)(a2 + 176) + 4360LL;
    *(_QWORD *)(a1 + 808) = *(_QWORD *)(a2 + 1072);
    *(_DWORD *)(a1 + 844) = *(_DWORD *)(a2 + 1020);
    *(_QWORD *)(a1 + 864) = *(_QWORD *)(a2 + 1040);
    *(_DWORD *)(a1 + 852) = *(_DWORD *)(a2 + 1028);
    *(_DWORD *)(a1 + 840) = *(_DWORD *)(a2 + 1016);
    *(_QWORD *)(a1 + 856) = *(_QWORD *)(a2 + 1032);
    *(_DWORD *)(a1 + 848) = *(_DWORD *)(a2 + 1024);
    *(_QWORD *)(a1 + 824) = a2 + 872;
    *(_BYTE *)(a1 + 832) = *(_BYTE *)(a2 + 881);
    *(_DWORD *)(a1 + 884) = *(_DWORD *)(a2 + 1060);
    *(_QWORD *)(a1 + 896) = *(_QWORD *)(a2 + 1080);
    result = *(_QWORD *)(a2 + 1088);
    *(_QWORD *)(a1 + 904) = result;
  }
  return result;
}

