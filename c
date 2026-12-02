Question 1. Import the customer marketing dataset into R. Inspect its dimensions, structure and
variable types. Identify missing values in every column, replace missing numeric values using the
column median, and present descriptive statistics for Income and the six product-spending
variables.
Dataset: datasets/P1_superstore_customer_marketing.csv


# Import data
data <- read.csv("datasets/P1_superstore_customer_marketing.csv")

# Check data
dim(data)
str(data)
summary(data)

# Check missing values
colSums(is.na(data))

# Replace missing Income with median
data$Income[is.na(data$Income)] <- median(data$Income, na.rm=TRUE)

# Check again
colSums(is.na(data))

# Descriptive statistics
summary(data[,c("Income","MntWines","MntFruits",
"MntMeatProducts","MntFishProducts",
"MntSweetProducts","MntGoldProds")])

Question 2. Using dplyr, calculate mean, median and standard deviation of Income for each
Education group. Display the result as a table and interpret the differences.
Dataset: datasets/P1_superstore_customer_marketing.csv

# Install package
install.packages("dplyr")
library(dplyr)

# Calculate mean, median and SD
result <- data %>%
group_by(Education) %>%
summarise(
Mean = mean(Income),
Median = median(Income),
SD = sd(Income)
)

# Show result
print(result)


Question 3. Calculate total spending on wines, fruits, meat, fish, sweets and gold products. Rank
the product groups and create a suitable visualization.
Dataset: datasets/P1_superstore_customer_marketing.csv

# Calculate total spending
total <- colSums(data[,c("MntWines","MntFruits",
"MntMeatProducts","MntFishProducts",
"MntSweetProducts","MntGoldProds")])

# Arrange highest to lowest
sort(total, decreasing=TRUE)

# Draw graph
barplot(total,
main="Product Spending",
col="skyblue",
las=2)

Question 4. Group customers by Marital_Status. Calculate customer count, average Income and
average total product spending. Present and interpret the summary.
Dataset: datasets/P1_superstore_customer_marketing.csv


# Total spending
data$Total <- rowSums(data[,c("MntWines",
"MntFruits","MntMeatProducts",
"MntFishProducts","MntSweetProducts",
"MntGoldProds")])

# Group by Marital Status
result <- aggregate(cbind(Income,Total) ~ Marital_Status,
data=data, mean)

# Customer count
table(data$Marital_Status)

# Show result
print(result)



Question 5. Create frequency tables for NumWebPurchases and NumStorePurchases. Compare
the two channels using suitable graphs and write two observations.
Dataset: datasets/P1_superstore_customer_marketing.csv

# Web purchases
web <- table(data$NumWebPurchases)
print(web)

# Store purchases
store <- table(data$NumStorePurchases)
print(store)

# Web graph
barplot(web,
main="Web Purchases",
col="skyblue")

# Store graph
barplot(store,
main="Store Purchases",
col="orange")


