"""def new_func():
    bilangan = new_func1()
    while bilangan < 10:
        bilangan += 1

def new_func1():
    bilangan = 1
    return bilangan

new_func()"""

def plus(x, y):
    return x + y
def min (x, y):
    return x - y
def multi (x, y):
    return x * y
def div (x, y):
    if y == 0:
        return "cannot be divided by 0"
    else:
        return x / y
    
    print("pilih operasi.")
    print("1. plus")
    print("2. minus")
    print("3. multiplication")
    print("4. Division")

pilihan = input("choose a operation you like (1/2/3/4): ")

angka1 = float(input("input the first number: "))
angka2 = float(input("input the second number: "))

if pilihan == '1':
    print(angka1, "+", angka2, "=", plus(angka1, angka2))

elif pilihan == '2':
    print(angka1, "-", angka2, "=", min(angka1, angka2))

elif pilihan == '3':
    print(angka1, "*", angka2, "=", multi(angka1, angka2))

elif pilihan == '4':
    print(angka1, "/", angka2, "=", div(angka1, angka2))

else:
    print("your input is invalid.")