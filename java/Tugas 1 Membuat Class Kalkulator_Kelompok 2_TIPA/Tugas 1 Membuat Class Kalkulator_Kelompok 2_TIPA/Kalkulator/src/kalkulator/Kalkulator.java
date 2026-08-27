/*

    ~~Tugas PBO Kelompok 2~~

*/
package kalkulator;
import java.util.Scanner;
public class Kalkulator {
    public static void main(String[] args) {
        Scanner scan=new Scanner(System.in);
        int n;
        float j, k, hasil;
        do{
            System.out.println("Kalkulator");
            System.out.println("1. Penjumlahan (+)");
            System.out.println("2. Pengurangan (-)");
            System.out.println("3. Perkalian (*)");
            System.out.println("4. Pembagian (/)");
            System.out.println("5. Keluar");
            System.out.print("Pilih operasi yang ingin dilakukan : ");
            n=scan.nextInt();
            if(n==5){
                System.out.println("Terima kasih telah menggunakan kalkulator!");
                break;
            }
            else if(n<1||n>4){
                System.out.println("Input yang anda masukkan salah.");
                break;
            }
            
            System.out.print("Masukkan angka pertama : ");
            j=scan.nextFloat();
            System.out.print("Masukkan angka kedua : ");
            k=scan.nextFloat();
            
            switch(n){
                case 1:{
                    hasil=penjumlahan(j,k);
                    System.out.println("Hasil "+j+" + "+k+" = "+hasil);
                    break;
                }
                case 2:{
                    hasil=pengurangan(j,k);
                    System.out.println("Hasil "+j+" - "+k+" = "+hasil);
                    break;
                }
                case 3:{
                    hasil=perkalian(j,k);
                    System.out.println("Hasil "+j+" * "+k+" = "+hasil);
                    break;
                }
                case 4:{
                    hasil=pembagian(j,k);
                    System.out.println("Hasil "+j+" / "+k+" = "+hasil);
                    break;
                }
            }
            System.out.println("");
            System.out.print("Ulang? (y/t) : ");
            char o=scan.next().charAt(0);
            if(o=='t'){
                n=5;
                System.out.println("Terima kasih telah menggunakan kalkulator!");
                break;
            }
        }
        while(n!=5);
    }
    
    public static float penjumlahan(float x, float y){
        return x+y;
    }
    
    public static float pengurangan(float x, float y){
        return x-y;
    }
    
    public static float perkalian(float x, float y){
        return x*y;
    }
    
    public static float pembagian(float x, float y){
        return x/y;
    }
}