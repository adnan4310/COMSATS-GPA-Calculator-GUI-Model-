#pragma once
#include <string.h>
namespace gpacalGUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for CourseGpa
	/// </summary>
	public ref class CourseGpa : public System::Windows::Forms::Form
	{
	public:
		CourseGpa(void)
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
		~CourseGpa()
		{
			if (components)
			{
				delete components;
			}
		}
    private: System::Windows::Forms::Label^ label35;
    protected:
    private: System::Windows::Forms::Label^ label36;
    private: System::Windows::Forms::Label^ label33;
    private: System::Windows::Forms::Label^ label34;
    private: System::Windows::Forms::Label^ label31;
    private: System::Windows::Forms::Label^ label32;
    private: System::Windows::Forms::Label^ label29;
    private: System::Windows::Forms::Label^ label30;
    private: System::Windows::Forms::Label^ label28;
    private: System::Windows::Forms::Label^ label25;
    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::TextBox^ textBox29;
    private: System::Windows::Forms::TextBox^ textBox30;
    private: System::Windows::Forms::TextBox^ textBox31;
    private: System::Windows::Forms::TextBox^ textBox32;
    private: System::Windows::Forms::Label^ label26;
    private: System::Windows::Forms::Label^ label27;
    private: System::Windows::Forms::TextBox^ textBox21;
    private: System::Windows::Forms::TextBox^ textBox22;
    private: System::Windows::Forms::TextBox^ textBox23;
    private: System::Windows::Forms::TextBox^ textBox24;
    private: System::Windows::Forms::TextBox^ textBox25;
    private: System::Windows::Forms::TextBox^ textBox26;
    private: System::Windows::Forms::TextBox^ textBox27;
    private: System::Windows::Forms::TextBox^ textBox28;
    private: System::Windows::Forms::Label^ label20;
    private: System::Windows::Forms::Label^ label21;
    private: System::Windows::Forms::Label^ label22;
    private: System::Windows::Forms::Label^ label23;
    private: System::Windows::Forms::Label^ label24;
    private: System::Windows::Forms::TextBox^ textBox17;
    private: System::Windows::Forms::TextBox^ textBox18;
    private: System::Windows::Forms::TextBox^ textBox19;
    private: System::Windows::Forms::TextBox^ textBox20;
    private: System::Windows::Forms::Label^ label17;
    private: System::Windows::Forms::Label^ label18;
    private: System::Windows::Forms::Label^ label19;
    private: System::Windows::Forms::TextBox^ textBox9;
    private: System::Windows::Forms::TextBox^ textBox10;
    private: System::Windows::Forms::TextBox^ textBox11;
    private: System::Windows::Forms::TextBox^ textBox12;
    private: System::Windows::Forms::TextBox^ textBox13;
    private: System::Windows::Forms::TextBox^ textBox14;
    private: System::Windows::Forms::TextBox^ textBox15;
    private: System::Windows::Forms::TextBox^ textBox16;
    private: System::Windows::Forms::Label^ label12;
    private: System::Windows::Forms::Label^ label13;
    private: System::Windows::Forms::Label^ label14;
    private: System::Windows::Forms::Label^ label15;
    private: System::Windows::Forms::Label^ label16;
    private: System::Windows::Forms::TextBox^ textBox5;
    private: System::Windows::Forms::TextBox^ textBox6;
    private: System::Windows::Forms::TextBox^ textBox7;
    private: System::Windows::Forms::TextBox^ textBox8;
    private: System::Windows::Forms::TextBox^ textBox3;
    private: System::Windows::Forms::TextBox^ textBox4;
    private: System::Windows::Forms::TextBox^ textBox2;
    private: System::Windows::Forms::TextBox^ textBox1;
    private: System::Windows::Forms::Label^ label7;
    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::Label^ label9;
    private: System::Windows::Forms::Label^ label10;
    private: System::Windows::Forms::Label^ label11;
    private: System::Windows::Forms::Label^ label6;


    private: System::Windows::Forms::Label^ label4;

    private: System::Windows::Forms::Label^ label3;



    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label37;
    private: System::Windows::Forms::TextBox^ textBox33;
    private: System::Windows::Forms::TextBox^ textBox35;
    private: System::Windows::Forms::Label^ label5;
    private: System::Windows::Forms::TextBox^ textBox34;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::ComboBox^ comboBox2;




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
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(CourseGpa::typeid));
            this->label35 = (gcnew System::Windows::Forms::Label());
            this->label36 = (gcnew System::Windows::Forms::Label());
            this->label33 = (gcnew System::Windows::Forms::Label());
            this->label34 = (gcnew System::Windows::Forms::Label());
            this->label31 = (gcnew System::Windows::Forms::Label());
            this->label32 = (gcnew System::Windows::Forms::Label());
            this->label29 = (gcnew System::Windows::Forms::Label());
            this->label30 = (gcnew System::Windows::Forms::Label());
            this->label28 = (gcnew System::Windows::Forms::Label());
            this->label25 = (gcnew System::Windows::Forms::Label());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->textBox29 = (gcnew System::Windows::Forms::TextBox());
            this->textBox30 = (gcnew System::Windows::Forms::TextBox());
            this->textBox31 = (gcnew System::Windows::Forms::TextBox());
            this->textBox32 = (gcnew System::Windows::Forms::TextBox());
            this->label26 = (gcnew System::Windows::Forms::Label());
            this->label27 = (gcnew System::Windows::Forms::Label());
            this->textBox21 = (gcnew System::Windows::Forms::TextBox());
            this->textBox22 = (gcnew System::Windows::Forms::TextBox());
            this->textBox23 = (gcnew System::Windows::Forms::TextBox());
            this->textBox24 = (gcnew System::Windows::Forms::TextBox());
            this->textBox25 = (gcnew System::Windows::Forms::TextBox());
            this->textBox26 = (gcnew System::Windows::Forms::TextBox());
            this->textBox27 = (gcnew System::Windows::Forms::TextBox());
            this->textBox28 = (gcnew System::Windows::Forms::TextBox());
            this->label20 = (gcnew System::Windows::Forms::Label());
            this->label21 = (gcnew System::Windows::Forms::Label());
            this->label22 = (gcnew System::Windows::Forms::Label());
            this->label23 = (gcnew System::Windows::Forms::Label());
            this->label24 = (gcnew System::Windows::Forms::Label());
            this->textBox17 = (gcnew System::Windows::Forms::TextBox());
            this->textBox18 = (gcnew System::Windows::Forms::TextBox());
            this->textBox19 = (gcnew System::Windows::Forms::TextBox());
            this->textBox20 = (gcnew System::Windows::Forms::TextBox());
            this->label17 = (gcnew System::Windows::Forms::Label());
            this->label18 = (gcnew System::Windows::Forms::Label());
            this->label19 = (gcnew System::Windows::Forms::Label());
            this->textBox9 = (gcnew System::Windows::Forms::TextBox());
            this->textBox10 = (gcnew System::Windows::Forms::TextBox());
            this->textBox11 = (gcnew System::Windows::Forms::TextBox());
            this->textBox12 = (gcnew System::Windows::Forms::TextBox());
            this->textBox13 = (gcnew System::Windows::Forms::TextBox());
            this->textBox14 = (gcnew System::Windows::Forms::TextBox());
            this->textBox15 = (gcnew System::Windows::Forms::TextBox());
            this->textBox16 = (gcnew System::Windows::Forms::TextBox());
            this->label12 = (gcnew System::Windows::Forms::Label());
            this->label13 = (gcnew System::Windows::Forms::Label());
            this->label14 = (gcnew System::Windows::Forms::Label());
            this->label15 = (gcnew System::Windows::Forms::Label());
            this->label16 = (gcnew System::Windows::Forms::Label());
            this->textBox5 = (gcnew System::Windows::Forms::TextBox());
            this->textBox6 = (gcnew System::Windows::Forms::TextBox());
            this->textBox7 = (gcnew System::Windows::Forms::TextBox());
            this->textBox8 = (gcnew System::Windows::Forms::TextBox());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());
            this->textBox4 = (gcnew System::Windows::Forms::TextBox());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->label7 = (gcnew System::Windows::Forms::Label());
            this->label8 = (gcnew System::Windows::Forms::Label());
            this->label9 = (gcnew System::Windows::Forms::Label());
            this->label10 = (gcnew System::Windows::Forms::Label());
            this->label11 = (gcnew System::Windows::Forms::Label());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->label37 = (gcnew System::Windows::Forms::Label());
            this->textBox33 = (gcnew System::Windows::Forms::TextBox());
            this->textBox35 = (gcnew System::Windows::Forms::TextBox());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->textBox34 = (gcnew System::Windows::Forms::TextBox());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
            this->SuspendLayout();
            // 
            // label35
            // 
            this->label35->AutoSize = true;
            this->label35->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label35->Location = System::Drawing::Point(1086, 695);
            this->label35->Name = L"label35";
            this->label35->Size = System::Drawing::Size(18, 19);
            this->label35->TabIndex = 150;
            this->label35->Text = L"_";
            // 
            // label36
            // 
            this->label36->AutoSize = true;
            this->label36->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label36->Location = System::Drawing::Point(1026, 695);
            this->label36->Name = L"label36";
            this->label36->Size = System::Drawing::Size(48, 19);
            this->label36->TabIndex = 149;
            this->label36->Text = L"GPA:";
            // 
            // label33
            // 
            this->label33->AutoSize = true;
            this->label33->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label33->Location = System::Drawing::Point(939, 695);
            this->label33->Name = L"label33";
            this->label33->Size = System::Drawing::Size(18, 19);
            this->label33->TabIndex = 148;
            this->label33->Text = L"_";
            // 
            // label34
            // 
            this->label34->AutoSize = true;
            this->label34->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label34->Location = System::Drawing::Point(868, 695);
            this->label34->Name = L"label34";
            this->label34->Size = System::Drawing::Size(63, 19);
            this->label34->TabIndex = 147;
            this->label34->Text = L"Grade:";
            // 
            // label31
            // 
            this->label31->AutoSize = true;
            this->label31->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label31->Location = System::Drawing::Point(781, 695);
            this->label31->Name = L"label31";
            this->label31->Size = System::Drawing::Size(18, 19);
            this->label31->TabIndex = 146;
            this->label31->Text = L"_";
            // 
            // label32
            // 
            this->label32->AutoSize = true;
            this->label32->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label32->Location = System::Drawing::Point(689, 695);
            this->label32->Name = L"label32";
            this->label32->Size = System::Drawing::Size(85, 19);
            this->label32->TabIndex = 145;
            this->label32->Text = L"Combine:";
            // 
            // label29
            // 
            this->label29->AutoSize = true;
            this->label29->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label29->Location = System::Drawing::Point(602, 695);
            this->label29->Name = L"label29";
            this->label29->Size = System::Drawing::Size(18, 19);
            this->label29->TabIndex = 144;
            this->label29->Text = L"_";
            // 
            // label30
            // 
            this->label30->AutoSize = true;
            this->label30->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label30->Location = System::Drawing::Point(510, 695);
            this->label30->Name = L"label30";
            this->label30->Size = System::Drawing::Size(84, 19);
            this->label30->TabIndex = 143;
            this->label30->Text = L"Total Lab:";
            // 
            // label28
            // 
            this->label28->AutoSize = true;
            this->label28->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label28->Location = System::Drawing::Point(427, 695);
            this->label28->Name = L"label28";
            this->label28->Size = System::Drawing::Size(18, 19);
            this->label28->TabIndex = 142;
            this->label28->Text = L"_";
            // 
            // label25
            // 
            this->label25->AutoSize = true;
            this->label25->Font = (gcnew System::Drawing::Font(L"Helvetica", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label25->Location = System::Drawing::Point(308, 695);
            this->label25->Name = L"label25";
            this->label25->Size = System::Drawing::Size(109, 19);
            this->label25->TabIndex = 141;
            this->label25->Text = L"Total Theory:";
            // 
            // button1
            // 
            this->button1->BackColor = System::Drawing::Color::DarkOrchid;
            this->button1->Font = (gcnew System::Drawing::Font(L"Helvetica", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button1->ForeColor = System::Drawing::Color::White;
            this->button1->Location = System::Drawing::Point(72, 675);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(199, 58);
            this->button1->TabIndex = 140;
            this->button1->Text = L"Calculate";
            this->button1->UseVisualStyleBackColor = false;
            this->button1->Click += gcnew System::EventHandler(this, &CourseGpa::button1_Click);
            // 
            // textBox29
            // 
            this->textBox29->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox29->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox29->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox29->Location = System::Drawing::Point(964, 580);
            this->textBox29->Name = L"textBox29";
            this->textBox29->Size = System::Drawing::Size(173, 25);
            this->textBox29->TabIndex = 139;
            // 
            // textBox30
            // 
            this->textBox30->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox30->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox30->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox30->Location = System::Drawing::Point(964, 613);
            this->textBox30->Name = L"textBox30";
            this->textBox30->Size = System::Drawing::Size(173, 25);
            this->textBox30->TabIndex = 138;
            // 
            // textBox31
            // 
            this->textBox31->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox31->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox31->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox31->Location = System::Drawing::Point(749, 580);
            this->textBox31->Name = L"textBox31";
            this->textBox31->Size = System::Drawing::Size(173, 25);
            this->textBox31->TabIndex = 137;
            // 
            // textBox32
            // 
            this->textBox32->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox32->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox32->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox32->Location = System::Drawing::Point(749, 612);
            this->textBox32->Name = L"textBox32";
            this->textBox32->Size = System::Drawing::Size(173, 25);
            this->textBox32->TabIndex = 136;
            // 
            // label26
            // 
            this->label26->AutoSize = true;
            this->label26->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label26->Location = System::Drawing::Point(962, 554);
            this->label26->Name = L"label26";
            this->label26->Size = System::Drawing::Size(104, 17);
            this->label26->TabIndex = 135;
            this->label26->Text = L"Final Term Lab";
            // 
            // label27
            // 
            this->label27->AutoSize = true;
            this->label27->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label27->Location = System::Drawing::Point(747, 554);
            this->label27->Name = L"label27";
            this->label27->Size = System::Drawing::Size(102, 17);
            this->label27->TabIndex = 134;
            this->label27->Text = L"Mid -Term Lab";
            // 
            // textBox21
            // 
            this->textBox21->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox21->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox21->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox21->Location = System::Drawing::Point(965, 459);
            this->textBox21->Name = L"textBox21";
            this->textBox21->Size = System::Drawing::Size(173, 25);
            this->textBox21->TabIndex = 133;
            // 
            // textBox22
            // 
            this->textBox22->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox22->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox22->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox22->Location = System::Drawing::Point(964, 491);
            this->textBox22->Name = L"textBox22";
            this->textBox22->Size = System::Drawing::Size(173, 25);
            this->textBox22->TabIndex = 132;
            // 
            // textBox23
            // 
            this->textBox23->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox23->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox23->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox23->Location = System::Drawing::Point(750, 459);
            this->textBox23->Name = L"textBox23";
            this->textBox23->Size = System::Drawing::Size(173, 25);
            this->textBox23->TabIndex = 131;
            // 
            // textBox24
            // 
            this->textBox24->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox24->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox24->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox24->Location = System::Drawing::Point(749, 491);
            this->textBox24->Name = L"textBox24";
            this->textBox24->Size = System::Drawing::Size(173, 25);
            this->textBox24->TabIndex = 130;
            // 
            // textBox25
            // 
            this->textBox25->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox25->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox25->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox25->Location = System::Drawing::Point(535, 459);
            this->textBox25->Name = L"textBox25";
            this->textBox25->Size = System::Drawing::Size(173, 25);
            this->textBox25->TabIndex = 129;
            // 
            // textBox26
            // 
            this->textBox26->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox26->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox26->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox26->Location = System::Drawing::Point(534, 491);
            this->textBox26->Name = L"textBox26";
            this->textBox26->Size = System::Drawing::Size(173, 25);
            this->textBox26->TabIndex = 128;
            // 
            // textBox27
            // 
            this->textBox27->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox27->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox27->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox27->Location = System::Drawing::Point(312, 459);
            this->textBox27->Name = L"textBox27";
            this->textBox27->Size = System::Drawing::Size(173, 25);
            this->textBox27->TabIndex = 127;
            // 
            // textBox28
            // 
            this->textBox28->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox28->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox28->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox28->Location = System::Drawing::Point(311, 491);
            this->textBox28->Name = L"textBox28";
            this->textBox28->Size = System::Drawing::Size(173, 25);
            this->textBox28->TabIndex = 126;
            // 
            // label20
            // 
            this->label20->AutoSize = true;
            this->label20->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label20->ForeColor = System::Drawing::Color::MidnightBlue;
            this->label20->Location = System::Drawing::Point(70, 458);
            this->label20->Name = L"label20";
            this->label20->Size = System::Drawing::Size(172, 22);
            this->label20->TabIndex = 125;
            this->label20->Text = L"Lab Assignments";
            // 
            // label21
            // 
            this->label21->AutoSize = true;
            this->label21->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label21->Location = System::Drawing::Point(962, 432);
            this->label21->Name = L"label21";
            this->label21->Size = System::Drawing::Size(125, 17);
            this->label21->TabIndex = 124;
            this->label21->Text = L"Lab Assignment 4";
            // 
            // label22
            // 
            this->label22->AutoSize = true;
            this->label22->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label22->Location = System::Drawing::Point(747, 432);
            this->label22->Name = L"label22";
            this->label22->Size = System::Drawing::Size(125, 17);
            this->label22->TabIndex = 123;
            this->label22->Text = L"Lab Assignment 3";
            // 
            // label23
            // 
            this->label23->AutoSize = true;
            this->label23->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label23->Location = System::Drawing::Point(532, 432);
            this->label23->Name = L"label23";
            this->label23->Size = System::Drawing::Size(125, 17);
            this->label23->TabIndex = 122;
            this->label23->Text = L"Lab Assignment 2";
            // 
            // label24
            // 
            this->label24->AutoSize = true;
            this->label24->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label24->Location = System::Drawing::Point(309, 432);
            this->label24->Name = L"label24";
            this->label24->Size = System::Drawing::Size(125, 17);
            this->label24->TabIndex = 121;
            this->label24->Text = L"Lab Assignment 1";
            // 
            // textBox17
            // 
            this->textBox17->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox17->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox17->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox17->Location = System::Drawing::Point(534, 580);
            this->textBox17->Name = L"textBox17";
            this->textBox17->Size = System::Drawing::Size(173, 25);
            this->textBox17->TabIndex = 120;
            // 
            // textBox18
            // 
            this->textBox18->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox18->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox18->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox18->Location = System::Drawing::Point(534, 613);
            this->textBox18->Name = L"textBox18";
            this->textBox18->Size = System::Drawing::Size(173, 25);
            this->textBox18->TabIndex = 119;
            // 
            // textBox19
            // 
            this->textBox19->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox19->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox19->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox19->Location = System::Drawing::Point(311, 580);
            this->textBox19->Name = L"textBox19";
            this->textBox19->Size = System::Drawing::Size(173, 25);
            this->textBox19->TabIndex = 118;
            // 
            // textBox20
            // 
            this->textBox20->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox20->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox20->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox20->Location = System::Drawing::Point(311, 613);
            this->textBox20->Name = L"textBox20";
            this->textBox20->Size = System::Drawing::Size(173, 25);
            this->textBox20->TabIndex = 117;
            // 
            // label17
            // 
            this->label17->AutoSize = true;
            this->label17->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label17->ForeColor = System::Drawing::Color::MidnightBlue;
            this->label17->Location = System::Drawing::Point(72, 580);
            this->label17->Name = L"label17";
            this->label17->Size = System::Drawing::Size(73, 22);
            this->label17->TabIndex = 116;
            this->label17->Text = L"Exams";
            // 
            // label18
            // 
            this->label18->AutoSize = true;
            this->label18->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label18->Location = System::Drawing::Point(532, 554);
            this->label18->Name = L"label18";
            this->label18->Size = System::Drawing::Size(76, 17);
            this->label18->TabIndex = 115;
            this->label18->Text = L"Final Term";
            // 
            // label19
            // 
            this->label19->AutoSize = true;
            this->label19->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label19->Location = System::Drawing::Point(309, 554);
            this->label19->Name = L"label19";
            this->label19->Size = System::Drawing::Size(74, 17);
            this->label19->TabIndex = 114;
            this->label19->Text = L"Mid -Term";
            // 
            // textBox9
            // 
            this->textBox9->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox9->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox9->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox9->Location = System::Drawing::Point(311, 335);
            this->textBox9->Name = L"textBox9";
            this->textBox9->Size = System::Drawing::Size(173, 25);
            this->textBox9->TabIndex = 113;
            // 
            // textBox10
            // 
            this->textBox10->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox10->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox10->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox10->Location = System::Drawing::Point(311, 368);
            this->textBox10->Name = L"textBox10";
            this->textBox10->Size = System::Drawing::Size(173, 25);
            this->textBox10->TabIndex = 112;
            // 
            // textBox11
            // 
            this->textBox11->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox11->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox11->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox11->Location = System::Drawing::Point(534, 335);
            this->textBox11->Name = L"textBox11";
            this->textBox11->Size = System::Drawing::Size(173, 25);
            this->textBox11->TabIndex = 111;
            // 
            // textBox12
            // 
            this->textBox12->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox12->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox12->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox12->Location = System::Drawing::Point(534, 368);
            this->textBox12->Name = L"textBox12";
            this->textBox12->Size = System::Drawing::Size(173, 25);
            this->textBox12->TabIndex = 110;
            // 
            // textBox13
            // 
            this->textBox13->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox13->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox13->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox13->Location = System::Drawing::Point(749, 335);
            this->textBox13->Name = L"textBox13";
            this->textBox13->Size = System::Drawing::Size(173, 25);
            this->textBox13->TabIndex = 109;
            // 
            // textBox14
            // 
            this->textBox14->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox14->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox14->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox14->Location = System::Drawing::Point(749, 368);
            this->textBox14->Name = L"textBox14";
            this->textBox14->Size = System::Drawing::Size(173, 25);
            this->textBox14->TabIndex = 108;
            // 
            // textBox15
            // 
            this->textBox15->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox15->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox15->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox15->Location = System::Drawing::Point(964, 335);
            this->textBox15->Name = L"textBox15";
            this->textBox15->Size = System::Drawing::Size(173, 25);
            this->textBox15->TabIndex = 107;
            // 
            // textBox16
            // 
            this->textBox16->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox16->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox16->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox16->Location = System::Drawing::Point(964, 368);
            this->textBox16->Name = L"textBox16";
            this->textBox16->Size = System::Drawing::Size(173, 25);
            this->textBox16->TabIndex = 106;
            // 
            // label12
            // 
            this->label12->AutoSize = true;
            this->label12->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label12->ForeColor = System::Drawing::Color::MidnightBlue;
            this->label12->Location = System::Drawing::Point(70, 332);
            this->label12->Name = L"label12";
            this->label12->Size = System::Drawing::Size(201, 22);
            this->label12->TabIndex = 105;
            this->label12->Text = L"Theory Assignments";
            // 
            // label13
            // 
            this->label13->AutoSize = true;
            this->label13->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label13->Location = System::Drawing::Point(962, 306);
            this->label13->Name = L"label13";
            this->label13->Size = System::Drawing::Size(98, 17);
            this->label13->TabIndex = 104;
            this->label13->Text = L"Assignment 4";
            // 
            // label14
            // 
            this->label14->AutoSize = true;
            this->label14->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label14->Location = System::Drawing::Point(747, 306);
            this->label14->Name = L"label14";
            this->label14->Size = System::Drawing::Size(98, 17);
            this->label14->TabIndex = 103;
            this->label14->Text = L"Assignment 3";
            // 
            // label15
            // 
            this->label15->AutoSize = true;
            this->label15->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label15->Location = System::Drawing::Point(532, 306);
            this->label15->Name = L"label15";
            this->label15->Size = System::Drawing::Size(98, 17);
            this->label15->TabIndex = 102;
            this->label15->Text = L"Assignment 2";
            // 
            // label16
            // 
            this->label16->AutoSize = true;
            this->label16->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label16->Location = System::Drawing::Point(309, 306);
            this->label16->Name = L"label16";
            this->label16->Size = System::Drawing::Size(98, 17);
            this->label16->TabIndex = 101;
            this->label16->Text = L"Assignment 1";
            // 
            // textBox5
            // 
            this->textBox5->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox5->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox5->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox5->Location = System::Drawing::Point(749, 211);
            this->textBox5->Name = L"textBox5";
            this->textBox5->Size = System::Drawing::Size(173, 25);
            this->textBox5->TabIndex = 100;
            // 
            // textBox6
            // 
            this->textBox6->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox6->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox6->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox6->Location = System::Drawing::Point(749, 244);
            this->textBox6->Name = L"textBox6";
            this->textBox6->Size = System::Drawing::Size(173, 25);
            this->textBox6->TabIndex = 99;
            // 
            // textBox7
            // 
            this->textBox7->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox7->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox7->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox7->Location = System::Drawing::Point(965, 211);
            this->textBox7->Name = L"textBox7";
            this->textBox7->Size = System::Drawing::Size(173, 25);
            this->textBox7->TabIndex = 98;
            // 
            // textBox8
            // 
            this->textBox8->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox8->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox8->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox8->Location = System::Drawing::Point(965, 244);
            this->textBox8->Name = L"textBox8";
            this->textBox8->Size = System::Drawing::Size(173, 25);
            this->textBox8->TabIndex = 97;
            // 
            // textBox3
            // 
            this->textBox3->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox3->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox3->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox3->Location = System::Drawing::Point(534, 211);
            this->textBox3->Name = L"textBox3";
            this->textBox3->Size = System::Drawing::Size(173, 25);
            this->textBox3->TabIndex = 96;
            // 
            // textBox4
            // 
            this->textBox4->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox4->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox4->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox4->Location = System::Drawing::Point(534, 244);
            this->textBox4->Name = L"textBox4";
            this->textBox4->Size = System::Drawing::Size(173, 25);
            this->textBox4->TabIndex = 95;
            // 
            // textBox2
            // 
            this->textBox2->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox2->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox2->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox2->Location = System::Drawing::Point(311, 244);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(173, 25);
            this->textBox2->TabIndex = 94;
            // 
            // textBox1
            // 
            this->textBox1->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox1->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox1->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox1->Location = System::Drawing::Point(311, 211);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(173, 25);
            this->textBox1->TabIndex = 93;
            // 
            // label7
            // 
            this->label7->AutoSize = true;
            this->label7->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label7->ForeColor = System::Drawing::Color::MidnightBlue;
            this->label7->Location = System::Drawing::Point(70, 211);
            this->label7->Name = L"label7";
            this->label7->Size = System::Drawing::Size(144, 22);
            this->label7->TabIndex = 92;
            this->label7->Text = L"Theory Quizes";
            // 
            // label8
            // 
            this->label8->AutoSize = true;
            this->label8->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label8->Location = System::Drawing::Point(962, 185);
            this->label8->Name = L"label8";
            this->label8->Size = System::Drawing::Size(51, 17);
            this->label8->TabIndex = 91;
            this->label8->Text = L"Quiz 4";
            // 
            // label9
            // 
            this->label9->AutoSize = true;
            this->label9->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label9->Location = System::Drawing::Point(747, 185);
            this->label9->Name = L"label9";
            this->label9->Size = System::Drawing::Size(51, 17);
            this->label9->TabIndex = 90;
            this->label9->Text = L"Quiz 3";
            // 
            // label10
            // 
            this->label10->AutoSize = true;
            this->label10->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label10->Location = System::Drawing::Point(532, 185);
            this->label10->Name = L"label10";
            this->label10->Size = System::Drawing::Size(51, 17);
            this->label10->TabIndex = 89;
            this->label10->Text = L"Quiz 2";
            // 
            // label11
            // 
            this->label11->AutoSize = true;
            this->label11->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label11->Location = System::Drawing::Point(309, 185);
            this->label11->Name = L"label11";
            this->label11->Size = System::Drawing::Size(51, 17);
            this->label11->TabIndex = 88;
            this->label11->Text = L"Quiz 1";
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Font = (gcnew System::Drawing::Font(L"Helvetica", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label6->ForeColor = System::Drawing::Color::MidnightBlue;
            this->label6->Location = System::Drawing::Point(68, 125);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(149, 22);
            this->label6->TabIndex = 87;
            this->label6->Text = L"Course Details";
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label4->Location = System::Drawing::Point(533, 99);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(119, 17);
            this->label4->TabIndex = 84;
            this->label4->Text = L"Lab Credit Hours";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label3->Location = System::Drawing::Point(310, 96);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(141, 17);
            this->label3->TabIndex = 82;
            this->label3->Text = L"Theory Credit Hours";
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Helvetica", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label1->ForeColor = System::Drawing::Color::DarkOrchid;
            this->label1->Location = System::Drawing::Point(446, 28);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(331, 35);
            this->label1->TabIndex = 78;
            this->label1->Text = L"Course GPA Calculator";
            // 
            // label37
            // 
            this->label37->AutoSize = true;
            this->label37->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label37->ForeColor = System::Drawing::Color::Red;
            this->label37->Location = System::Drawing::Point(69, 43);
            this->label37->Name = L"label37";
            this->label37->Size = System::Drawing::Size(161, 32);
            this->label37->TabIndex = 151;
            this->label37->Text = L"* Note: Leave the spaces \r\n  empty if Not Applicable";
            // 
            // textBox33
            // 
            this->textBox33->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox33->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox33->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox33->Location = System::Drawing::Point(535, 128);
            this->textBox33->Name = L"textBox33";
            this->textBox33->Size = System::Drawing::Size(173, 25);
            this->textBox33->TabIndex = 155;
            // 
            // textBox35
            // 
            this->textBox35->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox35->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox35->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox35->Location = System::Drawing::Point(312, 125);
            this->textBox35->Name = L"textBox35";
            this->textBox35->Size = System::Drawing::Size(173, 25);
            this->textBox35->TabIndex = 153;
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label5->Location = System::Drawing::Point(746, 100);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(125, 17);
            this->label5->TabIndex = 86;
            this->label5->Text = L"Total Credit Hours";
            // 
            // textBox34
            // 
            this->textBox34->BackColor = System::Drawing::Color::GhostWhite;
            this->textBox34->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->textBox34->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->textBox34->Location = System::Drawing::Point(749, 129);
            this->textBox34->Name = L"textBox34";
            this->textBox34->Size = System::Drawing::Size(173, 25);
            this->textBox34->TabIndex = 154;
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Font = (gcnew System::Drawing::Font(L"Helvetica", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label2->Location = System::Drawing::Point(962, 100);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(92, 17);
            this->label2->TabIndex = 156;
            this->label2->Text = L"Course Type";
            this->label2->Click += gcnew System::EventHandler(this, &CourseGpa::label2_Click);
            // 
            // comboBox2
            // 
            this->comboBox2->BackColor = System::Drawing::Color::GhostWhite;
            this->comboBox2->Font = (gcnew System::Drawing::Font(L"Helvetica", 11));
            this->comboBox2->ForeColor = System::Drawing::SystemColors::GrayText;
            this->comboBox2->FormattingEnabled = true;
            this->comboBox2->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Theory Course", L"Lab Course", L"Combine Theory & Lab" });
            this->comboBox2->Location = System::Drawing::Point(964, 129);
            this->comboBox2->Name = L"comboBox2";
            this->comboBox2->Size = System::Drawing::Size(173, 25);
            this->comboBox2->TabIndex = 158;
            this->comboBox2->Text = L"Select";
            // 
            // CourseGpa
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1213, 779);
            this->Controls->Add(this->comboBox2);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->textBox33);
            this->Controls->Add(this->textBox34);
            this->Controls->Add(this->textBox35);
            this->Controls->Add(this->label37);
            this->Controls->Add(this->label35);
            this->Controls->Add(this->label36);
            this->Controls->Add(this->label33);
            this->Controls->Add(this->label34);
            this->Controls->Add(this->label31);
            this->Controls->Add(this->label32);
            this->Controls->Add(this->label29);
            this->Controls->Add(this->label30);
            this->Controls->Add(this->label28);
            this->Controls->Add(this->label25);
            this->Controls->Add(this->button1);
            this->Controls->Add(this->textBox29);
            this->Controls->Add(this->textBox30);
            this->Controls->Add(this->textBox31);
            this->Controls->Add(this->textBox32);
            this->Controls->Add(this->label26);
            this->Controls->Add(this->label27);
            this->Controls->Add(this->textBox21);
            this->Controls->Add(this->textBox22);
            this->Controls->Add(this->textBox23);
            this->Controls->Add(this->textBox24);
            this->Controls->Add(this->textBox25);
            this->Controls->Add(this->textBox26);
            this->Controls->Add(this->textBox27);
            this->Controls->Add(this->textBox28);
            this->Controls->Add(this->label20);
            this->Controls->Add(this->label21);
            this->Controls->Add(this->label22);
            this->Controls->Add(this->label23);
            this->Controls->Add(this->label24);
            this->Controls->Add(this->textBox17);
            this->Controls->Add(this->textBox18);
            this->Controls->Add(this->textBox19);
            this->Controls->Add(this->textBox20);
            this->Controls->Add(this->label17);
            this->Controls->Add(this->label18);
            this->Controls->Add(this->label19);
            this->Controls->Add(this->textBox9);
            this->Controls->Add(this->textBox10);
            this->Controls->Add(this->textBox11);
            this->Controls->Add(this->textBox12);
            this->Controls->Add(this->textBox13);
            this->Controls->Add(this->textBox14);
            this->Controls->Add(this->textBox15);
            this->Controls->Add(this->textBox16);
            this->Controls->Add(this->label12);
            this->Controls->Add(this->label13);
            this->Controls->Add(this->label14);
            this->Controls->Add(this->label15);
            this->Controls->Add(this->label16);
            this->Controls->Add(this->textBox5);
            this->Controls->Add(this->textBox6);
            this->Controls->Add(this->textBox7);
            this->Controls->Add(this->textBox8);
            this->Controls->Add(this->textBox3);
            this->Controls->Add(this->textBox4);
            this->Controls->Add(this->textBox2);
            this->Controls->Add(this->textBox1);
            this->Controls->Add(this->label7);
            this->Controls->Add(this->label8);
            this->Controls->Add(this->label9);
            this->Controls->Add(this->label10);
            this->Controls->Add(this->label11);
            this->Controls->Add(this->label6);
            this->Controls->Add(this->label5);
            this->Controls->Add(this->label4);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->label1);
            this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
            this->Name = L"CourseGpa";
            this->Text = L"Course GPA Calculator";
            this->Load += gcnew System::EventHandler(this, &CourseGpa::CourseGpa_Load);
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
    private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

        int t_crdt=0, l_crdt=0, tot_crdt=0;
        float q[8] = { 0 }, a[8] = { 0 }, l[8] = { 0 }, mo=0, mt=0, fo=0, ft=0, mlo=0, mlt=0, flo=0, flt=0;

        ////////////////////////////////      COURSE DETAILS      ////////////////////////////////////////////////////
        String^ x = comboBox2 -> SelectedItem ->ToString();
        char cortype = x[0];
        x = textBox35->Text;
        if (x != "")
            t_crdt = System::Convert::ToDouble(x);
        x = textBox33->Text;
        if (x != "")
            l_crdt = System::Convert::ToDouble(x);
        x = textBox34->Text;
        if (x != "")
            tot_crdt = System::Convert::ToDouble(x);
        tot_crdt = t_crdt + l_crdt;

        ////////////////////////////////      Theory Quizes      ////////////////////////////////////////////////////

        x = textBox1->Text;
        if (x != "")
        q[0] = System::Convert::ToDouble(x);
        x = textBox2->Text;
        if (x != "")
        q[1] = System::Convert::ToDouble(x);
        x = textBox3->Text;
        if (x != "")
        q[2] = System::Convert::ToDouble(x);
        x = textBox4->Text;
        if (x != "")
        q[3] = System::Convert::ToDouble(x);
        x = textBox5->Text;
        if (x != "")
        q[4] = System::Convert::ToDouble(x);
        x = textBox6->Text;
        if (x != "")
        q[5] = System::Convert::ToDouble(x);
        x = textBox7->Text;
        if (x != "")
        q[6] = System::Convert::ToDouble(x);
        x = textBox8->Text;
        if (x != "")
        q[7] = System::Convert::ToDouble(x);

        ////////////////////////////////      Theory Assignments      ////////////////////////////////////////////////////

        x = textBox9->Text;
        if (x != "")
        a[0] = System::Convert::ToDouble(x);
        x = textBox10->Text;
        if (x != "")
        a[1] = System::Convert::ToDouble(x);
        x = textBox11->Text;
        if (x != "")
        a[2] = System::Convert::ToDouble(x);
        x = textBox12->Text;
        if (x != "")
        a[3] = System::Convert::ToDouble(x);
        x = textBox13->Text;
        if (x != "")
        a[4] = System::Convert::ToDouble(x);
        x = textBox14->Text;
        if (x != "")
        a[5] = System::Convert::ToDouble(x);
        x = textBox15->Text;
        if (x != "")
        a[6] = System::Convert::ToDouble(x);
        x = textBox16->Text;
        if (x != "")
        a[7] = System::Convert::ToDouble(x);


        ////////////////////////////////      Lab Assignments      ////////////////////////////////////////////////////

        x = textBox21->Text;
        if (x != "")
        l[0] = System::Convert::ToDouble(x);
        x = textBox22->Text;
        if (x != "")
        l[1] = System::Convert::ToDouble(x);
        x = textBox23->Text;
        if (x != "")
        l[2] = System::Convert::ToDouble(x);
        x = textBox24->Text;
        if (x != "")
        l[3] = System::Convert::ToDouble(x);
        x = textBox25->Text;
        if (x != "")
        l[4] = System::Convert::ToDouble(x);
        x = textBox26->Text;
        if (x != "")
        l[5] = System::Convert::ToDouble(x);
        x = textBox27->Text;
        if (x != "")
        l[6] = System::Convert::ToDouble(x);
        x = textBox28->Text;
        if (x != "")
        l[7] = System::Convert::ToDouble(x);

        ////////////////////////////////      Exams      ////////////////////////////////////////////////////

        x = textBox19->Text;
        if (x != "")
        mo = System::Convert::ToDouble(x);
        x = textBox20->Text;
        if (x != "")
        mt = System::Convert::ToDouble(x);
        x = textBox17->Text;
        if (x != "")
        fo = System::Convert::ToDouble(x);
        x = textBox18->Text;
        if (x != "")
        ft = System::Convert::ToDouble(x);

        x = textBox31->Text;
        if (x != "")
        mlo = System::Convert::ToDouble(x);
        x = textBox32->Text;
        if (x != "")
        mlt = System::Convert::ToDouble(x);

        x = textBox29->Text;
        if (x != "")
        flo = System::Convert::ToDouble(x);
        x = textBox30->Text;
        if (x != "")
        flt = System::Convert::ToDouble(x);

        // -------------------------------------------------------------------------------------------------

        float quiz, q_tot=0, q_obt=0;
        for (int i = 0; i < 8; i++)
        {
            if (i % 2)
                q_tot += q[i];
            else
                q_obt += q[i];
        }
        quiz = q_obt * 15 / q_tot;

        float assign, a_tot=0, a_obt=0;
        for (int i = 0; i < 8; i++)
        {
            if (i % 2)
                a_tot += a[i];
            else
                a_obt += a[i];
        }
        assign = a_obt * 10 / a_tot;

        float mids = mo * 25 / mt;
        float finals = fo * 50 / ft;
        float theory = quiz + assign + mids + finals;

        float lassign, lob=0, lto=0;
        for (int i = 0; i < 8; i++)
        {
            if (i % 2)
                lto += l[i];
            else
                lob += l[i];
        }
        lassign = lob * 25 / lto;
        float lmids = mlo * 25 / mlt;
        float lfinals = flo * 50 / flt;
        float lab = lassign + lmids + lfinals;
        float combine = (theory * t_crdt / tot_crdt) + (lab * l_crdt / tot_crdt);

        //////////////////////////////////////////////////////////////////////////////////////

        x = System::Convert::ToString(theory);
        label28->Text = x;
        x = System::Convert::ToString(lab);
        label29->Text = x;
        x = System::Convert::ToString(combine);
        label31->Text = x;

        ////////////////////////////////////////////////////////////////////////////////////////

        String^ grade; float total;
        switch (cortype)
        {
        case 't':
            total = theory;
            break;
        case 'l':
            total = lab;
        case 'c':
            total = combine;
            break; 
        }
       
        ////////////////////////////////////////////////////////////////////////////////////////////
        float course_gpa;
        if (total >= 85)
        {
            grade = "A";
            course_gpa = 4;
        }
        else if (total >= 80)
        {
            grade = "A-";
            course_gpa = 3.66;
        }
        else if (total >= 75)
        {
            grade = "B+";
            course_gpa = 3.33;
        }
        else if (total >= 71)
        {
            grade = "B";
            course_gpa = 3.0;
        }
        else if (total >= 68)
        {
            grade = "B-";
            course_gpa = 2.66;
        }
        else if (total >= 63)
        {
            grade = "C+";
            course_gpa = 2.33;
        }
        else if (total >= 60)
        {
            grade = "C";
            course_gpa = 2.0;
        }
        else if (total >= 58)
        {
            grade = "C-";
            course_gpa = 1.66;
        }
        else if (total >= 54)
        {
            grade = "D+";
            course_gpa = 1.33;
        }
        else if (total >= 50)
        {
            grade = "D";
            course_gpa = 1.0;
        }
        else
        {
            grade = "F";
            course_gpa = 0;
        }
       
        x = System::Convert::ToString(course_gpa);
        label35->Text = x;
        label33->Text = grade;
    }
private: System::Void CourseGpa_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
