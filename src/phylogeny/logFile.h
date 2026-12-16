// $Id: logFile.h 6067 2009-04-14 19:12:28Z itaymay $

#ifndef ___LOG
#define ___LOG


#include <string>
#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;
			
class myLog {
public:
	static int LogLevel() { return _loglvl;}
	static ostream& LogFile(void) {
		if (_threadOut != NULL) return *_threadOut;
		if (_out == NULL) return cerr;
		return *_out;
	}

	static void setLogLvl(const int newLogLvl) {_loglvl = newLogLvl;}
	static void setLogOstream(ostream* out) {_out = out;}
	// Redirects LOG output of the calling thread only. Returns the previous redirection.
	static ostream* setThreadLogOstream(ostream* out) {ostream* prev = _threadOut; _threadOut = out; return prev;}

	// this function is problematic, because it issue a call to NEW
	// which because the function is static - cannot be deleted.
	// but, this will not effect the program, because there is only
	// 1 instance of _out and it will be released anyway in the end of the program.
	static void setLog(const string logfilename, const int loglvl);
	static void endLog(void);
	static void printArgv(int loglvl, int argc, char *argv[]) ;
private:
	static ostream* _out;
	static thread_local ostream* _threadOut;
	static int _loglvl;
	static bool _firstTime;
};

// Captures the LOG output of the current thread for its lifetime, so that
// iterations of a parallel loop can be written to the log in iteration order.
class threadLogBuffer {
public:
	threadLogBuffer() {
		_buf.copyfmt(myLog::LogFile());
		_prev = myLog::setThreadLogOstream(&_buf);
	}
	~threadLogBuffer() {myLog::setThreadLogOstream(_prev);}
	string str() const {return _buf.str();}
private:
	threadLogBuffer(const threadLogBuffer&);
	threadLogBuffer& operator=(const threadLogBuffer&);
	ostringstream _buf;
	ostream* _prev;
};

#ifdef LOG
#undef LOG
#endif
		

#define LOG(Lev, ex) { if( Lev <= myLog::LogLevel() ) myLog::LogFile() ex; }
#define LOGnOUT(Lev, ex) { if( Lev <= myLog::LogLevel() ) {myLog::LogFile() ex; cerr ex; }}
#define LOGDO(Lev, ex) { if( Lev <= myLog::LogLevel() ) ex; }


#endif



