
#include "GiaoDichFactory.h"
#include "Nap.h"
#include "Rut.h"
#include "Chuyen.h"
#include <math>
GiaoDich* GiaoDichFactory::taoNap(string magd, Vi* vi, double sotien) 
{
    if (vi == nullptr || magd.empty() || !isfinite(sotien) || sotien <= 0) return nullptr;
    return new Nap(magd, vi, sotien);
}

GiaoDich* GiaoDichFactory::taoNapTuThe(string magd, Vi* vi, double sotien, string mathe) 
{
    if (vi == nullptr || magd.empty() || !isfinite(sotien) ||
        sotien <= 0 || mathe.empty()) return nullptr;
    return new NapTuThe(magd, vi, sotien, mathe);
}

GiaoDich* GiaoDichFactory::taoRut(string magd, Vi* vi, double sotien) 
{
    if (vi == nullptr || magd.empty() || !isfinite(sotien) || sotien <= 0) return nullptr;
    return new Rut(magd, vi, sotien);
}

GiaoDich* GiaoDichFactory::taoChuyen(string magd, Vi* vinguon, Vi* vidich, double sotien) 
{
    if (vinguon == nullptr || vidich == nullptr || vinguon == vidich ||
        magd.empty() || !isfinite(sotien) || sotien <= 0) return nullptr;
    return new Chuyen(magd, vinguon, vidich, sotien);
}
