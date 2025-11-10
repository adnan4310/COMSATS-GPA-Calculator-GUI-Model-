#pragma once
#include <iomanip>
namespace gpacalGUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Semestergpa
	/// </summary>
	public ref class Semestergpa : public System::Windows::Forms::Form
	{
	public:
		Semestergpa(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Semestergpa()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label29;
	protected:
	private: System::Windows::Forms::Label^ label30;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::TextBox^ textBox8;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::TextBox^ textBox10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::TextBox^ textBox11;
	private: System::Windows::Forms::TextBox^ textBox12;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::TextBox^ textBox13;
	private: System::Windows::Forms::TextBox^ textBox14;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::Label^ label21;
	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::TextBox^ textBox15;
	private: System::Windows::Forms::TextBox^ textBox16;
	private: System::Windows::Forms::Label^ label23;
	private: System::Windows::Forms::Label^ label24;
	private: System::Windows::Forms::Label^ label25;
	private: System::Windows::Forms::Label^ label26;











	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Semestergpa::typeid));
			this->label29 = (gcnew System::Windows::Forms::Label());
			this->label30 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->textBox12 = (gcnew System::Windows::Forms::TextBox());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->textBox13 = (gcnew System::Windows::Forms::TextBox());
			this->textBox14 = (gcnew System::Windows::Forms::TextBox());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->textBox15 = (gcnew System::Windows::Forms::TextBox());
			this->textBox16 = (gcnew System::Windows::Forms::TextBox());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label29
			// 
			this->label29->AutoSize = true;
			this->label29->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label29->Location = System::Drawing::Point(497, 618);
			this->label29->Name = L"label29";
			this->label29->Size = System::Drawing::Size(31, 19);
			this->label29->TabIndex = 88;
			this->label29->Text = L"0.0";
			this->label29->Click += gcnew System::EventHandler(this, &Semestergpa::label29_Click);
			// 
			// label30
			// 
			this->label30->AutoSize = true;
			this->label30->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label30->Location = System::Drawing::Point(351, 618);
			this->label30->Name = L"label30";
			this->label30->Size = System::Drawing::Size(129, 19);
			this->label30->TabIndex = 87;
			this->label30->Text = L"Semester GPA:";
			this->label30->Click += gcnew System::EventHandler(this, &Semestergpa::label30_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::DarkOrchid;
			this->button1->Font = (gcnew System::Drawing::Font(L"Helvetica", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(86, 598);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(199, 58);
			this->button1->TabIndex = 86;
			this->button1->Text = L"Calculate";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Semestergpa::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Helvetica", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::DarkOrchid;
			this->label1->Location = System::Drawing::Point(463, 30);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(364, 35);
			this->label1->TabIndex = 75;
			this->label1->Text = L"Semester GPA Calculator";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label7->Location = System::Drawing::Point(82, 153);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(118, 22);
			this->label7->TabIndex = 76;
			this->label7->Text = L"Course # 01";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(231, 127);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(91, 17);
			this->label11->TabIndex = 77;
			this->label11->Text = L"Course GPA";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(435, 127);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(134, 17);
			this->label10->TabIndex = 78;
			this->label10->Text = L"Course Total Hours";
			// 
			// textBox1
			// 
			this->textBox1->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox1->Location = System::Drawing::Point(233, 153);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(173, 23);
			this->textBox1->TabIndex = 79;
			// 
			// textBox3
			// 
			this->textBox3->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox3->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox3->Location = System::Drawing::Point(437, 153);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(173, 23);
			this->textBox3->TabIndex = 80;
			// 
			// textBox2
			// 
			this->textBox2->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox2->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox2->Location = System::Drawing::Point(437, 262);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(173, 23);
			this->textBox2->TabIndex = 93;
			// 
			// textBox4
			// 
			this->textBox4->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox4->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox4->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox4->Location = System::Drawing::Point(233, 262);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(173, 23);
			this->textBox4->TabIndex = 92;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(435, 236);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(134, 17);
			this->label2->TabIndex = 91;
			this->label2->Text = L"Course Total Hours";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(231, 236);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(91, 17);
			this->label3->TabIndex = 90;
			this->label3->Text = L"Course GPA";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label4->Location = System::Drawing::Point(82, 262);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(118, 22);
			this->label4->TabIndex = 89;
			this->label4->Text = L"Course # 03";
			// 
			// textBox5
			// 
			this->textBox5->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox5->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox5->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox5->Location = System::Drawing::Point(1062, 263);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(173, 23);
			this->textBox5->TabIndex = 106;
			// 
			// textBox6
			// 
			this->textBox6->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox6->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox6->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox6->Location = System::Drawing::Point(858, 263);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(173, 23);
			this->textBox6->TabIndex = 105;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(1060, 237);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(134, 17);
			this->label5->TabIndex = 104;
			this->label5->Text = L"Course Total Hours";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(856, 237);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(91, 17);
			this->label6->TabIndex = 103;
			this->label6->Text = L"Course GPA";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label8->Location = System::Drawing::Point(707, 263);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(118, 22);
			this->label8->TabIndex = 102;
			this->label8->Text = L"Course # 04";
			// 
			// textBox7
			// 
			this->textBox7->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox7->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox7->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox7->Location = System::Drawing::Point(1062, 154);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(173, 23);
			this->textBox7->TabIndex = 98;
			// 
			// textBox8
			// 
			this->textBox8->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox8->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox8->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox8->Location = System::Drawing::Point(858, 154);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(173, 23);
			this->textBox8->TabIndex = 97;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(1060, 128);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(134, 17);
			this->label13->TabIndex = 96;
			this->label13->Text = L"Course Total Hours";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->Location = System::Drawing::Point(856, 128);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(91, 17);
			this->label14->TabIndex = 95;
			this->label14->Text = L"Course GPA";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label15->Location = System::Drawing::Point(707, 154);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(118, 22);
			this->label15->TabIndex = 94;
			this->label15->Text = L"Course # 02";
			// 
			// textBox9
			// 
			this->textBox9->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox9->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox9->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox9->Location = System::Drawing::Point(1062, 500);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(173, 23);
			this->textBox9->TabIndex = 126;
			// 
			// textBox10
			// 
			this->textBox10->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox10->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox10->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox10->Location = System::Drawing::Point(858, 500);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(173, 23);
			this->textBox10->TabIndex = 125;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(1060, 474);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(134, 17);
			this->label9->TabIndex = 124;
			this->label9->Text = L"Course Total Hours";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label12->Location = System::Drawing::Point(856, 474);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(91, 17);
			this->label12->TabIndex = 123;
			this->label12->Text = L"Course GPA";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label16->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label16->Location = System::Drawing::Point(707, 500);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(118, 22);
			this->label16->TabIndex = 122;
			this->label16->Text = L"Course # 08";
			// 
			// textBox11
			// 
			this->textBox11->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox11->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox11->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox11->Location = System::Drawing::Point(1062, 387);
			this->textBox11->Name = L"textBox11";
			this->textBox11->Size = System::Drawing::Size(173, 23);
			this->textBox11->TabIndex = 121;
			// 
			// textBox12
			// 
			this->textBox12->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox12->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox12->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox12->Location = System::Drawing::Point(858, 387);
			this->textBox12->Name = L"textBox12";
			this->textBox12->Size = System::Drawing::Size(173, 23);
			this->textBox12->TabIndex = 120;
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label17->Location = System::Drawing::Point(1060, 361);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(134, 17);
			this->label17->TabIndex = 119;
			this->label17->Text = L"Course Total Hours";
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label18->Location = System::Drawing::Point(856, 361);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(91, 17);
			this->label18->TabIndex = 118;
			this->label18->Text = L"Course GPA";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label19->Location = System::Drawing::Point(707, 387);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(118, 22);
			this->label19->TabIndex = 117;
			this->label19->Text = L"Course # 06";
			// 
			// textBox13
			// 
			this->textBox13->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox13->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox13->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox13->Location = System::Drawing::Point(437, 499);
			this->textBox13->Name = L"textBox13";
			this->textBox13->Size = System::Drawing::Size(173, 23);
			this->textBox13->TabIndex = 116;
			// 
			// textBox14
			// 
			this->textBox14->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox14->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox14->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox14->Location = System::Drawing::Point(233, 499);
			this->textBox14->Name = L"textBox14";
			this->textBox14->Size = System::Drawing::Size(173, 23);
			this->textBox14->TabIndex = 115;
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->Location = System::Drawing::Point(435, 473);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(134, 17);
			this->label20->TabIndex = 114;
			this->label20->Text = L"Course Total Hours";
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label21->Location = System::Drawing::Point(231, 473);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(91, 17);
			this->label21->TabIndex = 113;
			this->label21->Text = L"Course GPA";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label22->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label22->Location = System::Drawing::Point(82, 499);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(118, 22);
			this->label22->TabIndex = 112;
			this->label22->Text = L"Course # 07";
			// 
			// textBox15
			// 
			this->textBox15->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox15->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox15->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox15->Location = System::Drawing::Point(437, 386);
			this->textBox15->Name = L"textBox15";
			this->textBox15->Size = System::Drawing::Size(173, 23);
			this->textBox15->TabIndex = 111;
			// 
			// textBox16
			// 
			this->textBox16->BackColor = System::Drawing::Color::GhostWhite;
			this->textBox16->Font = (gcnew System::Drawing::Font(L"Helvetica", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox16->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
			this->textBox16->Location = System::Drawing::Point(233, 386);
			this->textBox16->Name = L"textBox16";
			this->textBox16->Size = System::Drawing::Size(173, 23);
			this->textBox16->TabIndex = 110;
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label23->Location = System::Drawing::Point(435, 360);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(134, 17);
			this->label23->TabIndex = 109;
			this->label23->Text = L"Course Total Hours";
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label24->Location = System::Drawing::Point(231, 360);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(91, 17);
			this->label24->TabIndex = 108;
			this->label24->Text = L"Course GPA";
			// 
			// label25
			// 
			this->label25->AutoSize = true;
			this->label25->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label25->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label25->Location = System::Drawing::Point(82, 386);
			this->label25->Name = L"label25";
			this->label25->Size = System::Drawing::Size(118, 22);
			this->label25->TabIndex = 107;
			this->label25->Text = L"Course # 05";
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->ForeColor = System::Drawing::Color::Red;
			this->label26->Location = System::Drawing::Point(83, 86);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(234, 13);
			this->label26->TabIndex = 127;
			this->label26->Text = L"* Note: Leave the space empty if Not Applicable";
			// 
			// Semestergpa
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1307, 719);
			this->Controls->Add(this->label26);
			this->Controls->Add(this->textBox9);
			this->Controls->Add(this->textBox10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->textBox11);
			this->Controls->Add(this->textBox12);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->label18);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->textBox13);
			this->Controls->Add(this->textBox14);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->label21);
			this->Controls->Add(this->label22);
			this->Controls->Add(this->textBox15);
			this->Controls->Add(this->textBox16);
			this->Controls->Add(this->label23);
			this->Controls->Add(this->label24);
			this->Controls->Add(this->label25);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->textBox8);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label29);
			this->Controls->Add(this->label30);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"Semestergpa";
			this->Text = L"Semester GPA Calcu.";
			this->Load += gcnew System::EventHandler(this, &Semestergpa::Semestergpa_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void Semestergpa_Load(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	int sub, crdt_hrs[8] = { 0 }, tot_crdt = 0;
	float crgpa[8] = { 0 }, score = 0;

	String^ x = textBox3->Text;
	if (x != "")
		crdt_hrs[0] = System::Convert::ToDouble(x);
	x = textBox7->Text;
	if (x != "")
		crdt_hrs[1] = System::Convert::ToDouble(x);
	x = textBox2->Text;
	if (x != "")
		crdt_hrs[2] = System::Convert::ToDouble(x);
	x = textBox5->Text;
	if (x != "")
		crdt_hrs[3] = System::Convert::ToDouble(x);
	x = textBox15->Text;
	if (x != "")
		crdt_hrs[4] = System::Convert::ToDouble(x);
	x = textBox11->Text;
	if (x != "")
		crdt_hrs[5] = System::Convert::ToDouble(x);
	x = textBox13->Text;
	if (x != "")
		crdt_hrs[6] = System::Convert::ToDouble(x);
	x = textBox9->Text;
	if (x != "")
		crdt_hrs[7] = System::Convert::ToDouble(x);

	x = textBox1->Text;
	if (x != "")
		crgpa[0] = System::Convert::ToDouble(x);
	x = textBox8->Text;
	if (x != "")
		crgpa[1] = System::Convert::ToDouble(x);
	x = textBox4->Text;
	if (x != "")
		crgpa[2] = System::Convert::ToDouble(x);
	x = textBox6->Text;
	if (x != "")
		crgpa[3] = System::Convert::ToDouble(x);
	x = textBox16->Text;
	if (x != "")
		crgpa[4] = System::Convert::ToDouble(x);
	x = textBox12->Text;
	if (x != "")
		crgpa[5] = System::Convert::ToDouble(x);
	x = textBox14->Text;
	if (x != "")
		crgpa[6] = System::Convert::ToDouble(x);
	x = textBox10->Text;
	if (x != "")
		crgpa[7] = System::Convert::ToDouble(x);
	for (int i = 0; i < 8; i++)
	{
		score += crgpa[i] * crdt_hrs[i];
		tot_crdt += crdt_hrs[i];
	}
	float total = score / tot_crdt;
	x = System::Convert::ToString(total);
	label29->Text = x;
}
private: System::Void label30_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label29_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
