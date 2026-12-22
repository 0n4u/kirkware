// RVA 0xd63c0  size 402 B  kind function
// class -
// symbol sub_1E5DCCD63C0  category unclassified
// body is Hex-Rays output, unmodified: 000d63c0.c
// RVA 0xD63C0  EA 0x1E5DCCD63C0  size 402
// name sub_1E5DCCD63C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD63C0(__int64 a1, __int64 a2, int a3)
{
  char *v5; // rax
  char *v6; // rax

  *(_OWORD *)a2 = 0;
  switch ( a3 )
  {
    case 1:
      *(_QWORD *)(a2 + 16) = 12;
      *(_QWORD *)(a2 + 24) = 15;
      strcpy((char *)a2, "Already open");
      return a2;
    case 2:
      *(_QWORD *)(a2 + 16) = 11;
      *(_QWORD *)(a2 + 24) = 15;
      strcpy((char *)a2, "End of file");
      return a2;
    case 3:
      *(_QWORD *)(a2 + 16) = 0;
      *(_QWORD *)(a2 + 24) = 0;
      v5 = (char *)operator_new(0x20u);
      *(_QWORD *)a2 = v5;
      *(_QWORD *)(a2 + 16) = 17;
      *(_QWORD *)(a2 + 24) = 31;
      strcpy(v5, "Element not found");
      return a2;
    case 4:
      *(_QWORD *)(a2 + 16) = 0;
      *(_QWORD *)(a2 + 24) = 0;
      v6 = (char *)operator_new(0x40u);
      *(_QWORD *)a2 = v6;
      *(_QWORD *)(a2 + 16) = 57;
      *(_QWORD *)(a2 + 24) = 63;
      strcpy(v6, "The descriptor does not fit into the select call's fd_set");
      return a2;
    default:
      *(_QWORD *)(a2 + 16) = 15;
      *(_QWORD *)(a2 + 24) = 15;
      strcpy((char *)a2, "asio.misc error");
      return a2;
  }
}

