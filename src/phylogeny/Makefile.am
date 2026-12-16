# ibphylo_adir=usr/share/libphylo
# where to install the headers on the system
libphylo_adir = $(includedir)/libphylo

lib_LIBRARIES = libphylo.a libphylo_doublerep.a

# AM_CPPFLAGS = -O3 -Wno-deprecated
# -fopenmp only if $(CXX) accepts it (Apple clang does not); override with: make OPENMP_CXXFLAGS="..."
OPENMP_CXXFLAGS = `$(CXX) -fopenmp -E -x c++ /dev/null >/dev/null 2>&1 && echo -fopenmp`
AM_CXXFLAGS =  -O3 -Wno-deprecated $(OPENMP_CXXFLAGS) -I$(top_srcdir)/src 

libphylo_a_HEADERS = \
    replacementMatrixSource/mitochondriaAscidian.code \
    replacementMatrixSource/mitochondriaProtozoan.code \
    replacementMatrixSource/nuclearCiliate.code \
    replacementMatrixSource/mitochondriaEchinoderm.code \
    replacementMatrixSource/mitochondriaVertebrate.code  \
    replacementMatrixSource/nuclearEuplotid.code \
    replacementMatrixSource/mitochondriaFlatworm.code \
    replacementMatrixSource/mitochondriaYeast.code \
    replacementMatrixSource/nuclearStandard.code \
    replacementMatrixSource/mitochondriaInvertebrate.code\
    replacementMatrixSource/nuclearBlepharisma.code \
    cpREV45.dat.q \
    dayhoff.dat.q \
    jones.dat.q \
    mtREV24.dat.q \
    wag.dat.q \
    HIVb.dat.q \
    HIVw.dat.q \
    adrianCodon.dat.q \
    LG.dat.q \
    replacementMatrixSource/cpREV45.dat \
    replacementMatrixSource/dayhoff.dat \
    replacementMatrixSource/jones.dat \
    replacementMatrixSource/mtREV24.dat \
    replacementMatrixSource/wag.dat \
    getopt.h \
    errorMsg.h \
    definitions.h \
    doubleRep.h \
    ConversionUtils.h \
    sequenceContainer.h \
    sequence.h \
    alphabet.h \
    mulAlphabet.h \
    someUtil.h \
    logFile.h \
    gainLossAlphabet.h \
    pijAccelerator.h \
    replacementModel.h \
    distribution.h  \
    readTree.h \
    nucleotide.h \
    amino.h \
    geneticCodeHolder.h \
    codon.h \
    evaluateCharacterFreq.h \
    uniDistribution.h \
    generalGammaDistribution.h \
    readDatMatrix.h \
    datMatrixHolder.h \
    chebyshevAccelerator.h \
    nucJC.h \
    aaJC.h \
    gtrModel.h \
    fromQtoPt.h \
    trivialAccelerator.h \
    distanceMethod.h \
    distanceTable.h \
    nj.h \
    njConstrain.h \
    distances2Tree.h  numRec.h \
    uniformDistribution.h \
    checkcovFanctors.h \
    likelihoodComputation.h \
    computePijComponent.h \
    stochasticProcess.h \
    suffStatComponent.h \
    unObservableData.h\
    likeDist.h \
    countTableComponent.h \
    jcDistance.h \
    fastStartTree.h \
    checkcovFanctorsWithFactors.h \
    likelihoodComputationFactors.h \
    bestAlpha.h \
    gammaDistribution.h \
    siteSpecificRate.h \
    recognizeFormat.h \
    bblEM.h \
    bestGtrModelParams.h \
    tamura92.h \
    bestHKYparam.h \
    hky.h \
    bestTamura92param.h \
    talRandom.h \
    computeSubstitutionCounts.h \
    fromCountTableComponentToDistance.h \
    computeCounts.h \
    computeDownAlg.h \
    computeUpAlg.h \
    gammaUtilities.h \
    seqContainerTreeMap.h \
    treeUtil.h \
    matrixUtils.h \
    computePosteriorExpectationOfSubstitutions.h \
    computePosteriorExpectationOfSubstitutions_nonReversibleSp.h \
    multipleStochasticProcess.h \
    simulateJumps.h \
    simulateJumpsAbstract.h \
    simulateCodonsJumps.h \
    treeIt.h \
    likelihoodComputationGL.h \
    tree.h \
    bblEMProportionalEB.h \
    fromCountTableComponentToDistancePropEB.h \
    likeDistPropEB.h \
    bblLSProportionalEB.h \
    phylipFormat.h \
    maseFormat.h \
    clustalFormat.h \
    fastaFormat.h \
    phylipSequentialFormat.h \
    molphyFormat.h \
    getRandomWeights.h \
    nexusFormat.h 

