#pragma once
#include <string>
#include <vector>

struct Element {
    std::string name;
    std::string symbol;
    int atomicNumber;
    double atomicMass;
    int period;
    int group;
    std::string category; // e.g., "alkali metal", "noble gas"
    std::string electronConfiguration;
    double electronegativity;
    double atomicRadius; // in pm
    double meltingPoint; // in K
    double boilingPoint; // in K
    double density; // in g/cm^3
    int oxidationStates; // can be expanded to a vector if needed
    std::string phase; // "solid", "liquid", "gas"
    std::string discoveryYear;
    std::string discoveredBy;

    Element(
        const std::string& name,
        const std::string& symbol,
        int atomicNumber,
        double atomicMass,
        int period,
        int group,
        const std::string& category,
        const std::string& electronConfiguration,
        double electronegativity,
        double atomicRadius,
        double meltingPoint,
        double boilingPoint,
        double density,
        int oxidationStates,
        const std::string& phase,
        const std::string& discoveryYear,
        const std::string& discoveredBy
    )
        : name(name),
          symbol(symbol),
          atomicNumber(atomicNumber),
          atomicMass(atomicMass),
          period(period),
          group(group),
          category(category),
          electronConfiguration(electronConfiguration),
          electronegativity(electronegativity),
          atomicRadius(atomicRadius),
          meltingPoint(meltingPoint),
          boilingPoint(boilingPoint),
          density(density),
          oxidationStates(oxidationStates),
          phase(phase),
          discoveryYear(discoveryYear),
          discoveredBy(discoveredBy)
    {}
};

