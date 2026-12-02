int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxWealth = 0;
    
    for (int i = 0; i < accountsSize; i++) {
        int currentCustomerWealth = 0;
        
        // Sum up all bank accounts for the current customer
        for (int j = 0; j < accountsColSize[i]; j++) {
            currentCustomerWealth += accounts[i][j];
        }
        
        // Update maxWealth if the current customer is richer
        if (currentCustomerWealth > maxWealth) {
            maxWealth = currentCustomerWealth;
        }
    }
    
    return maxWealth;
}