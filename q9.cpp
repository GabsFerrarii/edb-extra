double polinomioN2(double a[], int n, double x) {
    double soma = 0.0;
    for (int i = 0; i < n; i++) {
        double pot = 1.0;
        for (int j = 0; j < i; j++) {
            pot *= x;
        }
        soma += a[i] * pot;
    }
    return soma;
}

double polinomioHorner(double a[], int n, double x) {
    double soma = a[n - 1]; 
    for (int i = n - 2; i >= 0; i--) {
        soma = (soma * x) + a[i];
    }
    return soma;
}