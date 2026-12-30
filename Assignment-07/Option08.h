#pragma once
#include "BinomialTreeModel02.h"
#include "BinLattice02.h"

namespace fre {
    class Option {
        protected:
            int N;
        private:
            Option() : N(0) {}
            Option(const Option& o) : N(o.N) {}
        public:
            Option(int N_) : N(N_) {}
            virtual ~Option() = 0;

            virtual double Payoff(double z) const = 0;
            int GetN() const { return N; }
    };

    class Call : public Option {
        private:
            double K;
        public:
            Call(int N_, double K_) : Option(N_), K(K_) {}
            ~Call() {}

            double Payoff(double z) const;
    };

    class Put : public Option {
        private:
            double K;
        public:
            Put(int N_, double K_) : Option(N_), K(K_) {}
            ~Put() {}

            double Payoff(double z) const;
    };

    class OptionCalculation {
        private:
            Option *pOption;
            OptionCalculation() : pOption(0) {}
            OptionCalculation(const OptionCalculation& optionCalculation) : pOption(optionCalculation.pOption) {}
        public:
            OptionCalculation(Option *pOption_) : pOption(pOption_) {}
            ~OptionCalculation() {}

            void UpdateOption(Option* pOption_) { pOption= pOption_; }
            double PriceByCRR(const BinomialTreeModel& Model);
            // double PriceByCRR(const BinomialTreeModel& Model, BinLattice<double>& PriceTree, BinLattice<double>& X, BinLattice<double>& Y);
            double PriceBySnell(const BinomialTreeModel& Model,BinLattice<double>& PriceTree, BinLattice<bool>& StoppingTree);
    };
}