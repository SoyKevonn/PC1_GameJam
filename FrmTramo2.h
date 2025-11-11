#pragma once
#include "Jugador.h"
#include "Tramo2Service.h"
#include "FrmTramo3.h"

namespace PC1GAMEJAM {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class FrmTramo2 : public System::Windows::Forms::Form
	{
	private:
		bool modoAutomatico;
		Jugador* jugador;
		Tramo2Service* service;
		Timer^ timer;
		int ladosFinalTramo2;

	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ lblVelocidad;
	private: System::Windows::Forms::Label^ lblSumaAngulos;
	private: System::Windows::Forms::Label^ lblNumero;
	private: System::Windows::Forms::Label^ lblLados;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblMinimapa;
	private: System::Windows::Forms::Panel^ pnlTramo2;
	private: System::Windows::Forms::Label^ lblTramo1;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Panel^ panel7;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Panel^ panel8;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ lblVelocidad2;
		   //Temporizador para retrasar el aviso 1 segundo
	private: System::Windows::Forms::Timer^ avisoTimer;

	private: System::Windows::Forms::Label^ lblSumaAngulos2;

	private: System::Windows::Forms::Label^ lblNumero2;

	private: System::Windows::Forms::Label^ lblLados2;

	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Panel^ panel9;
	private: System::Windows::Forms::Label^ label9;
	private: System::ComponentModel::IContainer^ components;
	private: System::Windows::Forms::Timer^ timer2;
		   int ActualR;
		   int ActualG;
		   int ActualB;

		

	private: bool avisoProgramado2;
	public:
		FrmTramo2(bool modoAuto, int ladosIniciales, int nuevoNum, int R, int G, int B)
		{
			InitializeComponent();

			modoAutomatico = modoAuto;
			ActualR = R;
			ActualG = G;
			ActualB = B;
			jugador = new Jugador(pnlTramo2->ClientSize.Width/2, pnlTramo2->ClientSize.Height-80, 80, 80, ActualR, ActualG, ActualB, modoAutomatico);
			//ponemos datos que dejó en tramo 1
			jugador->setLados(ladosIniciales);
			jugador->setNumero(nuevoNum);
			if (modoAutomatico) {
				jugador->setDx(2);
				jugador->setDy(0);
			}
			this->avisoProgramado2 = false;
			service = new Tramo2Service(jugador, pnlTramo2->ClientSize.Width, pnlTramo2->ClientSize.Height);
			
			// Activar teclado
			this->KeyPreview = true;
			this->KeyDown += gcnew KeyEventHandler(this, &FrmTramo2::FrmTramo2_KeyDown);

			//el timer lo creamos manualmente
			timer = gcnew Timer();
			timer->Interval = 30;
			timer->Tick += gcnew EventHandler(this, &FrmTramo2::timer_Tick);
			timer->Start();


			//timer para temporizador
			avisoTimer = gcnew Timer();
			avisoTimer->Interval = 200;
			avisoTimer->Tick += gcnew EventHandler(this, &FrmTramo2::avisoTimer_Tick);
		}

