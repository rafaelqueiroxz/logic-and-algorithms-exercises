import java.util.Locale;
import java.util.Scanner;

// Deseja-se converter uma medida de temperatura da escala Celsius para
// Fahrenheit ou vice-versa. Para isso, você deve construir um programa
// que leia a letra "C" ou "F" indicando em qual escala vai ser informada
// uma temperatura. Em seguida o programa deve mostrar a temperatura na
// outra escala com duas casas decimais.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Temperatura {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        char escalaDeTemperatura = '\0';
        double temperaturaInicial = 0.0, temperaturaConvertida = 0.0;

        System.out.print("Voce vai digitar a temperatura em qual escala (C/F): ");
        escalaDeTemperatura = sc.next().charAt(0);

        switch(escalaDeTemperatura) {
            case 'C':
                System.out.print("Digite a temperatura em Celsius: ");
                temperaturaInicial = sc.nextDouble();
                temperaturaConvertida = (temperaturaInicial * 9/5) + 32;
                System.out.println("Temperatura equivalente em Fahrenheit: " +
                        String.format("%.2f", temperaturaConvertida));
                break;
            case 'F':
                System.out.print("Digite a temperatura em Fahrenheit: ");
                temperaturaInicial = sc.nextDouble();
                temperaturaConvertida = (temperaturaInicial - 32) * 5/9;
                System.out.println("Temperatura equivalente em Celsius: " +
                        String.format("%.2f", temperaturaConvertida));
                break;
        }

        sc.close();
    }
}
