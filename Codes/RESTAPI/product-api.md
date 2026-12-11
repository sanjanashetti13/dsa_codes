
# Amazon Product Management API

## Base URL
https://api.shop.example/v1

## 1. Create a Product

Method:
Endpoint:

### Request Headers

### Request Body

### Expected Response

### Status Code


## 2. Get All Products

Method:
Endpoint:

### Request Headers

### Expected Response

### Status Code


## 3. Get Product by ID

Method:
Endpoint:

### Request Headers

### Expected Response

### Status Code


## 4. Replace Product Details

Method:
Endpoint:

### Request Headers

### Request Body

### Expected Response

### Status Code


## 5. Update Product Price

Method:
Endpoint:

### Request Headers

### Request Body

### Expected Response

### Status Code


## 6. Delete a Product

Method:
Endpoint:

### Request Headers

### Expected Response

### Status Code


## 2. Get All Products

**Method:** GET

**Endpoint:** /products

**Headers:**
Accept: application/json

**Request Body:** None

**Expected Response:**
[
  {
    "id": 100,
    "name": "Laptop",
    "price": 55000,
    "category": "Electronics",
    "stock": 20,
    "available": true
  },
  {
    "id": 101,
    "name": "Laptop",
    "price": 55000,
    "category": "Electronics",
    "stock": 20,
    "available": true
  }
]

**Status Code:** 200 OK
