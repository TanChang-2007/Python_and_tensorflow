class Loan:
    def __init__(self, annualInterestRate = 2.5,numberOfYears = 1, loanAmount = 1000, borrower = " "):
        self.__annualInterestRate = annualInterestRate
        self.__numberOfYears = numberOfYears
        self.__loanAmount = loanAmount
        self.__borrower = borrower

    def getAnnualInterestRate(self):
        return self.__annualInterestRate
    
    def getNumberOfYears(self):
        return self.__numberOfYears
    
    def getLoanAmmount(self):
        return self.__loanAmount
    
    def getBorrower(self):
        return self.__borrower
    
    def setAnnualInterestRate(self, annualInterestRate):
        self.__annualInterestRate = annualInterestRate

    def setNumberOfYears(self, numebrOfYears):
        self.__numberOfYears = numebrOfYears

    def setLoanAmount(self, loanAmount):
        self.__loanAmount = loanAmount

    def seBorrower(self, borrower):
        self.__borrower = borrower

    def getMonthlyPayment(self):
        monthlyInterestRate = self.__annualInterestRate / 1200
        monthPayment = \
            self.__loanAmmount * monthlyInterestRate / (1 - (1 / (1 + monthlyInterestRate) ** (self.__numberOfYears * 12)))
        return monthPayment
    
    def getTotalPayment(self):
        totalPayment = self.getMonthlyPayment() * \
            self.__numberOfYears * 12
        return totalPayment
