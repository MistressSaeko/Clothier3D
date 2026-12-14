#include "avatarimport.h"
#include "ui_avatarimport.h"

AvatarImport::AvatarImport(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AvatarImport)
{
    ui->setupUi(this);
}

AvatarImport::~AvatarImport()
{
    delete ui;
}
