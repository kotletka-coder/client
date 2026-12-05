#include <QObject>

class MainWindowTest : public QObject
{
    Q_OBJECT

private slots:
    void initTestCase();
    void init();

    void testInitial();
    void testClients();
    void testOrders();

    void cleanup();
    void cleanupTestCase();
};
