// $Id: distanceTable.cpp 1740 2007-02-26 13:53:10Z itaymay $

#include "definitions.h"
#include "distanceTable.h"
#include "logFile.h"

// dis->giveDistance() is called concurrently, so it must not modify shared state.
void giveDistanceTable(const distanceMethod* dis,
		       const sequenceContainer& sc,
		       VVdouble& res,
		       vector<string>& names,
		       const vector<MDOUBLE> * weights){
	const int numberOfSeqs = sc.numberOfSeqs();
	res.resize(numberOfSeqs);
	for (int z=0; z< numberOfSeqs;++z) res[z].resize(numberOfSeqs,0.0);

	vector<string> rowLog(numberOfSeqs);
#pragma omp parallel for schedule(dynamic)
	for (int i=0; i < numberOfSeqs;++i) {
		threadLogBuffer logBuf;
		for (int j=i+1; j < numberOfSeqs;++j) {
			res[i][j] = dis->giveDistance(sc[sc.placeToId(i)],sc[sc.placeToId(j)],weights,NULL);
			//LOG(5,<<"res["<<i<<"]["<<j<<"] ="<<res[i][j]<<endl);
		}
		rowLog[i] = logBuf.str();
	}
	for (int i=0; i < numberOfSeqs;++i) {
		if (!rowLog[i].empty()) myLog::LogFile()<<rowLog[i];
		names.push_back(sc[sc.placeToId(i)].name());
	}
}
