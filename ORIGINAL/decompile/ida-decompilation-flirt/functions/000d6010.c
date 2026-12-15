// RVA 0xD6010  EA 0x1E5DCCD6010  size 15
// name ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn std::rethrow_exception(const void *a1)
{
  __ExceptionPtrRethrow(a1);
  JUMPOUT(0x1E5DCCD601ELL);
}

