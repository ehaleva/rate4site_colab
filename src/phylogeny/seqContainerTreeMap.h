// $Id: seqContainerTreeMap.h 8985 2010-11-16 19:56:20Z cohenofi $

#ifndef ___SEQUENCE_CONTAINER_TREE_MAP
#define ___SEQUENCE_CONTAINER_TREE_MAP
#include "definitions.h"
#include "tree.h"
#include "treeIt.h"
#include "sequenceContainer.h"
#include <unordered_map>

void checkThatNamesInTreeAreSameAsNamesInSequenceContainer(const tree& et,const sequenceContainer & sc, bool bLeavesOnly = true);
void intersectNamesInTreeAndSequenceContainer(tree& et,sequenceContainer & sc, bool bLeavesOnly= true);

void getLeavesSequences(const sequenceContainer& sc, const tree& tr, sequenceContainer& sc_leaves);

class seqContainerTreeMap {
public:
	explicit seqContainerTreeMap(const sequenceContainer& sc,
								const tree& et) {
		checkThatNamesInTreeAreSameAsNamesInSequenceContainer(et,sc);
		unordered_map<string,int> name2id;
		name2id.reserve(sc.numberOfSeqs());
		for (sequenceContainer::constTaxaIterator it=sc.constTaxaBegin(); it != sc.constTaxaEnd(); ++it)
			name2id.emplace(it->name(), it->id()); // keeps the first occurrence, like sequenceContainer::getId
		_V.resize(et.getNodesNum());
		treeIterTopDownConst tit(et);
		for (tree::nodeP myN = tit.first();myN!=tit.end(); myN = tit.next()) {
			if (myN->isInternal()) {
				_V[myN->id()] = -1;
			} else {
				unordered_map<string,int>::const_iterator f = name2id.find(myN->name());
				_V[myN->id()] = (f == name2id.end()) ? -1 : f->second;
			}
		}
	}
	int seqIdOfNodeI(const int nodeID) const {
		return _V[nodeID];
	}

private:
	vector<int> _V;// _V[i] is the sequenceId of node I.
};

#endif
