public class BankAccount{
    private double balance;
    private final String accountNumber;
    public static double interestRate = 0.03;
    
    public BankAccount(double balance,String accountNumber){
        this.accountNumber = accountNumber;
        this.balance = balance;
    }

    public String getAccountNumber(){
        return accountNumber;
    }

    public double getBalance(){
        return balance;
    }

    public void deposit(double amount){
        if(amount > 0){
            balance += amount;
        }else{
            System.out.println("Invalid deposit amount");
        }
    }

    public void withdraw(double amount){
        if(amount > balance || amount < 0){
            System.out.println("Invalid withdraw amount");
        }else{
            balance -= amount;
        }
    }
    
    public void Balance(){
        double interest = balance * interestRate;
        balance += interest;
    }

}