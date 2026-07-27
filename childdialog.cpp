#include "childdialog.h"
#include "ui_childdialog.h"

ChildDialog::ChildDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ChildDialog)
{
    ui->setupUi(this);
    connect(ui->showMainWindow, &QPushButton::clicked,this, &ChildDialog::showMainWindow);
}

ChildDialog::~ChildDialog()
{
    delete ui;
}

void ChildDialog::showMainWindow()
{
    qDebug()<<"show main window"<<Qt::endl;
    this->hide();
    emit showMainSig();
}
