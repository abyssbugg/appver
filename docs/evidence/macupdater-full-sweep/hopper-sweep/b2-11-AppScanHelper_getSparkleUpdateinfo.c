// selector: +[AppScanHelper getSparkleUpdateinfo:]
// procedure: {"status": "resolved", "address": "0x1000cb610", "name": "+[AppScanHelper getSparkleUpdateinfo:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r0 = [arg2 retain];
    r19 = r0;
    r0 = [r0 configFileEntry];
    r0 = [r0 retain];
    r20 = r0;
    r21 = [[r0 feedURL] retain];
    [r20 release];
    r20 = [SparkleFeedParser alloc];
    r22 = [[r19 configFileEntry] retain];
    [r19 release];
    r19 = [[r22 shouldUseCustomUserAgentForFeed] retain];
    r20 = [r20 initWithFeedURL:r21 userAgent:r19];
    [r19 release];
    [r22 release];
    [r21 release];
    r0 = [r20 autorelease];
    return r0;

