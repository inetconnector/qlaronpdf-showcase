import java.nio.file.Files;
import java.nio.file.Path;

/**
 * VrelonPDF — Java Enterprise Integration Example (JNI / FFM Ready, Zero External JARs).
 */
public class CleanpdfDemo {
    public static void main(String[] args) {
        String lib = System.getenv().getOrDefault("RENDERLABELS_SDK_LIB", "vrelonpdf_ffi");
        System.out.println("VrelonPDF Java Demo | Target native library: " + lib);
        System.out.println("Native C-ABI entrypoint: vrelonpdf_version() | Exists locally: " + Files.exists(Path.of(lib)));
    }
}
