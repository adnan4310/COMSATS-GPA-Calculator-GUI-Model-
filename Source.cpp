#include <iostream>
#include <iomanip>
using namespace std;

void cal_course();
void semester_gpa();
void cgpa();

class theory
{
private:
	float quiz[8], assignment[8], t_quiz, t_assignment, mids, finals, total_theory;

public:
	theory()
	{
		t_quiz = 0; t_assignment = 0; mids = 0; finals = 0; total_theory = 0;
	}
	void quizes_assignments(float q[], char x)
	{
		float q_obt = 0, q_tot = 0;
		for (int i = 0; i < 8; i++)
		{
			if (i % 2)
				q_tot += q[i];
			else
				q_obt += q[i];
		}
		switch (x)
		{
		case 'q': t_quiz = q_obt * 15 / q_tot;
			break;
		case 'a': t_assignment = q_obt * 10 / q_tot;
			break;
		}
	}

	void mids_finals(float obt, float total, char x)
	{
		if (x == 'm')
			mids = obt * 25 / total;
		else
			finals = obt * 50 / total;
	}

	float T_theory()
	{
		return total_theory = t_quiz + t_assignment + mids + finals;
	}
};

class lab
{
private:
	float l_assign, l_mid, l_finals, total_lab;

public:
	lab()
	{
		l_assign = 0; l_mid = 0; l_finals = 0; total_lab = 0;
	}

	void quizes_assignments(float q[], char x)
	{
		float q_obt = 0, q_tot = 0;
		for (int i = 0; i < 8; i++)
		{
			if (i % 2)
				q_tot += q[i];
			else
				q_obt += q[i];
		}
		l_assign = q_obt * 25 / q_tot;
	}

	void mids_finallab(float obt, float total, char x)
	{
		if (x == 'm')
			l_mid = obt * 25 / total;
		else
			l_finals = obt * 50 / total;
	}

	float T_lab()
	{
		return total_lab = l_assign + l_mid + l_finals;
	}
};	

struct gr_gpa
{
	string grade; 
	float course_gpa;
};

gr_gpa c_gpa(float t)
{
	gr_gpa g;
	if (t >= 85)
	{
		g.grade = "A";
		g.course_gpa = 4;
	}
	else if (t >= 80)
	{
		g.grade = "A-";
		g.course_gpa = 3.66;
	}
	else if (t >= 75)
	{
		g.grade = "B+";
		g.course_gpa = 3.33;
	}
	else if (t >= 71)
	{
		g.grade = "B";
		g.course_gpa = 3.0;
	}
	else if (t >= 68)
	{
		g.grade = "B-";
		g.course_gpa = 2.66;
	}
	else if (t >= 63)
	{
		g.grade = "C+";
		g.course_gpa = 2.33;
	}
	else if (t >= 60)
	{
		g.grade = "C";
		g.course_gpa = 2.0;
	}
	else if (t >= 58)
	{
		g.grade = "C-";
		g.course_gpa = 1.66;
	}
	else if (t >= 54)
	{
		g.grade = "D+";
		g.course_gpa = 1.33;
	}
	else if (t >= 50)
	{
		g.grade = "D";
		g.course_gpa = 1.0;
	}
	else
	{
		g.grade = "F";
		g.course_gpa = 0;
	}
	return g;
}

int main()
{
	char back = 'n';
	
	do
	{
		system("CLS");
		cout << "*******************************************\nGPA CALCULATOR\n\n*******************************************\n\n";
		int choice;
		cout <<  "To calculate course GPA      ** PRESS 1" << endl
			<<   "To calculate Semester GPA    ** PRESS 2" << endl
			<<   "To calculate Cumulative GPA  ** PRESS 3" << endl;
		cin >> choice;
		system("CLS");
		switch (choice)
		{
		case 1:
			cout << "*******************************************\nCOURSE GPA CALCULATOR\n\n*******************************************\n";
			cal_course();
			break;
		case 2:
			cout << "*******************************************\nSEMESTER GPA CALCULATOR\n\n*******************************************\n";
			semester_gpa();
			break;
		case 3:
			cout << "*******************************************\nCUMULATIVE GPA CALCULATOR\n\n*******************************************\n";
			cgpa();
			break;
		}
		cout << "Enter 'b' to go back or 'q' to quit ";
		cin >> back;
	} while (back == 'b');

	cout << "\n\n*******************************************\nTHANK YOU!\n\n*******************************************\n";
}

