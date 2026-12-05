#include "mainwindow_test.hpp"
#include <QtTest>
#include <QLineEdit>
#include <QListWidget>
#include <QFile>
#include "../../src/mainwindow.hpp"

void MainWindowTest::initTestCase()
{
}

void MainWindowTest::init()
{
    QFile::remove("state.json");
}

void MainWindowTest::testInitial()
{
    MainWindow w;
    QCOMPARE(w.m_nextClientId, 1);
    QVERIFY(w.m_clients.isEmpty());
    QCOMPARE(w.m_clientsList->count(), 0);
}

void MainWindowTest::testClients()
{
    MainWindow w;
    w.m_clientNameEdit->setText("   ");
    w.onAddClient();
    QVERIFY(w.m_clients.isEmpty());

    w.m_clientNameEdit->setText("Иван");
    w.onAddClient();
    QCOMPARE(w.m_clients.size(), 1);
    QCOMPARE(w.m_clients[0].clientId, 1);
    QCOMPARE(w.m_clients[0].name, QString("Иван"));
    QCOMPARE(w.m_nextClientId, 2);

    w.m_delClientIdEdit->setText("1");
    w.onDeleteClient();
    QVERIFY(w.m_clients.isEmpty());
}

void MainWindowTest::testOrders()
{
    MainWindow w;
    w.m_clientNameEdit->setText("Пётр");
    w.onAddClient();

    w.m_orderClientIdEdit->setText("1");
    w.m_orderIdEdit->setText("10");
    w.m_productEdit->setText("Мышь");
    w.onAddOrder();
    QCOMPARE(w.m_clients[0].orders.size(), 1);
    QCOMPARE(w.m_clients[0].orders[0].orderId, 10);
    QCOMPARE(w.m_clients[0].orders[0].product, QString("Мышь"));

    w.m_delOrderIdEdit->setText("10");
    w.onDeleteOrder();
    QVERIFY(w.m_clients[0].orders.isEmpty());
}

void MainWindowTest::cleanup()
{
    QFile::remove("state.json");
}

void MainWindowTest::cleanupTestCase()
{
}
