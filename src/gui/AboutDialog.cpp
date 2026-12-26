/*
 *  Copyright (C) SGSS (https://github.com/English-Hub1/SGSS-Keys-Vault)
 *
 *  This program is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation, either version 2 or (at your option)
 *  version 3 of the License.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "AboutDialog.h"
#include "ui_AboutDialog.h"

#include "config-keepassx.h"
#include "core/Tools.h"
#include "crypto/Crypto.h"
#include "gui/Icons.h"

#include <QClipboard>

static const QString aboutMaintainers = R"(
<p><ul>
    <li><strong>SGSS</strong> &amp; Walusimbi Leon (<a href="https://www.github.com/Walusimbi-Leon">GitHub</a>)</li>
    <li>Email: <a href="mailto:walusimbileon2@gmail.com">walusimbileon2@gmail.com</a></li>
    <li>Donate / Support SGSS: <a href="https://donate-to-sgss.pages.dev/">https://donate-to-sgss.pages.dev/</a></li>
</ul></p>
)";

static const QString aboutContributors = R"(
<style>ul { list-style: disk; margin-left: 12px; -qt-list-indent: 0; }</style>
<h3>Connect &amp; Support SGSS:</h3>
<ul>
    <li><strong>Donate / Support Developer:</strong> <a href="https://donate-to-sgss.pages.dev/">https://donate-to-sgss.pages.dev/</a></li>
    <li><strong>Amazon Author Page:</strong> <a href="https://www.amazon.com/author/walusimbileon">https://www.amazon.com/author/walusimbileon</a></li>
    <li><strong>GitHub:</strong> <a href="https://www.github.com/Walusimbi-Leon">https://www.github.com/Walusimbi-Leon</a></li>
    <li><strong>LinkedIn:</strong> <a href="https://www.linkedin.com/in/walusimbileon">https://www.linkedin.com/in/walusimbileon</a></li>
    <li><strong>SGSS on LinkedIn:</strong> <a href="https://www.linkedin.com/company/sgss-org">https://www.linkedin.com/company/sgss-org</a></li>
    <li><strong>Join the community on Discord:</strong> <a href="https://discord.gg/sRdgEJmDwp">https://discord.gg/sRdgEJmDwp</a></li>
    <li><strong>Email:</strong> <a href="mailto:walusimbileon2@gmail.com">walusimbileon2@gmail.com</a></li>
</ul>
)";

AboutDialog::AboutDialog(QWidget* parent)
    : QDialog(parent)
    , m_ui(new Ui::AboutDialog())
{
    m_ui->setupUi(this);

    resize(minimumSize());
    setWindowFlags(Qt::Sheet);
    setWindowFlags(windowFlags() & ~Qt::WindowContextHelpButtonHint);

    m_ui->nameLabel->setText(m_ui->nameLabel->text().replace("${VERSION}", KEEPASSXC_VERSION));
    QFont nameLabelFont = m_ui->nameLabel->font();
    nameLabelFont.setPointSize(nameLabelFont.pointSize() + 4);
    m_ui->nameLabel->setFont(nameLabelFont);

    m_ui->iconLabel->setPixmap(icons()->applicationIcon().pixmap(48));

    QString debugInfo = Tools::debugInfo().append("\n").append(Crypto::debugInfo());
    m_ui->debugInfo->setPlainText(debugInfo);

    m_ui->maintainers->setText(aboutMaintainers);
    m_ui->contributors->setText(aboutContributors);

    setAttribute(Qt::WA_DeleteOnClose);
    connect(m_ui->buttonBox, SIGNAL(rejected()), SLOT(close()));
    connect(m_ui->copyToClipboard, SIGNAL(clicked()), SLOT(copyToClipboard()));

    m_ui->buttonBox->button(QDialogButtonBox::Close)->setDefault(true);
}

AboutDialog::~AboutDialog() = default;

void AboutDialog::copyToClipboard()
{
    QClipboard* clipboard = QApplication::clipboard();
    clipboard->setText(m_ui->debugInfo->toPlainText());
}
