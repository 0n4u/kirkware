// RVA 0x51d020  size 267 B  kind function
// class -
// symbol sub_1E5DD11D020  category unclassified
// body is Hex-Rays output, unmodified: 0051d020.c
// RVA 0x51D020  EA 0x1E5DD11D020  size 267
// name sub_1E5DD11D020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D020(__int64 a1, int a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx

  v4 = sub_1E5DD10B1F0(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 == v4
    && v5 <= 0x400
    && (int)sub_1E5DD105390(a1 + 16, 0) > 0
    && (unsigned int)sub_1E5DD108150(a1 + 16, 0)
    && (!a2
     || (int)sub_1E5DD105390(a1 + 64, 0) > 0
     && (unsigned int)sub_1E5DD108150(a1 + 64, 0)
     && (int)sub_1E5DD105390(a1 + 80, 0) > 0
     && (unsigned int)sub_1E5DD108150(a1 + 80, 0))
    && (int)sub_1E5DD105390(a1 + 32, 0) > 0
    && (!a2
     || (int)sub_1E5DD105390(a1 + 96, 0) > 0
     && (int)sub_1E5DD105390(a1 + 112, 0) > 0
     && (int)sub_1E5DD105390(a1 + 128, 0) > 0) )
  {
    return 0;
  }
  else
  {
    return 4294950784LL;
  }
}

