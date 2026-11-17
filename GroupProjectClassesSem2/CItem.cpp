#include "CItem.h"
CItem::CItem(void)
{
	m_Code = 0;
	m_Description = "";
	m_Price = 0.0;
	m_DiscountRate = 0.0;
}

CItem::CItem(int code, string description)
{
	m_Code = code;
	m_Description = description;
	m_Price = 0.0;
	m_DiscountRate = 0.0;
}

CItem::CItem(int code, string description, double price, double discountRate)
{
	m_Code = code;
	m_Description = description;
	m_Price = price;
	m_DiscountRate = discountRate;
}
//CONSTRUCTOR FUNCTIONS - NAOMI


void CItem::SetPrice(double price)
{
	m_Price = price;
}

void CItem::SetDiscountRate(double discountRate)
{
	m_DiscountRate = discountRate;
}

int CItem::GetCode(void)
{
	// TODO: Add your implementation code here.
	return m_Code;
}

string CItem::GetDescription(void)
{
	// TODO: Add your implementation code here.
	return m_Description;
}

double CItem::GetPrice(void)
{
	// TODO: Add your implementation code here.
	return m_Price;
}

double CItem::GetDiscountRate(void)
{
	// TODO: Add your implementation code here.
	return m_DiscountRate;
}

bool CItem::HasCode(int searchCode)
{
	if (searchCode == m_Code)
		return true;
	else
		return false;
}

void CItem::Display(void)
{
	// TODO: Add your implementation code here.
}

double CItem::GetDiscount(void)
{
	double discount = m_DiscountRate * m_Price;
	return discount;
}
//BASIC FUNCTIONS - NAOMI