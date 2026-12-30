# Quassel.app: the native GNUstep client (gnustep/), built on iQuassel's
# Objective-C protocol engine (quassel-for-ios/quassel-for-ios). The same
# build as gnustep/build-app.sh, with gnustep-make, so it builds where
# GNUstep apps are built from source (NextBSD's Software.app, Gershwin's
# Build.app): gmake && gmake install.

include $(GNUSTEP_MAKEFILES)/common.make

APP_NAME = Quassel

ENGINE = quassel-for-ios/quassel-for-ios
Quassel_OBJC_FILES = \
	$(ENGINE)/QuasselCoreConnection.m \
	$(ENGINE)/QVariant.m \
	$(ENGINE)/QBoolean.m \
	$(ENGINE)/SignedId.m \
	$(ENGINE)/Message.m \
	$(ENGINE)/BufferInfo.m \
	$(ENGINE)/IrcUser.m \
	$(ENGINE)/IrcChannel.m \
	$(ENGINE)/QuasselUtils.m \
	$(ENGINE)/AppState.m \
	gnustep/Core/QuasselSocket.m \
	gnustep/UI/QuasselAppDelegate.m \
	gnustep/UI/MainWindowController.m \
	gnustep/UI/BufferListController.m \
	gnustep/UI/ChatViewController.m \
	gnustep/UI/NickListController.m \
	gnustep/UI/main.m

Quassel_RESOURCE_FILES = gnustep/UI/Quassel.png
Quassel_APPLICATION_ICON = Quassel.png
Quassel_PRINCIPAL_CLASS = NSApplication

# The engine and the UI use ARC, blocks and Objective-C literals.
ADDITIONAL_OBJCFLAGS += -fobjc-arc -fblocks -Wno-format -Wno-deprecated-declarations
ADDITIONAL_INCLUDE_DIRS += -Ignustep/Shims -Ignustep/Core -Ignustep/UI -I$(ENGINE)
# libdispatch and the blocks runtime: NextBSD ships them as
# /usr/lib/system/libsystem_dispatch and libsystem_blocks.
ADDITIONAL_OBJCFLAGS += -include gnustep/Shims/CFCompat.h
ADDITIONAL_GUI_LIBS += -lgnutls -lz

# NextBSD keeps dispatch and blocks in libraries of its own.
ifneq ($(wildcard /usr/lib/system/libsystem_dispatch.so),)
 ADDITIONAL_LIB_DIRS += -L/usr/lib/system
 ADDITIONAL_GUI_LIBS += -lsystem_dispatch -lsystem_blocks
else
 ADDITIONAL_GUI_LIBS += -ldispatch
endif

include $(GNUSTEP_MAKEFILES)/application.make
