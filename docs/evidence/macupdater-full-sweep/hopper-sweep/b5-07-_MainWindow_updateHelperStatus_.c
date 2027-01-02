// input: -[MainWindow updateHelperStatus:]
// procedure: {"status": "resolved", "address": "0x1000405d0", "name": "-[MainWindow updateHelperStatus:]"}
// evidence: ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422

    r0 = [self installHelperToolButton];
    r0 = [r0 retain];
    r21 = r0;
    [r0 setHidden:0x1];
    [r21 release];
    r0 = [self installHelperToolButtonForFDA];
    r0 = [r0 retain];
    r21 = r0;
    [r0 setHidden:0x1];
    [r21 release];
    r21 = [[@"Status: Pending…" localized] retain];
    r0 = [self privilegedHelperToolStatus];
    r0 = [r0 retain];
    r22 = r0;
    [r0 setStringValue:r21];
    [r22 release];
    [r21 release];
    var_50 = *__NSConcreteStackBlock;
    _dispatch_async_back(&var_50);
    return;