	protected:
		~FrmTramo2()
		{
			if (components)
				delete components;
			if (timer) timer->Stop();
			if (jugador) delete jugador;
			if (service) delete service;
			if (avisoTimer) {
				avisoTimer->Stop();
				avisoTimer = nullptr;
			}
		}

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->lblVelocidad = (gcnew System::Windows::Forms::Label());
			this->lblSumaAngulos = (gcnew System::Windows::Forms::Label());
			this->lblNumero = (gcnew System::Windows::Forms::Label());
			this->lblLados = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lblMinimapa = (gcnew System::Windows::Forms::Label());
			this->pnlTramo2 = (gcnew System::Windows::Forms::Panel());
			this->lblTramo1 = (gcnew System::Windows::Forms::Label());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->panel8 = (gcnew System::Windows::Forms::Panel());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->lblVelocidad2 = (gcnew System::Windows::Forms::Label());
			this->lblSumaAngulos2 = (gcnew System::Windows::Forms::Label());
			this->lblNumero2 = (gcnew System::Windows::Forms::Label());
			this->lblLados2 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->panel9 = (gcnew System::Windows::Forms::Panel());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->timer2 = (gcnew System::Windows::Forms::Timer(this->components));
			this->pnlTramo2->SuspendLayout();
			this->panel5->SuspendLayout();
			this->panel6->SuspendLayout();
			this->panel7->SuspendLayout();
			this->panel8->SuspendLayout();
			this->panel9->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel2
			// 
			this->panel2->Location = System::Drawing::Point(0, 0);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(200, 100);
			this->panel2->TabIndex = 0;
			// 
			// panel3
			// 
			this->panel3->Location = System::Drawing::Point(0, 0);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(200, 100);
			this->panel3->TabIndex = 0;
			// 
			// panel4
			// 
			this->panel4->Location = System::Drawing::Point(0, 0);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(200, 100);
			this->panel4->TabIndex = 0;
			// 
			// label6
			// 
			this->label6->Location = System::Drawing::Point(0, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(100, 23);
			this->label6->TabIndex = 0;
			// 
			// panel1
			// 
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(200, 100);
			this->panel1->TabIndex = 0;
			// 
			// label5
			// 
			this->label5->Location = System::Drawing::Point(0, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(100, 23);
			this->label5->TabIndex = 0;
			// 
			// lblVelocidad
			// 
			this->lblVelocidad->Location = System::Drawing::Point(0, 0);
			this->lblVelocidad->Name = L"lblVelocidad";
			this->lblVelocidad->Size = System::Drawing::Size(100, 23);
			this->lblVelocidad->TabIndex = 0;
			// 
			// lblSumaAngulos
			// 
			this->lblSumaAngulos->Location = System::Drawing::Point(0, 0);
			this->lblSumaAngulos->Name = L"lblSumaAngulos";
			this->lblSumaAngulos->Size = System::Drawing::Size(100, 23);
			this->lblSumaAngulos->TabIndex = 0;
			// 
			// lblNumero
			// 
			this->lblNumero->Location = System::Drawing::Point(0, 0);
			this->lblNumero->Name = L"lblNumero";
			this->lblNumero->Size = System::Drawing::Size(100, 23);
			this->lblNumero->TabIndex = 0;
			// 
			// lblLados
			// 
			this->lblLados->Location = System::Drawing::Point(0, 0);
			this->lblLados->Name = L"lblLados";
			this->lblLados->Size = System::Drawing::Size(100, 23);
			this->lblLados->TabIndex = 0;
			// 
			// label4
			// 
			this->label4->Location = System::Drawing::Point(0, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(100, 23);
			this->label4->TabIndex = 0;
			// 
			// label3
			// 
			this->label3->Location = System::Drawing::Point(0, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(100, 23);
			this->label3->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->Location = System::Drawing::Point(0, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(100, 23);
			this->label2->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->Location = System::Drawing::Point(0, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(100, 23);
			this->label1->TabIndex = 0;
			// 
			// lblMinimapa
			// 
			this->lblMinimapa->Location = System::Drawing::Point(0, 0);
			this->lblMinimapa->Name = L"lblMinimapa";
			this->lblMinimapa->Size = System::Drawing::Size(100, 23);
			this->lblMinimapa->TabIndex = 0;
			// 
			// pnlTramo2
			// 
			this->pnlTramo2->BackColor = System::Drawing::Color::PaleGreen;
			this->pnlTramo2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlTramo2->Controls->Add(this->lblTramo1);
			this->pnlTramo2->Location = System::Drawing::Point(1, 1);
			this->pnlTramo2->Name = L"pnlTramo2";
			this->pnlTramo2->Size = System::Drawing::Size(841, 500);
			this->pnlTramo2->TabIndex = 12;
			// 
			// lblTramo1
			// 
			this->lblTramo1->AutoSize = true;
			this->lblTramo1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTramo1->Location = System::Drawing::Point(3, 3);
			this->lblTramo1->Name = L"lblTramo1";
			this->lblTramo1->Size = System::Drawing::Size(64, 16);
			this->lblTramo1->TabIndex = 0;
			this->lblTramo1->Text = L"Tramo 2";
			// 
			// panel5
			// 
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel5->Controls->Add(this->panel6);
			this->panel5->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel5->Location = System::Drawing::Point(1178, 125);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(98, 260);
			this->panel5->TabIndex = 23;
			// 
			// panel6
			// 
			this->panel6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel6->Controls->Add(this->panel7);
			this->panel6->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel6->Location = System::Drawing::Point(-1, -1);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(98, 260);
			this->panel6->TabIndex = 12;
			// 
			// panel7
			// 
			this->panel7->BackColor = System::Drawing::Color::PaleGreen;
			this->panel7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel7->Controls->Add(this->label7);
			this->panel7->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel7->Location = System::Drawing::Point(-1, -1);
			this->panel7->Name = L"panel7";
			this->panel7->Size = System::Drawing::Size(98, 260);
			this->panel7->TabIndex = 13;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label7->Location = System::Drawing::Point(3, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(25, 16);
			this->label7->TabIndex = 15;
			this->label7->Text = L"T2";
			// 
			// panel8
			// 
			this->panel8->BackColor = System::Drawing::SystemColors::Control;
			this->panel8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel8->Controls->Add(this->label8);
			this->panel8->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel8->Location = System::Drawing::Point(906, 391);
			this->panel8->Name = L"panel8";
			this->panel8->Size = System::Drawing::Size(370, 65);
			this->panel8->TabIndex = 22;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label8->Location = System::Drawing::Point(3, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(25, 16);
			this->label8->TabIndex = 14;
			this->label8->Text = L"T1";
			// 
			// lblVelocidad2
			// 
			this->lblVelocidad2->AutoSize = true;
			this->lblVelocidad2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblVelocidad2->Location = System::Drawing::Point(972, 200);
			this->lblVelocidad2->Name = L"lblVelocidad2";
			this->lblVelocidad2->Size = System::Drawing::Size(11, 16);
			this->lblVelocidad2->TabIndex = 21;
			this->lblVelocidad2->Text = L"-";
			// 
			// lblSumaAngulos2
			// 
			this->lblSumaAngulos2->AutoSize = true;
			this->lblSumaAngulos2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSumaAngulos2->Location = System::Drawing::Point(972, 184);
			this->lblSumaAngulos2->Name = L"lblSumaAngulos2";
			this->lblSumaAngulos2->Size = System::Drawing::Size(11, 16);
			this->lblSumaAngulos2->TabIndex = 20;
			this->lblSumaAngulos2->Text = L"-";
			// 
			// lblNumero2
			// 
			this->lblNumero2->AutoSize = true;
			this->lblNumero2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblNumero2->Location = System::Drawing::Point(972, 168);
			this->lblNumero2->Name = L"lblNumero2";
			this->lblNumero2->Size = System::Drawing::Size(11, 16);
			this->lblNumero2->TabIndex = 19;
			this->lblNumero2->Text = L"-";
			// 
			// lblLados2
			// 
			this->lblLados2->AutoSize = true;
			this->lblLados2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblLados2->Location = System::Drawing::Point(972, 152);
			this->lblLados2->Name = L"lblLados2";
			this->lblLados2->Size = System::Drawing::Size(11, 16);
			this->lblLados2->TabIndex = 18;
			this->lblLados2->Text = L"-";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(848, 200);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(82, 16);
			this->label13->TabIndex = 17;
			this->label13->Text = L"Velocidad:";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->Location = System::Drawing::Point(848, 184);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(72, 16);
			this->label14->TabIndex = 16;
			this->label14->Text = L"Sum.Ang:";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->Location = System::Drawing::Point(848, 168);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(65, 16);
			this->label15->TabIndex = 15;
			this->label15->Text = L"Numero:";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label16->Location = System::Drawing::Point(848, 152);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(54, 16);
			this->label16->TabIndex = 14;
			this->label16->Text = L"Lados:";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label17->Location = System::Drawing::Point(848, 1);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(74, 16);
			this->label17->TabIndex = 13;
			this->label17->Text = L"Minimapa";
			// 
			// panel9
			// 
			this->panel9->BackColor = System::Drawing::SystemColors::Control;
			this->panel9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel9->Controls->Add(this->label9);
			this->panel9->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel9->Location = System::Drawing::Point(906, 54);
			this->panel9->Name = L"panel9";
			this->panel9->Size = System::Drawing::Size(370, 65);
			this->panel9->TabIndex = 35;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label9->Location = System::Drawing::Point(3, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(25, 16);
			this->label9->TabIndex = 14;
			this->label9->Text = L"T3";
			// 
			// FrmTramo2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1282, 504);
			this->Controls->Add(this->panel9);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->panel8);
			this->Controls->Add(this->lblVelocidad2);
			this->Controls->Add(this->lblSumaAngulos2);
			this->Controls->Add(this->lblNumero2);
			this->Controls->Add(this->lblLados2);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->pnlTramo2);
			this->Name = L"FrmTramo2";
			this->Text = L"Tramo 2 - PoliDash Runner";
			this->pnlTramo2->ResumeLayout(false);
			this->pnlTramo2->PerformLayout();
			this->panel5->ResumeLayout(false);
			this->panel6->ResumeLayout(false);
			this->panel7->ResumeLayout(false);
			this->panel7->PerformLayout();
			this->panel8->ResumeLayout(false);
			this->panel8->PerformLayout();
			this->panel9->ResumeLayout(false);
			this->panel9->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// ================== LÓGICA DEL JUEGO ==================
	private:
		System::Void timer_Tick(System::Object^ sender, System::EventArgs^ e)
		{
			Graphics^ canvas = pnlTramo2->CreateGraphics();
			BufferedGraphicsContext^ espacio_buffer = BufferedGraphicsManager::Current;
			BufferedGraphics^ buffer = espacio_buffer->Allocate(canvas, pnlTramo2->ClientRectangle);

			buffer->Graphics->Clear(pnlTramo2->BackColor);
			//service dibujar todo del tramo aqui
			service->dibujarTodo(buffer->Graphics);
			buffer->Render(canvas);
			//datos
			lblLados2->Text = jugador->getLados().ToString();
			lblNumero2->Text = jugador->getNumero().ToString();
			lblSumaAngulos2->Text = jugador->getSumaAngulos().ToString();
			lblVelocidad2->Text = "3"; 

			// Mover según modo
			jugador->moverJugador(pnlTramo2->ClientSize.Width, pnlTramo2->ClientSize.Height);
			jugador->dibujar(canvas);

			//MiniMapa
			Graphics^ minimapa = panel7->CreateGraphics();
			minimapa->Clear(panel7->BackColor);

			Color colorJugador = Color::FromArgb(jugador->getR(), jugador->getG(), jugador->getB());
			SolidBrush^ brushJugador = gcnew SolidBrush(colorJugador);

			// Escalas proporcionales para X e Y
			float escalaX = (float)panel7->Width / pnlTramo2->Width;
			float escalaY = (float)panel7->Height / pnlTramo2->Height;

			// Coordenadas reales del jugador, mapeadas al minimapa
			int posx = jugador->getX() * escalaX;
			int posy = jugador->getY() * escalaY;

			// Dibujar jugador en el minimapa
			minimapa->FillEllipse(brushJugador, posx, posy, 10, 10);

			// Flecha de orientación
			Pen^ flecha = gcnew Pen(Color::Red, 2);
			minimapa->DrawLine(flecha, posx - 5, posy + 12, posx + 15, posy + 12);

			
			delete flecha;
			delete minimapa;
			delete brushJugador;

			if (jugador->getLados() == 7) {
				if (!avisoProgramado2) {
					avisoProgramado2 = true;
					avisoTimer->Start(); 
				}
			}
		}
		private: System::Void avisoTimer_Tick(System::Object^ sender, System::EventArgs^ e) {

			avisoTimer->Stop();
			avisoProgramado2 = false;

			// ahora sí pausamos el juego y mostramos la ventana final
			timer->Stop();  // Detiene el juego
			mostrarVentanaFinal2();  // Llama al método de felicitación
		}
		private: System::Void mostrarVentanaFinal2() {
			Form^ ventana = gcnew Form();
			ventana->Text = "Aviso";
			ventana->Size = System::Drawing::Size(400, 250);
			ventana->StartPosition = FormStartPosition::CenterScreen;
			//ventana->FormBorderStyle = FormBorderStyle::FixedDialog;
			ventana->MaximizeBox = false;
			ventana->MinimizeBox = false;

			// Etiqueta de mensaje
			Label^ mensaje = gcnew Label();
			mensaje->Text = "FELICIDADES POR TERMINAR EL TRAMO 2";
			mensaje->Font = gcnew System::Drawing::Font("Arial", 12, FontStyle::Bold);
			mensaje->AutoSize = false;
			mensaje->TextAlign = ContentAlignment::MiddleCenter;
			mensaje->Dock = DockStyle::Top;
			mensaje->Height = 100;

			// Botón para ir al tramo 3
			Button^ btnIrTramo3 = gcnew Button();
			btnIrTramo3->Text = "Ir al Tramo 3";
			btnIrTramo3->Font = gcnew System::Drawing::Font("Arial", 11, FontStyle::Bold);
			btnIrTramo3->Size = System::Drawing::Size(150, 50);
			btnIrTramo3->Location = Point((ventana->ClientSize.Width - btnIrTramo3->Width) / 2, 120);

			// Evento del botón
			btnIrTramo3->Click += gcnew System::EventHandler(this, &FrmTramo2::btnIrTramo3_Click);

			// Guardar el número de lados actuales en una variable global temporal
			ladosFinalTramo2 = jugador->getLados();
			

			// Agregar controles a la ventana
			ventana->Controls->Add(mensaje);
			ventana->Controls->Add(btnIrTramo3);

			ventana->Show();
		}
		private: System::Void btnIrTramo3_Click(System::Object^ sender, System::EventArgs^ e) {
			// Cerrar esta ventana
			Form^ ventana = safe_cast<Button^>(sender)->FindForm();
			ventana->Close();

			// Cerrar el Tramo 1
			this->Hide();

			FrmTramo3^ tramo3 = gcnew FrmTramo3(modoAutomatico, ladosFinalTramo2, jugador->getNumero(),ActualR,ActualG,ActualB);
			tramo3->ShowDialog();

			this->Close();
		}
		// Movimiento manual con flechas
		System::Void FrmTramo2_KeyDown(System::Object^ sender, KeyEventArgs^ e)
		{
			if (!jugador->getAutomatico()) {
				switch (e->KeyCode) {
				case Keys::Up:    jugador->setDx(0);  jugador->setDy(-2); break;
				case Keys::Down:  jugador->setDx(0);  jugador->setDy(2);  break;
				case Keys::Left:  jugador->setDx(-2); jugador->setDy(0);  break;
				case Keys::Right: jugador->setDx(2);  jugador->setDy(0);  break;
				}
			}
		}
	};
}
