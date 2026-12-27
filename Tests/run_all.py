import sys
from test_signatures import run_signature_tests
from test_memory_rw import run_memory_rw_tests


def main() -> int:
    print("CS2-Bridge Python (pymem) External Test Suite")
    p1, f1 = run_signature_tests()
    p2, f2 = run_memory_rw_tests()
    total_p = p1 + p2
    total_f = f1 + f2
    print(f"\nTotal Summary: {total_p} passed, {total_f} failed")
    return 0 if total_f == 0 else 1


if __name__ == "__main__":
    sys.exit(main())

