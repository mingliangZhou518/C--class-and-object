#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

class Cube
{
public:
	void init()
	{
		L = 0;
		W = 0;
		H = 0;
	}

	void setL(int mL)
	{
		L = mL;
	}

	void setW(int mW)
	{
		W = mW;
	}

	void setH(int mH)
	{
		H = mH;
	}

	int getL()
	{
		return L;
	}

	int getW()
	{
		return W;
	}

	int getH()
	{
		return H;
	}

	int CalculateV()
	{
		return L * W * H;
	}

	int CalculateS()
	{
		return 2 * L * W + 2 * L * H + 2 * W * H;
	}

	bool CompareCube(Cube& cube)
	{
		if (getL() == cube.getL() && getW() == cube.getW() && getH() == cube.getH())
		{
			return true;
		}
		else
		{
			return false;
		}
	}

	bool isCompareCube(Cube& cube1, Cube& cube2)
	{
		if (cube1.getL() == cube2.getL() && cube1.getW() == cube2.getW() && cube1.getH() == cube2.getH())
		{
			return true;
		}
		else
		{
			return false;
		}
	}

private:
	int L;
	int W;
	int H;
};

void test()
{
	Cube c1,c2;
	c1.init();
	c1.setL(10);
	c1.setW(20);
	c1.setW(30);

	c2.init();
	c2.setL(10);
	c2.setW(20);
	c2.setW(30);

	if (c1.CompareCube(c2))
	{
		cout << "立法体相等" << endl;
	}
	else
	{
		cout << "立方体不相等" << endl;
	}

	if (c1.isCompareCube(c1, c2))
	{
		cout << "立方体相等" << endl;
	}
	else
	{
		cout << "立法体不相等" << endl;
	}
}
int main()
{
	test();


	return 0;
}