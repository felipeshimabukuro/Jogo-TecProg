#include "Proj_ratao.h"
#include "Proj_top.h"
#include "Gerenciador_colisao.h"

namespace Escavadores_intrepidos {
	namespace Entidades {
		using namespace Gerenciadores;

		Proj_ratao::Proj_ratao(float vX, float vY, short int direcao) :
			Projetil(vX, vY, direcao),
			fragmentos(3)
		{
			vely = 0.0f;
			srand(time(NULL));
			setFragmentos(rand() % 2 + 3);

			corpo.setSize(sf::Vector2f(28.0f, 28.0f));
			corpo.setPosition(x, y);
			setTextura("terra", getTam());
			sprite.setPosition(x, y);
		}

		Proj_ratao::~Proj_ratao()
		{
		}

		void Proj_ratao::setFragmentos(int frag)
		{
			fragmentos = frag;
		}

		const int Proj_ratao::getFragmentos() const
		{
			return fragmentos;
		}

		void Proj_ratao::colisao(Entidade* ent, sf::Vector2f ds)
		{
			if (ent)
			{
				//mudar para o novo ///////////////////////////////////////////////////
				Gerenciador_colisao* pGC = Gerenciador_colisao::getGerenciadorColisao();
				if (!pGC)
					return;

				float spawnX = x + getTam().x / 2.0f;
				float spawnY = y - 15.0f;

				for (int i = 0; i < fragmentos; i++)
				{
					short int lado;
					if (i % 2 == 0)
					{
						lado = -1;
					}
					else
					{
						lado = 1;
					}

					if (i >= 2)
					{
						lado *= i;
					}

					Projetil* proj = new Proj_top(lado, spawnX, spawnY);
					if (proj)
					{
						proj->setVelX(1.5f * lado);
						pGC->adicionarProjetil(proj);
					}
				}
			}
		}

		void Proj_ratao::salvarDataBuffer()
		{
			Projetil::salvarDataBuffer();
			buffer << fragmentos;
		}

		void Proj_ratao::salvar()
		{
			buffer.str(""); // Limpa dados de saves anteriores no buffer
			buffer.clear();

			salvarDataBuffer();
		}

		string Proj_ratao::getArquivoSave() const
		{
			return "saves/projBoss.txt";
		}
	}
}