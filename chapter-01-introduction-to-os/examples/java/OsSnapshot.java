/** Print JVM-visible OS metadata; values may be container-aware. */
public final class OsSnapshot {
    private OsSnapshot() { }
    public static void main(String[] args) {
        System.out.println("OS: " + System.getProperty("os.name"));
        System.out.println("Version: " + System.getProperty("os.version"));
        System.out.println("Architecture: " + System.getProperty("os.arch"));
        System.out.println("JVM: " + System.getProperty("java.vm.name"));
        System.out.println("Available processors: " + Runtime.getRuntime().availableProcessors());
    }
}
