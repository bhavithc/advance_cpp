import ctypes

# Load shared library
lib = ctypes.CDLL("./build/liblist.so")   # Linux
# lib = ctypes.CDLL("./libadder.dylib")  # macOS
# lib = ctypes.CDLL("./adder.dll")       # Windows

# Specify argument and return types
# lib.push_back.argtypes = (ctypes.void)
# lib.push_back.restype = ctypes.void

# Call C function
lib.push_back(10)
lib.push_back(20)
lib.push_back(30)

lib.cnt.restype = ctypes.c_int

print("Result from C:", lib.cnt())