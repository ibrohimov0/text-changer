#pragma once
#include "MyForm1.h"

namespace Ibrohimov {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	protected:
	private: System::Windows::Forms::Button^ ButtonTextFont;
	private: System::Windows::Forms::Button^ ButtonTextColor;
	private: System::Windows::Forms::Button^ ButtonBackColor;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::CheckBox^ checkBoxUnderlined;

	private: System::Windows::Forms::CheckBox^ checkBoxLined;

	private: System::Windows::Forms::CheckBox^ checkBoxCursiv;

	private: System::Windows::Forms::CheckBox^ checkBoxBold;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::RadioButton^ radioButtonBlack;



	private: System::Windows::Forms::RadioButton^ radioButtonYellow;

	private: System::Windows::Forms::RadioButton^ radioButtonGreen;

	private: System::Windows::Forms::RadioButton^ radioButtonBlue;

	private: System::Windows::Forms::RadioButton^ radioButtonRed;
	private: System::Windows::Forms::Button^ buttonNext;
	private: System::Windows::Forms::FontDialog^ fontDialog1;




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
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->ButtonTextFont = (gcnew System::Windows::Forms::Button());
			this->ButtonTextColor = (gcnew System::Windows::Forms::Button());
			this->ButtonBackColor = (gcnew System::Windows::Forms::Button());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->checkBoxUnderlined = (gcnew System::Windows::Forms::CheckBox());
			this->checkBoxLined = (gcnew System::Windows::Forms::CheckBox());
			this->checkBoxCursiv = (gcnew System::Windows::Forms::CheckBox());
			this->checkBoxBold = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->radioButtonBlack = (gcnew System::Windows::Forms::RadioButton());
			this->radioButtonYellow = (gcnew System::Windows::Forms::RadioButton());
			this->radioButtonGreen = (gcnew System::Windows::Forms::RadioButton());
			this->radioButtonBlue = (gcnew System::Windows::Forms::RadioButton());
			this->radioButtonRed = (gcnew System::Windows::Forms::RadioButton());
			this->buttonNext = (gcnew System::Windows::Forms::Button());
			this->fontDialog1 = (gcnew System::Windows::Forms::FontDialog());
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(23, 33);
			this->textBox1->MinimumSize = System::Drawing::Size(20, 20);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(646, 301);
			this->textBox1->TabIndex = 1;
			// 
			// ButtonTextFont
			// 
			this->ButtonTextFont->Cursor = System::Windows::Forms::Cursors::Hand;
			this->ButtonTextFont->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ButtonTextFont->Location = System::Drawing::Point(23, 367);
			this->ButtonTextFont->Name = L"ButtonTextFont";
			this->ButtonTextFont->Size = System::Drawing::Size(101, 28);
			this->ButtonTextFont->TabIndex = 2;
			this->ButtonTextFont->Text = L"Font";
			this->ButtonTextFont->UseVisualStyleBackColor = true;
			this->ButtonTextFont->Click += gcnew System::EventHandler(this, &MyForm::ButtonTextFont_Click);
			// 
			// ButtonTextColor
			// 
			this->ButtonTextColor->Cursor = System::Windows::Forms::Cursors::Hand;
			this->ButtonTextColor->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ButtonTextColor->Location = System::Drawing::Point(177, 367);
			this->ButtonTextColor->Name = L"ButtonTextColor";
			this->ButtonTextColor->Size = System::Drawing::Size(101, 28);
			this->ButtonTextColor->TabIndex = 3;
			this->ButtonTextColor->Text = L"Text Color";
			this->ButtonTextColor->UseVisualStyleBackColor = true;
			this->ButtonTextColor->Click += gcnew System::EventHandler(this, &MyForm::ButtonTextColor_Click);
			// 
			// ButtonBackColor
			// 
			this->ButtonBackColor->Cursor = System::Windows::Forms::Cursors::Hand;
			this->ButtonBackColor->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ButtonBackColor->Location = System::Drawing::Point(332, 367);
			this->ButtonBackColor->Name = L"ButtonBackColor";
			this->ButtonBackColor->Size = System::Drawing::Size(101, 28);
			this->ButtonBackColor->TabIndex = 4;
			this->ButtonBackColor->Text = L"Back Color";
			this->ButtonBackColor->UseVisualStyleBackColor = true;
			this->ButtonBackColor->Click += gcnew System::EventHandler(this, &MyForm::ButtonBackColor_Click);
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->checkBoxUnderlined);
			this->groupBox1->Controls->Add(this->checkBoxLined);
			this->groupBox1->Controls->Add(this->checkBoxCursiv);
			this->groupBox1->Controls->Add(this->checkBoxBold);
			this->groupBox1->Location = System::Drawing::Point(23, 429);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(255, 200);
			this->groupBox1->TabIndex = 5;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Shriftni tanlang";
			// 
			// checkBoxUnderlined
			// 
			this->checkBoxUnderlined->AutoSize = true;
			this->checkBoxUnderlined->Location = System::Drawing::Point(21, 152);
			this->checkBoxUnderlined->Name = L"checkBoxUnderlined";
			this->checkBoxUnderlined->Size = System::Drawing::Size(103, 17);
			this->checkBoxUnderlined->TabIndex = 3;
			this->checkBoxUnderlined->Text = L"Tagiga chizilgan";
			this->checkBoxUnderlined->UseVisualStyleBackColor = true;
			this->checkBoxUnderlined->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBoxUnderlined_CheckedChanged);
			// 
			// checkBoxLined
			// 
			this->checkBoxLined->AutoSize = true;
			this->checkBoxLined->Location = System::Drawing::Point(21, 109);
			this->checkBoxLined->Name = L"checkBoxLined";
			this->checkBoxLined->Size = System::Drawing::Size(100, 17);
			this->checkBoxLined->TabIndex = 2;
			this->checkBoxLined->Text = L"Ustiga chizilgan";
			this->checkBoxLined->UseVisualStyleBackColor = true;
			this->checkBoxLined->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBoxLined_CheckedChanged);
			// 
			// checkBoxCursiv
			// 
			this->checkBoxCursiv->AutoSize = true;
			this->checkBoxCursiv->Location = System::Drawing::Point(21, 75);
			this->checkBoxCursiv->Name = L"checkBoxCursiv";
			this->checkBoxCursiv->Size = System::Drawing::Size(55, 17);
			this->checkBoxCursiv->TabIndex = 1;
			this->checkBoxCursiv->Text = L"Kursiv";
			this->checkBoxCursiv->UseVisualStyleBackColor = true;
			this->checkBoxCursiv->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBoxCursiv_CheckedChanged);
			// 
			// checkBoxBold
			// 
			this->checkBoxBold->AutoSize = true;
			this->checkBoxBold->Location = System::Drawing::Point(21, 37);
			this->checkBoxBold->Name = L"checkBoxBold";
			this->checkBoxBold->Size = System::Drawing::Size(50, 17);
			this->checkBoxBold->TabIndex = 0;
			this->checkBoxBold->Text = L"Qalin";
			this->checkBoxBold->UseVisualStyleBackColor = true;
			this->checkBoxBold->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBoxBold_CheckedChanged);
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->radioButtonBlack);
			this->groupBox2->Controls->Add(this->radioButtonYellow);
			this->groupBox2->Controls->Add(this->radioButtonGreen);
			this->groupBox2->Controls->Add(this->radioButtonBlue);
			this->groupBox2->Controls->Add(this->radioButtonRed);
			this->groupBox2->Location = System::Drawing::Point(387, 429);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(275, 227);
			this->groupBox2->TabIndex = 6;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Ixtiyoriy rangni tanlang";
			// 
			// radioButtonBlack
			// 
			this->radioButtonBlack->AutoSize = true;
			this->radioButtonBlack->Location = System::Drawing::Point(20, 173);
			this->radioButtonBlack->Name = L"radioButtonBlack";
			this->radioButtonBlack->Size = System::Drawing::Size(48, 17);
			this->radioButtonBlack->TabIndex = 4;
			this->radioButtonBlack->TabStop = true;
			this->radioButtonBlack->Text = L"Qora";
			this->radioButtonBlack->UseVisualStyleBackColor = true;
			this->radioButtonBlack->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// radioButtonYellow
			// 
			this->radioButtonYellow->AutoSize = true;
			this->radioButtonYellow->Location = System::Drawing::Point(20, 141);
			this->radioButtonYellow->Name = L"radioButtonYellow";
			this->radioButtonYellow->Size = System::Drawing::Size(49, 17);
			this->radioButtonYellow->TabIndex = 3;
			this->radioButtonYellow->TabStop = true;
			this->radioButtonYellow->Text = L"Sariq";
			this->radioButtonYellow->UseVisualStyleBackColor = true;
			this->radioButtonYellow->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// radioButtonGreen
			// 
			this->radioButtonGreen->AutoSize = true;
			this->radioButtonGreen->Location = System::Drawing::Point(20, 109);
			this->radioButtonGreen->Name = L"radioButtonGreen";
			this->radioButtonGreen->Size = System::Drawing::Size(53, 17);
			this->radioButtonGreen->TabIndex = 2;
			this->radioButtonGreen->TabStop = true;
			this->radioButtonGreen->Text = L"Yashil";
			this->radioButtonGreen->UseVisualStyleBackColor = true;
			this->radioButtonGreen->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// radioButtonBlue
			// 
			this->radioButtonBlue->AutoSize = true;
			this->radioButtonBlue->Location = System::Drawing::Point(20, 75);
			this->radioButtonBlue->Name = L"radioButtonBlue";
			this->radioButtonBlue->Size = System::Drawing::Size(46, 17);
			this->radioButtonBlue->TabIndex = 1;
			this->radioButtonBlue->TabStop = true;
			this->radioButtonBlue->Text = L"Ko\'k";
			this->radioButtonBlue->UseVisualStyleBackColor = true;
			this->radioButtonBlue->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// radioButtonRed
			// 
			this->radioButtonRed->AutoSize = true;
			this->radioButtonRed->Location = System::Drawing::Point(20, 45);
			this->radioButtonRed->Name = L"radioButtonRed";
			this->radioButtonRed->Size = System::Drawing::Size(44, 17);
			this->radioButtonRed->TabIndex = 0;
			this->radioButtonRed->TabStop = true;
			this->radioButtonRed->Text = L"Qizil";
			this->radioButtonRed->UseVisualStyleBackColor = true;
			this->radioButtonRed->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// buttonNext
			// 
			this->buttonNext->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonNext->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonNext->Location = System::Drawing::Point(561, 686);
			this->buttonNext->Name = L"buttonNext";
			this->buttonNext->Size = System::Drawing::Size(101, 28);
			this->buttonNext->TabIndex = 7;
			this->buttonNext->Text = L"Keyingisi";
			this->buttonNext->UseVisualStyleBackColor = true;
			this->buttonNext->Click += gcnew System::EventHandler(this, &MyForm::buttonNext_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(703, 730);
			this->Controls->Add(this->buttonNext);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->ButtonBackColor);
			this->Controls->Add(this->ButtonTextColor);
			this->Controls->Add(this->ButtonTextFont);
			this->Controls->Add(this->textBox1);
			this->Name = L"MyForm";
			this->Text = L"Ibrohimov Abdulloh";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void ButtonTextFont_Click(System::Object^ sender, System::EventArgs^ e) {
	fontDialog1->Font = textBox1->Font;
	if (fontDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
		textBox1->Font = fontDialog1->Font;
	}	
}
private: System::Void ButtonTextColor_Click(System::Object^ sender, System::EventArgs^ e) {
	ColorDialog^ cd = gcnew ColorDialog();
	cd->Color = textBox1->ForeColor;
	if (cd->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
		textBox1->ForeColor = cd->Color;
	}
}
private: System::Void ButtonBackColor_Click(System::Object^ sender, System::EventArgs^ e) {
	ColorDialog^ cd = gcnew ColorDialog();
	cd->Color = textBox1->BackColor;
	if (cd->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
		textBox1->BackColor = cd->Color;
	}
}
private: System::Void checkBoxBold_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBoxBold->Checked) {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Bold);
	}
	else {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Regular);
	}
}
private: System::Void checkBoxCursiv_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBoxCursiv->Checked) {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Italic);
	}
	else {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Regular);
	}
}
private: System::Void checkBoxLined_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBoxLined->Checked) {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Strikeout);
	}
	else {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Regular);
	}
}
private: System::Void checkBoxUnderlined_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBoxUnderlined->Checked) {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Underline);
	}
	else {
		textBox1->Font = gcnew System::Drawing::Font(textBox1->Font->FontFamily, textBox1->Font->Size, System::Drawing::FontStyle::Regular);
	}
}
private: System::Void radioButton1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (radioButtonRed->Checked)    textBox1->ForeColor = System::Drawing::Color::Red;
	if (radioButtonBlue->Checked)   textBox1->ForeColor = System::Drawing::Color::Blue;
	if (radioButtonGreen->Checked)  textBox1->ForeColor = System::Drawing::Color::Green;
	if (radioButtonYellow->Checked) textBox1->ForeColor = System::Drawing::Color::Gold;
	if (radioButtonBlack->Checked)  textBox1->ForeColor = System::Drawing::Color::Black;
}
private: System::Void buttonNext_Click(System::Object^ sender, System::EventArgs^ e) {
	MyForm1^ f1 = gcnew MyForm1();
	f1->Show();
}
};
}
