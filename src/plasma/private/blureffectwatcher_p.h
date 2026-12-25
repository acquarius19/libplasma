/*
    SPDX-FileCopyrightText: 2011 Marco Martin <mart@kde.org>

    SPDX-License-Identifier: LGPL-2.0-or-later
*/

#ifndef ContrastEffectWatcher_P_H
#define ContrastEffectWatcher_P_H

#include <QGuiApplication>
#include <QObject>

#if PLASMA_WITH_WAYLAND
#include <memory>
#endif

namespace Plasma
{
#if PLASMA_WITH_WAYLAND
class BackgroundEffectManager;
#endif

class BlurEffectWatcher : public QObject
{
    Q_OBJECT

public:
    explicit BlurEffectWatcher(QObject *parent = nullptr);
    ~BlurEffectWatcher();
    bool isEffectActive() const;

protected:
Q_SIGNALS:
    void effectChanged(bool on);

private:
#if PLASMA_WITH_WAYLAND
    std::unique_ptr<BackgroundEffectManager> m_backgroundEffectManager;
    bool m_effectActive = false;
#endif
};

} // namespace Plasma

#endif