void cal_course()
{
	char x; int tot_crdt, th_crdt, l_crdt; int n;
	float tot_theory, tot_lab, total; gr_gpa g;

	cout << "If Theory subject   **  Enter t " << endl
		<<  "If Lab subject      **  Enter l " << endl
		<<  "If Combine subject  **  Enter c \n";
	cin >> x;
	system("CLS");
	if (x == 't' || x=='c')
	{
		theory c1; float q[8], a[8], t_mid, mid, t_finals, obt_finals;
		cout << "Enter number of quizes: "; cin >> n;
		for (int i = 0; i < n*2; i++)
		{
			static int count_n = 1;
			if (i % 2)
			{
				cout << "Enter quiz " << count_n << " total marks: ";
				cin >> q[i];
				count_n++; cout << endl;
			}
			else
			{
				cout << "Enter quiz " << count_n << " obtain marks: ";
				cin >> q[i];
			}
		}
		cout << "Enter number of assignments: "; cin >> n;
		for (int i = 0; i < n * 2; i++)
		{
			static int count_n = 1;
			if (i % 2)
			{
				cout << "Enter assignment " << count_n << " total marks: ";
				cin >> a[i]; cout << endl;
				count_n++;
			}
			else
			{
				cout << "Enter assignment " << count_n << " obtain marks: ";
				cin >> a[i];		
			}
		}
		cout << "\nEnter mids obtain marks: ";
		cin >> mid;
		cout << "Enter mids total marks: ";
		cin >> t_mid;
		cout << "\nEnter finals obtain marks: ";
		cin >> obt_finals;
		cout << "Enter finals total marks: ";
		cin >> t_finals;
		cout << endl;
		c1.quizes_assignments(q, 'q');
		c1.quizes_assignments(a, 'a');
		c1.mids_finals(mid, t_mid, 'm');
		c1.mids_finals(obt_finals, t_finals, 'f');
		tot_theory = c1.T_theory();
	}

	if (x == 'l' || x == 'c')
		{
		lab l1; float a[8], t_mid, mid, t_finals, obt_finals; int n;
		cout << "Enter number of lab assignments: "; cin >> n;
			for (int i = 0; i < n * 2; i++)
			{
				static int count_n = 1;
				if (i % 2)
				{
					cout << "Enter Lab assignment " << count_n << " total marks: ";
					cin >> a[i];
					cout << endl;
					count_n++;
				}
				else
				{
					cout << "Enter Lab assignment " << count_n << " obtain marks: ";
					cin >> a[i];
				}
			}
			cout << "\nEnter mids obtain marks: ";
			cin >> mid;
			cout << "Enter mids total marks: ";
			cin >> t_mid;
			cout << "\nEnter finals obtain marks: ";
			cin >> obt_finals;
			cout << "Enter finals total marks: ";
			cin >> t_finals;

			l1.quizes_assignments(a, 'a');
			l1.mids_finallab(mid, t_mid, 'm');
			l1.mids_finallab(obt_finals, t_finals, 'f');
			tot_lab = l1.T_lab();
	}
	switch (x)
	{
	case 't':
		total = tot_theory;
		g = c_gpa (total);
		break;
	case 'l':
		total = tot_lab;
		g = c_gpa(total);
		break;
	case 'c':
		cout << "Enter Theory credit hours: ";
		cin >> th_crdt;
		cout << "Enter Lab credit hours: ";
		cin >> l_crdt;
		tot_crdt = th_crdt + l_crdt;
		total = (tot_theory * th_crdt / tot_crdt) + (tot_lab * l_crdt / tot_crdt);
		g = c_gpa(total);
		break;
	}
	cout << "\n************************************************************************\n\nCOURSE GPA ***"<<endl;
	if (x == 'l' || x == 'c')
		cout << "Total Lab      = " << tot_lab << endl;
	if (x == 't' || x == 'c')
	cout	<<      "Total Theory   = " << tot_theory << endl;
	if (x == 'c')
	cout << "Combine Total  = " << total << endl
		<< "Grade          = " << g.grade << endl
		<< "GPA            = " << g.course_gpa << endl;
		cout << "\n************************************************************************\n"<<endl;
}

void semester_gpa()
{
	int sub, crdt_hrs[10],tot_crdt=0;
	float crgpa[10],score=0;
	cout << "Total number of subjects: ";
	cin >> sub;
	for (int i = 1; i <= sub; i++)
	{
		cout << "\nCourse " << i << "\nEnter GPA: ";
		cin >> crgpa[i];
		cout << "Credit Hours: ";
		cin >> crdt_hrs[i];
		score += crgpa[i] * crdt_hrs[i];
		tot_crdt += crdt_hrs[i];
	}
	system("CLS");
	cout << "*******************************************\nSEMESTER GPA CALCULATOR\n\n*******************************************\n";
	cout << "\nCourse        GPA        Crdt Hrs\n";
	for (int i = 1; i <= sub; i++)
	{
		cout << "  " << i << "\t" <<setw (9) << crgpa[i] << "\t" << setw(9) << crdt_hrs[i] << "\n" << endl;
	}
	cout << "\n******************\nSemester GPA: " << score / tot_crdt << "\n\n******************\n\n" << endl;
}

void cgpa()
{
	float p_gpa, c_gpa,cgp;
	int p_hrs, c_hrs;
	cout << "Enter Previous semesters CGPA: ";
	cin >> p_gpa;
	cout << "Enter Previous total credit hours: ";
	cin >> p_hrs;
	cout << "Enter Current semesters CGPA: ";
	cin >> c_gpa;
	cout << "Enter Current total credit hours: ";
	cin >> c_hrs;
	cgp = (p_gpa * p_hrs + c_gpa * c_hrs) / (p_hrs + c_hrs);
	cout << "\n******************\nCumulative GPA: " << cgp << "\n\n******************\n\n\n";
}