#ifndef AVATARIMPORT_H
#define AVATARIMPORT_H

#include <QDialog>

namespace Ui {
class AvatarImport;
}

class AvatarImport : public QDialog
{
    Q_OBJECT

public:
    explicit AvatarImport(QWidget *parent = nullptr);
    ~AvatarImport();

private:
    Ui::AvatarImport *ui;
};

#endif // AVATARIMPORT_H