static const std::vector<Element> periodicTable = {
    // Period 1
    Element("Hydrogen", "H", 1, 1.008, 1, 1, "nonmetal", "1s1", 2.20, 53, 13.99, 20.271, 0.00008988, 1, "gas", "1766", "Henry Cavendish"),
    Element("Helium", "He", 2, 4.002602, 1, 18, "noble gas", "1s2", 0.0, 31, 0.95, 4.222, 0.0001785, 0, "gas", "1895", "Pierre Janssen"),

    // Period 2
    Element("Lithium", "Li", 3, 6.94, 2, 1, "alkali metal", "[He] 2s1", 0.98, 167, 453.65, 1603, 0.534, 1, "solid", "1817", "Johan August Arfvedson"),
    Element("Beryllium", "Be", 4, 9.0122, 2, 2, "alkaline earth metal", "[He] 2s2", 1.57, 112, 1560, 2742, 1.85, 2, "solid", "1798", "Louis Nicolas Vauquelin"),
    Element("Boron", "B", 5, 10.81, 2, 13, "metalloid", "[He] 2s2 2p1", 2.04, 87, 2349, 4200, 2.34, 3, "solid", "1808", "Joseph Louis Gay-Lussac"),
    Element("Carbon", "C", 6, 12.011, 2, 14, "nonmetal", "[He] 2s2 2p2", 2.55, 67, 3823, 4300, 2.267, 4, "solid", "ancient", "unknown"),
    Element("Nitrogen", "N", 7, 14.007, 2, 15, "nonmetal", "[He] 2s2 2p3", 3.04, 56, 63.15, 77.355, 0.0012506, -3, "gas", "1772", "Daniel Rutherford"),
    Element("Oxygen", "O", 8, 15.999, 2, 16, "nonmetal", "[He] 2s2 2p4", 3.44, 48, 54.36, 90.188, 0.001429, -2, "gas", "1774", "Joseph Priestley"),
    Element("Fluorine", "F", 9, 18.998, 2, 17, "halogen", "[He] 2s2 2p5", 3.98, 42, 53.48, 85.03, 0.001696, -1, "gas", "1886", "Henri Moissan"),
    Element("Neon", "Ne", 10, 20.180, 2, 18, "noble gas", "[He] 2s2 2p6", 0.0, 38, 24.56, 27.104, 0.0008999, 0, "gas", "1898", "Morris Travers"),

    // Period 3
    Element("Sodium", "Na", 11, 22.990, 3, 1, "alkali metal", "[Ne] 3s1", 0.93, 190, 370.944, 1156.090, 0.971, 1, "solid", "1807", "Humphry Davy"),
    Element("Magnesium", "Mg", 12, 24.305, 3, 2, "alkaline earth metal", "[Ne] 3s2", 1.31, 145, 923, 1363, 1.738, 2, "solid", "1755", "Joseph Black"),
    Element("Aluminum", "Al", 13, 26.982, 3, 13, "post-transition metal", "[Ne] 3s2 3p1", 1.61, 118, 933.47, 2792, 2.698, 3, "solid", "1825", "Hans Christian Ørsted"),
    Element("Silicon", "Si", 14, 28.085, 3, 14, "metalloid", "[Ne] 3s2 3p2", 1.90, 111, 1687, 3538, 2.3296, 4, "solid", "1824", "Jöns Jacob Berzelius"),
    Element("Phosphorus", "P", 15, 30.974, 3, 15, "nonmetal", "[Ne] 3s2 3p3", 2.19, 98, 317.30, 553.65, 1.82, -3, "solid", "1669", "Hennig Brand"),
    Element("Sulfur", "S", 16, 32.06, 3, 16, "nonmetal", "[Ne] 3s2 3p4", 2.58, 88, 388.36, 717.87, 2.067, -2, "solid", "ancient", "unknown"),
    Element("Chlorine", "Cl", 17, 35.45, 3, 17, "halogen", "[Ne] 3s2 3p5", 3.16, 79, 171.6, 239.11, 0.003214, -1, "gas", "1774", "Carl Wilhelm Scheele"),
    Element("Argon", "Ar", 18, 39.948, 3, 18, "noble gas", "[Ne] 3s2 3p6", 0.0, 71, 83.80, 87.30, 0.0017837, 0, "gas", "1894", "Lord Rayleigh"),

    // Period 4
    Element("Potassium", "K", 19, 39.098, 4, 1, "alkali metal", "[Ar] 4s1", 0.82, 243, 336.53, 1032, 0.862, 1, "solid", "1807", "Humphry Davy"),
    Element("Calcium", "Ca", 20, 40.078, 4, 2, "alkaline earth metal", "[Ar] 4s2", 1.00, 194, 1115, 1757, 1.54, 2, "solid", "1808", "Humphry Davy"),
    Element("Scandium", "Sc", 21, 44.956, 4, 3, "transition metal", "[Ar] 3d1 4s2", 1.36, 184, 1814, 3109, 2.989, 3, "solid", "1879", "Lars Fredrik Nilson"),
    Element("Titanium", "Ti", 22, 47.867, 4, 4, "transition metal", "[Ar] 3d2 4s2", 1.54, 176, 1941, 3560, 4.54, 4, "solid", "1791", "William Gregor"),
    Element("Vanadium", "V", 23, 50.942, 4, 5, "transition metal", "[Ar] 3d3 4s2", 1.63, 171, 2183, 3680, 6.11, 5, "solid", "1801", "Andrés Manuel del Río"),
    Element("Chromium", "Cr", 24, 51.996, 4, 6, "transition metal", "[Ar] 3d5 4s1", 1.66, 166, 2180, 2944, 7.15, 6, "solid", "1797", "Louis Nicolas Vauquelin"),
    Element("Manganese", "Mn", 25, 54.938, 4, 7, "transition metal", "[Ar] 3d5 4s2", 1.55, 161, 1519, 2334, 7.44, 7, "solid", "1774", "Johan Gottlieb Gahn"),
    Element("Iron", "Fe", 26, 55.845, 4, 8, "transition metal", "[Ar] 3d6 4s2", 1.83, 156, 1811, 3134, 7.874, 6, "solid", "ancient", "unknown"),
    Element("Cobalt", "Co", 27, 58.933, 4, 9, "transition metal", "[Ar] 3d7 4s2", 1.88, 152, 1768, 3200, 8.86, 3, "solid", "1735", "Georg Brandt"),
    Element("Nickel", "Ni", 28, 58.693, 4, 10, "transition metal", "[Ar] 3d8 4s2", 1.91, 149, 1728, 3186, 8.912, 2, "solid", "1751", "Axel Fredrik Cronstedt"),
    Element("Copper", "Cu", 29, 63.546, 4, 11, "transition metal", "[Ar] 3d10 4s1", 1.90, 145, 1357.77, 2835, 8.96, 2, "solid", "ancient", "unknown"),
    Element("Zinc", "Zn", 30, 65.38, 4, 12, "post-transition metal", "[Ar] 3d10 4s2", 1.65, 142, 692.68, 1180, 7.134, 2, "solid", "ancient", "unknown"),
    Element("Gallium", "Ga", 31, 69.723, 4, 13, "post-transition metal", "[Ar] 3d10 4s2 4p1", 1.81, 136, 302.9146, 2477, 5.907, 3, "solid", "1875", "Paul-Émile Lecoq de Boisbaudran"),
    Element("Germanium", "Ge", 32, 72.630, 4, 14, "metalloid", "[Ar] 3d10 4s2 4p2", 2.01, 125, 1211.40, 3106, 5.323, 4, "solid", "1886", "Clemens Winkler"),
    Element("Arsenic", "As", 33, 74.922, 4, 15, "metalloid", "[Ar] 3d10 4s2 4p3", 2.18, 114, 1090, 887, 5.776, -3, "solid", "ancient", "unknown"),
    Element("Selenium", "Se", 34, 78.971, 4, 16, "nonmetal", "[Ar] 3d10 4s2 4p4", 2.55, 103, 494, 958, 4.809, -2, "solid", "1817", "Jöns Jacob Berzelius"),
    Element("Bromine", "Br", 35, 79.904, 4, 17, "halogen", "[Ar] 3d10 4s2 4p5", 2.96, 94, 265.8, 332.0, 3.1028, -1, "liquid", "1826", "Antoine Jérôme Balard"),
    Element("Krypton", "Kr", 36, 83.798, 4, 18, "noble gas", "[Ar] 3d10 4s2 4p6", 3.00, 88, 115.78, 119.93, 0.003733, 0, "gas", "1898", "William Ramsay"),

    // Period 5
    Element("Rubidium", "Rb", 37, 85.468, 5, 1, "alkali metal", "[Kr] 5s1", 0.82, 265, 312.46, 961, 1.532, 1, "solid", "1861", "Robert Bunsen"),
    Element("Strontium", "Sr", 38, 87.62, 5, 2, "alkaline earth metal", "[Kr] 5s2", 0.95, 219, 1050, 1655, 2.64, 2, "solid", "1790", "Adair Crawford"),
    Element("Yttrium", "Y", 39, 88.906, 5, 3, "transition metal", "[Kr] 4d1 5s2", 1.22, 212, 1799, 3609, 4.469, 3, "solid", "1794", "Johan Gadolin"),
    Element("Zirconium", "Zr", 40, 91.224, 5, 4, "transition metal", "[Kr] 4d2 5s2", 1.33, 206, 2128, 4682, 6.506, 4, "solid", "1789", "Martin Heinrich Klaproth"),
    Element("Niobium", "Nb", 41, 92.906, 5, 5, "transition metal", "[Kr] 4d4 5s1", 1.6, 198, 2750, 5017, 8.57, 5, "solid", "1801", "Charles Hatchett"),
    Element("Molybdenum", "Mo", 42, 95.95, 5, 6, "transition metal", "[Kr] 4d5 5s1", 2.16, 190, 2896, 4912, 10.28, 6, "solid", "1778", "Carl Wilhelm Scheele"),
    Element("Technetium", "Tc", 43, 98, 5, 7, "transition metal", "[Kr] 4d5 5s2", 1.9, 183, 2430, 4538, 11.5, 7, "solid", "1937", "Carlo Perrier"),
    Element("Ruthenium", "Ru", 44, 101.07, 5, 8, "transition metal", "[Kr] 4d7 5s1", 2.2, 178, 2607, 4423, 12.37, 8, "solid", "1844", "Karl Ernst Claus"),
    Element("Rhodium", "Rh", 45, 102.91, 5, 9, "transition metal", "[Kr] 4d8 5s1", 2.28, 173, 2237, 3968, 12.41, 3, "solid", "1803", "William Hyde Wollaston"),
    Element("Palladium", "Pd", 46, 106.42, 5, 10, "transition metal", "[Kr] 4d10", 2.20, 169, 1828.05, 3236, 12.02, 2, "solid", "1803", "William Hyde Wollaston"),
    Element("Silver", "Ag", 47, 107.87, 5, 11, "transition metal", "[Kr] 4d10 5s1", 1.93, 165, 1234.93, 2435, 10.49, 1, "solid", "ancient", "unknown"),
    Element("Cadmium", "Cd", 48, 112.41, 5, 12, "post-transition metal", "[Kr] 4d10 5s2", 1.69, 161, 594.22, 1040, 8.65, 2, "solid", "1817", "Friedrich Stromeyer"),
    Element("Indium", "In", 49, 114.82, 5, 13, "post-transition metal", "[Kr] 4d10 5s2 5p1", 1.78, 156, 429.75, 2345, 7.31, 3, "solid", "1863", "Ferdinand Reich"),
    Element("Tin", "Sn", 50, 118.71, 5, 14, "post-transition metal", "[Kr] 4d10 5s2 5p2", 1.96, 145, 505.08, 2875, 7.287, 4, "solid", "ancient", "unknown"),
    Element("Antimony", "Sb", 51, 121.76, 5, 15, "metalloid", "[Kr] 4d10 5s2 5p3", 2.05, 133, 903.78, 1860, 6.685, -3, "solid", "ancient", "unknown"),
    Element("Tellurium", "Te", 52, 127.60, 5, 16, "metalloid", "[Kr] 4d10 5s2 5p4", 2.1, 123, 722.66, 1261, 6.24, -2, "solid", "1782", "Franz-Joseph Müller von Reichenstein"),
    Element("Iodine", "I", 53, 126.90, 5, 17, "halogen", "[Kr] 4d10 5s2 5p5", 2.66, 115, 386.85, 457.4, 4.933, -1, "solid", "1811", "Bernard Courtois"),
    Element("Xenon", "Xe", 54, 131.29, 5, 18, "noble gas", "[Kr] 4d10 5s2 5p6", 2.60, 108, 161.36, 165.03, 0.005887, 0, "gas", "1898", "William Ramsay"),

    // Period 6
    Element("Cesium", "Cs", 55, 132.91, 6, 1, "alkali metal", "[Xe] 6s1", 0.79, 298, 301.59, 944, 1.93, 1, "solid", "1860", "Robert Bunsen"),
    Element("Barium", "Ba", 56, 137.33, 6, 2, "alkaline earth metal", "[Xe] 6s2", 0.89, 253, 1000, 2170, 3.594, 2, "solid", "1808", "Humphry Davy"),
    // Lanthanides
    Element("Lanthanum", "La", 57, 138.91, 6, 3, "lanthanide", "[Xe] 5d1 6s2", 1.10, 195, 1193, 3737, 6.145, 3, "solid", "1839", "Carl Gustaf Mosander"),
    Element("Cerium", "Ce", 58, 140.12, 6, 3, "lanthanide", "[Xe] 4f1 5d1 6s2", 1.12, 185, 1068, 3716, 6.770, 4, "solid", "1803", "Martin Heinrich Klaproth"),
    Element("Praseodymium", "Pr", 59, 140.91, 6, 3, "lanthanide", "[Xe] 4f3 6s2", 1.13, 247, 1208, 3793, 6.773, 3, "solid", "1885", "Carl Auer von Welsbach"),
    Element("Neodymium", "Nd", 60, 144.24, 6, 3, "lanthanide", "[Xe] 4f4 6s2", 1.14, 206, 1297, 3347, 7.007, 3, "solid", "1885", "Carl Auer von Welsbach"),
    Element("Promethium", "Pm", 61, 145, 6, 3, "lanthanide", "[Xe] 4f5 6s2", 0.0, 205, 1315, 3273, 7.26, 3, "solid", "1945", "Jacob A. Marinsky"),
    Element("Samarium", "Sm", 62, 150.36, 6, 3, "lanthanide", "[Xe] 4f6 6s2", 1.17, 238, 1345, 2067, 7.52, 3, "solid", "1879", "Lecoq de Boisbaudran"),
    Element("Europium", "Eu", 63, 151.96, 6, 3, "lanthanide", "[Xe] 4f7 6s2", 1.2, 231, 1099, 1802, 5.243, 3, "solid", "1901", "Eugène-Anatole Demarçay"),
    Element("Gadolinium", "Gd", 64, 157.25, 6, 3, "lanthanide", "[Xe] 4f7 5d1 6s2", 1.20, 233, 1585, 3546, 7.90, 3, "solid", "1880", "Jean Charles Galissard de Marignac"),
    Element("Terbium", "Tb", 65, 158.93, 6, 3, "lanthanide", "[Xe] 4f9 6s2", 1.2, 225, 1629, 3503, 8.23, 3, "solid", "1843", "Carl Gustaf Mosander"),
    Element("Dysprosium", "Dy", 66, 162.50, 6, 3, "lanthanide", "[Xe] 4f10 6s2", 1.22, 228, 1680, 2840, 8.55, 3, "solid", "1886", "Paul Émile Lecoq de Boisbaudran"),
    Element("Holmium", "Ho", 67, 164.93, 6, 3, "lanthanide", "[Xe] 4f11 6s2", 1.23, 226, 1734, 2993, 8.795, 3, "solid", "1878", "Per Teodor Cleve"),
    Element("Erbium", "Er", 68, 167.26, 6, 3, "lanthanide", "[Xe] 4f12 6s2", 1.24, 226, 1802, 3141, 9.066, 3, "solid", "1842", "Carl Gustaf Mosander"),
    Element("Thulium", "Tm", 69, 168.93, 6, 3, "lanthanide", "[Xe] 4f13 6s2", 1.25, 222, 1818, 2223, 9.321, 3, "solid", "1879", "Per Teodor Cleve"),
    Element("Ytterbium", "Yb", 70, 173.05, 6, 3, "lanthanide", "[Xe] 4f14 6s2", 1.1, 222, 1097, 1469, 6.965, 3, "solid", "1878", "Jean Charles Galissard de Marignac"),
    Element("Lutetium", "Lu", 71, 174.97, 6, 3, "lanthanide", "[Xe] 4f14 5d1 6s2", 1.27, 217, 1925, 3675, 9.841, 3, "solid", "1907", "Georges Urbain"),
    // End Lanthanides
    Element("Hafnium", "Hf", 72, 178.49, 6, 4, "transition metal", "[Xe] 4f14 5d2 6s2", 1.3, 208, 2506, 4876, 13.31, 4, "solid", "1923", "Dirk Coster"),
    Element("Tantalum", "Ta", 73, 180.95, 6, 5, "transition metal", "[Xe] 4f14 5d3 6s2", 1.5, 200, 3290, 5731, 16.654, 5, "solid", "1802", "Anders Gustaf Ekeberg"),
    Element("Tungsten", "W", 74, 183.84, 6, 6, "transition metal", "[Xe] 4f14 5d4 6s2", 2.36, 193, 3695, 5828, 19.25, 6, "solid", "1783", "Juan José Elhuyar"),
    Element("Rhenium", "Re", 75, 186.21, 6, 7, "transition metal", "[Xe] 4f14 5d5 6s2", 1.9, 188, 3459, 5869, 21.02, 7, "solid", "1925", "Walter Noddack"),
    Element("Osmium", "Os", 76, 190.23, 6, 8, "transition metal", "[Xe] 4f14 5d6 6s2", 2.2, 185, 3306, 5285, 22.59, 8, "solid", "1803", "Smithson Tennant"),
    Element("Iridium", "Ir", 77, 192.22, 6, 9, "transition metal", "[Xe] 4f14 5d7 6s2", 2.20, 180, 2719, 4701, 22.56, 6, "solid", "1803", "Smithson Tennant"),
    Element("Platinum", "Pt", 78, 195.08, 6, 10, "transition metal", "[Xe] 4f14 5d9 6s1", 2.28, 177, 2041.4, 4098, 21.45, 4, "solid", "1735", "Antonio de Ulloa"),
    Element("Gold", "Au", 79, 196.97, 6, 11, "transition metal", "[Xe] 4f14 5d10 6s1", 2.54, 174, 1337.33, 3129, 19.32, 3, "solid", "ancient", "unknown"),
    Element("Mercury", "Hg", 80, 200.59, 6, 12, "post-transition metal", "[Xe] 4f14 5d10 6s2", 2.00, 171, 234.32, 629.88, 13.534, 2, "liquid", "ancient", "unknown"),
    Element("Thallium", "Tl", 81, 204.38, 6, 13, "post-transition metal", "[Xe] 4f14 5d10 6s2 6p1", 1.62, 156, 577, 1746, 11.85, 3, "solid", "1861", "William Crookes"),
    Element("Lead", "Pb", 82, 207.2, 6, 14, "post-transition metal", "[Xe] 4f14 5d10 6s2 6p2", 2.33, 154, 600.61, 2022, 11.34, 4, "solid", "ancient", "unknown"),
    Element("Bismuth", "Bi", 83, 208.98, 6, 15, "post-transition metal", "[Xe] 4f14 5d10 6s2 6p3", 2.02, 143, 544.7, 1837, 9.78, 3, "solid", "ancient", "unknown"),
    Element("Polonium", "Po", 84, 209, 6, 16, "post-transition metal", "[Xe] 4f14 5d10 6s2 6p4", 2.0, 135, 527, 1235, 9.196, 2, "solid", "1898", "Marie Curie"),
    Element("Astatine", "At", 85, 210, 6, 17, "halogen", "[Xe] 4f14 5d10 6s2 6p5", 2.2, 127, 575, 610, 7, -1, "solid", "1940", "Dale R. Corson"),
    Element("Radon", "Rn", 86, 222, 6, 18, "noble gas", "[Xe] 4f14 5d10 6s2 6p6", 2.2, 120, 202, 211.3, 0.00973, 0, "gas", "1900", "Friedrich Ernst Dorn"),

    // Period 7
    Element("Francium", "Fr", 87, 223, 7, 1, "alkali metal", "[Rn] 7s1", 0.7, 348, 300, 950, 1.87, 1, "solid", "1939", "Marguerite Perey"),
    Element("Radium", "Ra", 88, 226, 7, 2, "alkaline earth metal", "[Rn] 7s2", 0.9, 283, 973, 2010, 5.5, 2, "solid", "1898", "Marie Curie"),
    // Actinides
    Element("Actinium", "Ac", 89, 227, 7, 3, "actinide", "[Rn] 6d1 7s2", 1.1, 195, 1323, 3471, 10.07, 3, "solid", "1899", "Friedrich Oskar Giesel"),
    Element("Thorium", "Th", 90, 232.04, 7, 3, "actinide", "[Rn] 6d2 7s2", 1.3, 180, 2023, 5061, 11.72, 4, "solid", "1828", "Jöns Jacob Berzelius"),
    Element("Protactinium", "Pa", 91, 231.04, 7, 3, "actinide", "[Rn] 5f2 6d1 7s2", 1.5, 180, 1841, 4300, 15.37, 5, "solid", "1913", "Oswald Helmuth Göhring"),
    Element("Uranium", "U", 92, 238.03, 7, 3, "actinide", "[Rn] 5f3 6d1 7s2", 1.38, 175, 1405.3, 4404, 18.95, 6, "solid", "1789", "Martin Heinrich Klaproth"),
    Element("Neptunium", "Np", 93, 237, 7, 3, "actinide", "[Rn] 5f4 6d1 7s2", 1.36, 175, 917, 4273, 20.45, 5, "solid", "1940", "Edwin McMillan"),
    Element("Plutonium", "Pu", 94, 244, 7, 3, "actinide", "[Rn] 5f6 7s2", 1.28, 159, 912.5, 3505, 19.86, 4, "solid", "1940", "Glenn T. Seaborg"),
    Element("Americium", "Am", 95, 243, 7, 3, "actinide", "[Rn] 5f7 7s2", 1.13, 173, 1449, 2880, 13.67, 3, "solid", "1944", "Glenn T. Seaborg"),
    Element("Curium", "Cm", 96, 247, 7, 3, "actinide", "[Rn] 5f7 6d1 7s2", 1.28, 174, 1613, 3383, 13.51, 3, "solid", "1944", "Glenn T. Seaborg"),
    Element("Berkelium", "Bk", 97, 247, 7, 3, "actinide", "[Rn] 5f9 7s2", 1.3, 170, 1259, 2900, 14.78, 3, "solid", "1949", "Stanley G. Thompson"),
    Element("Californium", "Cf", 98, 251, 7, 3, "actinide", "[Rn] 5f10 7s2", 1.3, 186, 1173, 1743, 15.1, 3, "solid", "1950", "Stanley G. Thompson"),
    Element("Einsteinium", "Es", 99, 252, 7, 3, "actinide", "[Rn] 5f11 7s2", 1.3, 186, 1133, 1269, 8.84, 3, "solid", "1952", "Albert Ghiorso"),
    Element("Fermium", "Fm", 100, 257, 7, 3, "actinide", "[Rn] 5f12 7s2", 1.3, 186, 1800, 0, 9.7, 3, "solid", "1952", "Albert Ghiorso"),
    Element("Mendelevium", "Md", 101, 258, 7, 3, "actinide", "[Rn] 5f13 7s2", 1.3, 186, 1100, 0, 10.3, 3, "solid", "1955", "Albert Ghiorso"),
    Element("Nobelium", "No", 102, 259, 7, 3, "actinide", "[Rn] 5f14 7s2", 1.3, 186, 1100, 0, 9.9, 2, "solid", "1958", "Albert Ghiorso"),
    Element("Lawrencium", "Lr", 103, 266, 7, 3, "actinide", "[Rn] 5f14 7s2 7p1", 1.3, 186, 1900, 0, 15.6, 3, "solid", "1961", "Albert Ghiorso"),
    // End Actinides
    Element("Rutherfordium", "Rf", 104, 267, 7, 4, "transition metal", "[Rn] 5f14 6d2 7s2", 0.0, 157, 2400, 0, 23.2, 4, "solid", "1969", "Georgy Flerov"),
    Element("Dubnium", "Db", 105, 270, 7, 5, "transition metal", "[Rn] 5f14 6d3 7s2", 0.0, 149, 0, 0, 29.3, 5, "solid", "1967", "Georgy Flerov"),
    Element("Seaborgium", "Sg", 106, 271, 7, 6, "transition metal", "[Rn] 5f14 6d4 7s2", 0.0, 143, 0, 0, 35.0, 6, "solid", "1974", "Albert Ghiorso"),
    Element("Bohrium", "Bh", 107, 270, 7, 7, "transition metal", "[Rn] 5f14 6d5 7s2", 0.0, 141, 0, 0, 37.1, 7, "solid", "1981", "Peter Armbruster"),
    Element("Hassium", "Hs", 108, 277, 7, 8, "transition metal", "[Rn] 5f14 6d6 7s2", 0.0, 134, 0, 0, 40.7, 8, "solid", "1984", "Peter Armbruster"),
    Element("Meitnerium", "Mt", 109, 278, 7, 9, "unknown", "[Rn] 5f14 6d7 7s2", 0.0, 129, 0, 0, 0, 0, "unknown", "1982", "Peter Armbruster"),
    Element("Darmstadtium", "Ds", 110, 281, 7, 10, "unknown", "[Rn] 5f14 6d9 7s1", 0.0, 128, 0, 0, 0, 0, "unknown", "1994", "Sigurd Hofmann"),
    Element("Roentgenium", "Rg", 111, 282, 7, 11, "unknown", "[Rn] 5f14 6d10 7s1", 0.0, 121, 0, 0, 0, 0, "unknown", "1994", "Sigurd Hofmann"),
    Element("Copernicium", "Cn", 112, 285, 7, 12, "post-transition metal", "[Rn] 5f14 6d10 7s2", 0.0, 122, 0, 0, 14.0, 2, "unknown", "1996", "Sigurd Hofmann"),
    Element("Nihonium", "Nh", 113, 286, 7, 13, "unknown", "[Rn] 5f14 6d10 7s2 7p1", 0.0, 136, 0, 0, 16.0, 1, "unknown", "2004", "Riken"),
    Element("Flerovium", "Fl", 114, 289, 7, 14, "post-transition metal", "[Rn] 5f14 6d10 7s2 7p2", 0.0, 143, 0, 0, 14.0, 2, "unknown", "2012", "Joint Institute for Nuclear Research"),
    Element("Moscovium", "Mc", 115, 290, 7, 15, "unknown", "[Rn] 5f14 6d10 7s2 7p3", 0.0, 162, 0, 0, 13.5, 1, "unknown", "2015", "Joint Institute for Nuclear Research"),
    Element("Livermorium", "Lv", 116, 293, 7, 16, "post-transition metal", "[Rn] 5f14 6d10 7s2 7p4", 0.0, 175, 0, 0, 12.9, 2, "unknown", "2012", "Joint Institute for Nuclear Research"),
    Element("Tennessine", "Ts", 117, 294, 7, 17, "unknown", "[Rn] 5f14 6d10 7s2 7p5", 0.0, 165, 0, 0, 7.2, -1, "unknown", "2010", "Joint Institute for Nuclear Research"),
    Element("Oganesson", "Og", 118, 294, 7, 18, "noble gas", "[Rn] 5f14 6d10 7s2 7p6", 0.0, 157, 0, 0, 4.9, 0, "unknown", "2006", "Joint Institute for Nuclear Research")
};

