public class NativeAdder {

    // Declare native method
    public native void push_back(int);
    public native int cnt();

    // Load shared library (libnativeadder.so)
    static {
        System.loadLibrary("build/liblist.so");
    }

    public static void main(String[] args) {
        NativeAdder obj = new NativeAdder();
        obj.push_back(10);
        obj.push_back(20);
        System.out.println("Count: " + obj.cnt());
    }
}