libphylo_a_SOURCES = \
    $(libphylo_a_HEADERS) \
    alphabet.cpp \
    sequenceContainer.cpp \
    sequence.cpp \
    mulAlphabet.cpp \
    someUtil.cpp \
    logFile.cpp \
    gainLossAlphabet.cpp \
    pijAccelerator.cpp \
    replacementModel.cpp \
    distribution.cpp \
    readTree.cpp \
    errorMsg.cpp \
    nucleotide.cpp \
    amino.cpp \
    geneticCodeHolder.cpp \
    codon.cpp \
    doubleRep.cpp \
    evaluateCharacterFreq.cpp \
    uniDistribution.cpp \
    generalGammaDistribution.cpp \
    readDatMatrix.cpp \
    datMatrixHolder.cpp \
    chebyshevAccelerator.cpp \
    nucJC.cpp   \
    aaJC.cpp  \
    gtrModel.cpp \
    fromQtoPt.cpp \
    distanceTable.cpp \
    nj.cpp \
    njConstrain.cpp \
    numRec.cpp \
    uniformDistribution.cpp \
    computePijComponent.cpp \
    stochasticProcess.cpp \
    suffStatComponent.cpp \
    unObservableData.cpp \
    likeDist.cpp \
    countTableComponent.cpp \
    fastStartTree.cpp \
    likelihoodComputationFactors.cpp \
    bestAlpha.cpp \
    gammaDistribution.cpp \
    siteSpecificRate.cpp \
    likelihoodComputation.cpp \
    recognizeFormat.cpp  \
    bblEM.cpp \
    hky.cpp \
    bestGtrModelParams.cpp \
    tamura92.cpp \
    bestHKYparam.cpp \
    bestTamura92param.cpp \
    talRandom.cpp \
    computeSubstitutionCounts.cpp \
    fromCountTableComponentToDistance.cpp \
    computeCounts.cpp \
    computeDownAlg.cpp \
    computeUpAlg.cpp \
    computeUpAlgFactors.cpp \
    gammaUtilities.cpp \
    seqContainerTreeMap.cpp \
    treeUtil.cpp \
    matrixUtils.cpp \
    simulateCodonsJumps.cpp \
    computePosteriorExpectationOfSubstitutions.cpp \
    computePosteriorExpectationOfSubstitutions_nonReversibleSp.cpp \
    multipleStochasticProcess.cpp \
    simulateJumps.cpp \
    simulateJumpsAbstract.cpp \
    treeIt.cpp \
    likelihoodComputationGL.cpp \
    tree.cpp  \
    bblEMProportionalEB.cpp  \
    fromCountTableComponentToDistancePropEB.cpp \
    likeDistPropEB.cpp \
    bblLSProportionalEB.cpp \
    phylipFormat.cpp \
    maseFormat.cpp \
    clustalFormat.cpp \
    fastaFormat.cpp \
    phylipSequentialFormat.cpp \
    molphyFormat.cpp \
    getRandomWeights.cpp \
    nexusFormat.cpp 

# Same sources, compiled with the extended-range number type
libphylo_doublerep_a_SOURCES = $(libphylo_a_SOURCES)
libphylo_doublerep_a_CPPFLAGS = -DDOUBLEREP
