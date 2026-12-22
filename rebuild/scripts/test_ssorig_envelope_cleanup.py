"""Run the production envelope's failure cleanup with synthetic buffers only."""
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT=Path(__file__).resolve().parents[1]
SCRATCH=scratch_dir()
SCRATCH.mkdir(parents=True, exist_ok=True)
CXX='C:/tools/llvm-mingw/bin/clang++.exe'

class EnvelopeCleanup(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.temp=tempfile.TemporaryDirectory(dir=SCRATCH,prefix='ssorig-envelope-cleanup-')
        cls.addClassCleanup(cls.temp.cleanup)
        cls.root=Path(cls.temp.name)
        (cls.root/'synthetic-image.bin').write_bytes(bytes(0x682D40))
        (cls.root/'synthetic-input.bin').write_bytes(bytes(0x30240))
        code=r'''
#include <windows.h>
#include <bcrypt.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>
static int fail_call=0, random_calls=0, wipes=0;
static PUCHAR session=nullptr;
static bool verified=false;
static NTSTATUS WINAPI FailRandom(BCRYPT_ALG_HANDLE,PUCHAR bytes,ULONG length,ULONG) {
    ++random_calls;
    std::memset(bytes,0xA5,length);
    if (random_calls==1 && length==32) session=bytes;
    return random_calls==fail_call ? static_cast<NTSTATUS>(0xC0000001L) : 0;
}
static PVOID ObserveZero(PVOID data,SIZE_T size) {
    const bool is_session=data==session && size==32;
    PVOID result=RtlSecureZeroMemory(data,size);
    if (is_session) {
        ++wipes; verified=true;
        for (SIZE_T i=0;i<size;++i) verified=verified && static_cast<PUCHAR>(data)[i]==0;
    }
    return result;
}
#undef SecureZeroMemory
#define SecureZeroMemory ObserveZero
#define BCryptGenRandom FailRandom
#define main ProductionEnvelopeMain
#include "PRODUCTION_SOURCE"
#undef main
#undef BCryptGenRandom
#undef SecureZeroMemory
int main(int argc,char** argv) {
    if (argc!=5) return 10;
    fail_call=std::atoi(argv[1]);
    char label[]="synthetic-cleanup-test";
    char* production_args[]={label,argv[2],argv[3],argv[4]};
    const int code=ProductionEnvelopeMain(4,production_args);
    if (code!=1 || random_calls!=fail_call || wipes!=1 || !verified) {
        std::fprintf(stderr,"failure_cleanup code=%d rng_calls=%d wipes=%d zero_verified=%d\n",code,random_calls,wipes,verified);
        return 1;
    }
    std::puts("PASS production session buffer wiped after RNG failure");
    return 0;
}
'''.replace('PRODUCTION_SOURCE',(ROOT/'source/core/build_kirkware_entry_envelope.cpp').as_posix())
        cpp=cls.root/'cleanup.cpp';cpp.write_text(code,encoding='utf-8')
        cls.exe=cls.root/'cleanup.exe'
        p=subprocess.run([CXX,'-std=c++20','-Wall','-Wextra','-Werror','-static',str(cpp),'-lbcrypt','-o',str(cls.exe)],capture_output=True,text=True,timeout=60, check=False)
        if p.returncode:raise AssertionError(p.stdout+p.stderr)

    def test_rng_failure_always_wipes_the_session_buffer(self):
        for fail_call in (1,2,3):
            with self.subTest(rng_call=fail_call):
                output=self.root/'must-not-exist.bin'
                p=subprocess.run([str(self.exe),str(fail_call),str(self.root/'synthetic-image.bin'),str(self.root/'synthetic-input.bin'),str(output)],capture_output=True,text=True,timeout=10, check=False)
                self.assertEqual(p.returncode,0,p.stdout+p.stderr)
                self.assertFalse(output.exists())

if __name__=='__main__':unittest.main()
