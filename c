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


