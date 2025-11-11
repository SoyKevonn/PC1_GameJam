#pragma once
#include "Jugador.h"
#include "Tramo3Service.h"

namespace PC1GAMEJAM {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmTramo3
	/// </summary>
	public ref class FrmTramo3 : public System::Windows::Forms::Form
	{
	private:
		bool modoAutomatico;
		Jugador* jugador;
		Tramo3Service* service;
		Timer^ timer;
		int ladosFinalTramo3;
		bool avisoProgramado3;
		int ActualR;
		int ActualG;
		int ActualB;

	public:
		FrmTramo3(bool modoAuto, int ladosIniciales, int nuevoNum, int R,int G,int B)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
			modoAutomatico = modoAuto;
			ActualR = R;
			ActualG = G;
			ActualB = B;

			jugador = new Jugador(700, pnlTramo3->ClientSize.Height / 2, 80, 80, ActualR, ActualG, ActualB, modoAutomatico);
			jugador->setLados(ladosIniciales);
			jugador->setNumero(nuevoNum);
			if (modoAutomatico) {
				jugador->setDx(0);
				jugador->setDy(3);
			}
			avisoProgramado3 = false;
			service = new Tramo3Service(jugador, pnlTramo3->ClientSize.Width, pnlTramo3->ClientSize.Height);
			// Activar teclado
			this->KeyPreview = true;
			this->KeyDown += gcnew KeyEventHandler(this, &FrmTramo3::FrmTramo3_KeyDown);

			timer = gcnew Timer();
			timer->Interval = 30;
			timer->Tick += gcnew EventHandler(this, &FrmTramo3::timer_Tick);
			timer->Start();

			//temporizador
			this->avisoTimer = gcnew Timer();
			this->avisoTimer->Interval = 150;
			this->avisoTimer->Tick += gcnew EventHandler(this, &FrmTramo3::avisoTimer_Tick);

		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmTramo3()
		{
			if (components)
			{
				delete components;
			}
			if (timer) timer->Stop();
			if (jugador) delete jugador;
			if (service) delete service;
			if (avisoTimer) {
				avisoTimer->Stop();
				avisoTimer = nullptr;
			}
		}
	private: System::Windows::Forms::Panel^ panel5;
	protected:
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Panel^ panel7;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Panel^ panel8;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ lblVelocidad3;

	private: System::Windows::Forms::Label^ lblSumaAngulos3;

	private: System::Windows::Forms::Label^ lblNumero3;
		   //timer temporizador para ganar o perder
	private: System::Windows::Forms::Timer^ avisoTimer;
	private: System::Windows::Forms::Label^ lblLados3;

	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Panel^ pnlTramo3;

	private: System::Windows::Forms::Label^ lblTramo3;
	private: System::Windows::Forms::Panel^ pnlMinimapa3;

	private: System::Windows::Forms::Label^ label1;


	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->panel8 = (gcnew System::Windows::Forms::Panel());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->lblVelocidad3 = (gcnew System::Windows::Forms::Label());
			this->lblSumaAngulos3 = (gcnew System::Windows::Forms::Label());
			this->lblNumero3 = (gcnew System::Windows::Forms::Label());
			this->lblLados3 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->pnlTramo3 = (gcnew System::Windows::Forms::Panel());
			this->lblTramo3 = (gcnew System::Windows::Forms::Label());
			this->pnlMinimapa3 = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->panel5->SuspendLayout();
			this->panel6->SuspendLayout();
			this->panel7->SuspendLayout();
			this->panel8->SuspendLayout();
			this->pnlTramo3->SuspendLayout();
			this->pnlMinimapa3->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel5
			// 
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel5->Controls->Add(this->panel6);
			this->panel5->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel5->Location = System::Drawing::Point(1181, 126);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(98, 260);
			this->panel5->TabIndex = 35;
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
			this->panel7->BackColor = System::Drawing::SystemColors::Control;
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
			this->panel8->Location = System::Drawing::Point(909, 392);
			this->panel8->Name = L"panel8";
			this->panel8->Size = System::Drawing::Size(370, 65);
			this->panel8->TabIndex = 34;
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
			// lblVelocidad3
			// 
			this->lblVelocidad3->AutoSize = true;
			this->lblVelocidad3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblVelocidad3->Location = System::Drawing::Point(975, 201);
			this->lblVelocidad3->Name = L"lblVelocidad3";
			this->lblVelocidad3->Size = System::Drawing::Size(11, 16);
			this->lblVelocidad3->TabIndex = 33;
			this->lblVelocidad3->Text = L"-";
			// 
			// lblSumaAngulos3
			// 
			this->lblSumaAngulos3->AutoSize = true;
			this->lblSumaAngulos3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSumaAngulos3->Location = System::Drawing::Point(975, 185);
			this->lblSumaAngulos3->Name = L"lblSumaAngulos3";
			this->lblSumaAngulos3->Size = System::Drawing::Size(11, 16);
			this->lblSumaAngulos3->TabIndex = 32;
			this->lblSumaAngulos3->Text = L"-";
			// 
			// lblNumero3
			// 
			this->lblNumero3->AutoSize = true;
			this->lblNumero3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblNumero3->Location = System::Drawing::Point(975, 169);
			this->lblNumero3->Name = L"lblNumero3";
			this->lblNumero3->Size = System::Drawing::Size(11, 16);
			this->lblNumero3->TabIndex = 31;
			this->lblNumero3->Text = L"-";
			// 
			// lblLados3
			// 
			this->lblLados3->AutoSize = true;
			this->lblLados3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblLados3->Location = System::Drawing::Point(975, 153);
			this->lblLados3->Name = L"lblLados3";
			this->lblLados3->Size = System::Drawing::Size(11, 16);
			this->lblLados3->TabIndex = 30;
			this->lblLados3->Text = L"-";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(851, 201);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(82, 16);
			this->label13->TabIndex = 29;
			this->label13->Text = L"Velocidad:";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->Location = System::Drawing::Point(851, 185);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(72, 16);
			this->label14->TabIndex = 28;
			this->label14->Text = L"Sum.Ang:";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->Location = System::Drawing::Point(851, 169);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(65, 16);
			this->label15->TabIndex = 27;
			this->label15->Text = L"Numero:";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label16->Location = System::Drawing::Point(851, 153);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(54, 16);
			this->label16->TabIndex = 26;
			this->label16->Text = L"Lados:";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label17->Location = System::Drawing::Point(851, 2);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(74, 16);
			this->label17->TabIndex = 25;
			this->label17->Text = L"Minimapa";
			// 
			// pnlTramo3
			// 
			this->pnlTramo3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->pnlTramo3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlTramo3->Controls->Add(this->lblTramo3);
			this->pnlTramo3->Location = System::Drawing::Point(4, 2);
			this->pnlTramo3->Name = L"pnlTramo3";
			this->pnlTramo3->Size = System::Drawing::Size(841, 500);
			this->pnlTramo3->TabIndex = 24;
			// 
			// lblTramo3
			// 
			this->lblTramo3->AutoSize = true;
			this->lblTramo3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTramo3->Location = System::Drawing::Point(3, 3);
			this->lblTramo3->Name = L"lblTramo3";
			this->lblTramo3->Size = System::Drawing::Size(64, 16);
			this->lblTramo3->TabIndex = 0;
			this->lblTramo3->Text = L"Tramo 3";
			// 
			// pnlMinimapa3
			// 
			this->pnlMinimapa3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->pnlMinimapa3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlMinimapa3->Controls->Add(this->label1);
			this->pnlMinimapa3->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->pnlMinimapa3->Location = System::Drawing::Point(909, 55);
			this->pnlMinimapa3->Name = L"pnlMinimapa3";
			this->pnlMinimapa3->Size = System::Drawing::Size(370, 65);
			this->pnlMinimapa3->TabIndex = 35;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label1->Location = System::Drawing::Point(3, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(25, 16);
			this->label1->TabIndex = 14;
			this->label1->Text = L"T3";
			// 
			// FrmTramo3
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1282, 504);
			this->Controls->Add(this->pnlMinimapa3);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->panel8);
			this->Controls->Add(this->lblVelocidad3);
			this->Controls->Add(this->lblSumaAngulos3);
			this->Controls->Add(this->lblNumero3);
			this->Controls->Add(this->lblLados3);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->pnlTramo3);
			this->Name = L"FrmTramo3";
			this->Text = L"FrmTramo3";
			this->panel5->ResumeLayout(false);
			this->panel6->ResumeLayout(false);
			this->panel7->ResumeLayout(false);
			this->panel7->PerformLayout();
			this->panel8->ResumeLayout(false);
			this->panel8->PerformLayout();
			this->pnlTramo3->ResumeLayout(false);
			this->pnlTramo3->PerformLayout();
			this->pnlMinimapa3->ResumeLayout(false);
			this->pnlMinimapa3->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void timer_Tick(System::Object^ sender, System::EventArgs^ e) {
		Graphics^ canvas = pnlTramo3->CreateGraphics();
		BufferedGraphicsContext^ espacio_buffer = BufferedGraphicsManager::Current;
		BufferedGraphics^ buffer = espacio_buffer->Allocate(canvas, pnlTramo3->ClientRectangle);

		buffer->Graphics->Clear(pnlTramo3->BackColor);
		service->dibujarTodo(buffer->Graphics);
		buffer->Render(canvas);

		////datos jugador
		lblLados3->Text = Convert::ToString(jugador->getLados());
		lblNumero3->Text = Convert::ToString(jugador->getNumero());
		lblSumaAngulos3->Text = Convert::ToString(jugador->getSumaAngulos());
		lblVelocidad3->Text = "4";

		jugador->moverJugador(pnlTramo3->ClientSize.Width, pnlTramo3->ClientSize.Height);
		jugador->dibujar(canvas);

		//minimapa
		Graphics^ minimapa = pnlMinimapa3->CreateGraphics();
		minimapa->Clear(pnlMinimapa3->BackColor);

		Color colorJugador = Color::FromArgb(jugador->getR(), jugador->getG(), jugador->getB());
		SolidBrush^ brushJugador = gcnew SolidBrush(colorJugador);

		float escalaX = (float)pnlMinimapa3->Width / pnlTramo3->Width;
		float escalaY = (float)pnlMinimapa3->Height / pnlTramo3->Height;
		int posx = jugador->getX() * escalaX;
		int posy = jugador->getY() * escalaY;

		minimapa->FillEllipse(brushJugador, posx, posy, 10, 10);
		Pen^ flecha = gcnew Pen(Color::Red, 2);
		minimapa->DrawLine(flecha, posx - 5, posy + 12, posx + 15, posy + 12);

		delete flecha;
		delete minimapa;
		delete brushJugador;

		//zona de victoria cuando llega a 10 lados
		if (jugador->getLados() == 10) {
			if(!avisoProgramado3) {
				avisoProgramado3 = true;
				avisoTimer->Start();
			}

		}
		//zona de derrota si llega a tener 3 lados
		if (jugador->getLados() == 3) {
			timer->Stop();
			mostrarGameOver();
			
		}
	}
		   private: System::Void mostrarGameOver() {
			   Form^ ventana = gcnew Form();
			   ventana->Text = "GAME OVER";
			   ventana->Size = System::Drawing::Size(400, 250);
			   ventana->StartPosition = FormStartPosition::CenterScreen;
			   ventana->MaximizeBox = false;
			   ventana->MinimizeBox = false;
			   Label^ mensaje = gcnew Label();
			   mensaje->Text = "HAS PERDIDO EL SIMULADOR";
			   mensaje->Font = gcnew System::Drawing::Font("Arial", 12, FontStyle::Bold);
			   mensaje->AutoSize = false;
			   mensaje->TextAlign = ContentAlignment::MiddleCenter;
			   mensaje->Dock = DockStyle::Top;
			   mensaje->Height = 100;
			   //boton para cerrar
			   Button^ btnCerrar = gcnew Button();
			   btnCerrar->Text = "Cerrar simulador";
			   btnCerrar->Font = gcnew System::Drawing::Font("Arial", 11, FontStyle::Bold);
			   btnCerrar->Size = System::Drawing::Size(150, 50);
			   btnCerrar->Location = Point((ventana->ClientSize.Width - btnCerrar->Width) / 2, 120);
			   btnCerrar->Click += gcnew System::EventHandler(this, &FrmTramo3::btnCerrar_Click);
			   ventana->Controls->Add(mensaje);
			   ventana->Controls->Add(btnCerrar);
			   ventana->Show();
		   }
		   private: System::Void mostrarVentanaUltraFinal3() {
			   Form^ ventana = gcnew Form();
			   ventana->Text = "GG";
			   ventana->Size = System::Drawing::Size(400, 250);
			   ventana->StartPosition = FormStartPosition::CenterScreen;
			   //ventana->FormBorderStyle = FormBorderStyle::FixedDialog;
			   ventana->MaximizeBox = false;
			   ventana->MinimizeBox = false;

			   //  CALCULAR TIEMPO TOTAL 
			   time_t fin = time(nullptr);
			   Jugador::tiempoTotal = difftime(fin, Jugador::tiempoInicio);

			   Label^ mensaje = gcnew Label();
			   mensaje->Text = "LOGRASTE EL DECAGONO PERFECTO";
			   mensaje->Font = gcnew System::Drawing::Font("Arial", 12, FontStyle::Bold);
			   mensaje->AutoSize = false;
			   mensaje->TextAlign = ContentAlignment::MiddleCenter;
			   mensaje->Dock = DockStyle::Top;
			   mensaje->Height = 100;

			   //  Mostrar tiempo total de juego
			   Label^ lblTiempo = gcnew Label();
			   lblTiempo->Text = "Tiempo de juego: " + Jugador::tiempoTotal.ToString("0.00") + " segundos";
			   lblTiempo->Font = gcnew System::Drawing::Font("Consolas", 11, FontStyle::Bold);
			   lblTiempo->ForeColor = Color::Navy;
			   lblTiempo->AutoSize = false;
			   lblTiempo->TextAlign = ContentAlignment::MiddleCenter;
			   lblTiempo->Dock = DockStyle::Top;
			   lblTiempo->Height = 40;

			   //boton para cerrar
			   Button^ btnCerrar = gcnew Button();
			   btnCerrar->Text = "Cerrar simulador";
			   btnCerrar->Font = gcnew System::Drawing::Font("Arial", 11, FontStyle::Bold);
			   btnCerrar->Size = System::Drawing::Size(150, 50);
			   btnCerrar->Location = Point((ventana->ClientSize.Width - btnCerrar->Width) / 2, 150);

			   btnCerrar->Click += gcnew System::EventHandler(this, &FrmTramo3::btnCerrar_Click);

			   ventana->Controls->Add(mensaje);
			   ventana->Controls->Add(btnCerrar);
			   ventana->Controls->Add(lblTiempo);

			   ventana->Show();
		   }
private: System::Void avisoTimer_Tick(System::Object^ sender, System::EventArgs^ e) {
	avisoTimer->Stop();
	avisoProgramado3 = false;

	timer->Stop();  
	mostrarVentanaUltraFinal3();  
}
				private: System::Void btnCerrar_Click(System::Object^ sender, System::EventArgs^ e) {
					// Cerrar esta ventana
					Form^ ventana = safe_cast<Button^>(sender)->FindForm();
					ventana->Close();

					// Cerrar el Tramo 3
					this->Hide();
					this->Close();
				}
	System::Void FrmTramo3_KeyDown(System::Object^ sender, KeyEventArgs^ e)
		   {
			   if (!jugador->getAutomatico()) {
				   switch (e->KeyCode) {
				   case Keys::Up:    jugador->setDx(0);  jugador->setDy(-3); break;
				   case Keys::Down:  jugador->setDx(0);  jugador->setDy(3);  break;
				   case Keys::Left:  jugador->setDx(-3); jugador->setDy(0);  break;
				   case Keys::Right: jugador->setDx(3);  jugador->setDy(0);  break;
				   }
			   }
		   }
	};
}
