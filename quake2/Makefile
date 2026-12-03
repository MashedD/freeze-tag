ifdef CONFIG_FILE
-include $(CONFIG_FILE)
endif

CC ?= cc
STRIP ?= strip

TARGET ?= gamex86_64.so
OBJDIR ?= build/$(TARGET)

CPPFLAGS ?= -D_GNU_SOURCE
CFLAGS ?= -std=gnu89 -O2 -fno-common
LDFLAGS ?= -shared
LDLIBS ?=

SOURCES := \
	freeze.c \
	g_ai.c g_chase.c g_cmds.c g_combat.c g_func.c g_items.c g_main.c \
	g_misc.c g_monster.c g_phys.c g_save.c g_spawn.c g_svcmds.c g_target.c \
	g_trigger.c g_turret.c g_utils.c g_weapon.c \
	gslog.c \
	m_actor.c m_berserk.c m_boss2.c m_boss3.c m_boss31.c m_boss32.c \
	m_brain.c m_chick.c m_flash.c m_flipper.c m_float.c m_flyer.c \
	m_gladiator.c m_gunner.c m_hover.c m_infantry.c m_insane.c m_medic.c \
	m_move.c m_mutant.c m_parasite.c m_soldier.c m_supertank.c m_tank.c \
	p_client.c p_hud.c p_trail.c p_view.c p_weapon.c \
	q_shared.c sl_packet.c stdlog.c

OBJECTS := $(SOURCES:%.c=$(OBJDIR)/%.o)

ifdef CONFIG_WINDOWS
CFLAGS += -DWIN32 -DC_ONLY
LDFLAGS += -static-libgcc
LDLIBS += -lws2_32
DLL_DEF ?= game.def
SONAME_FLAG :=
else
CFLAGS += -fPIC
LDLIBS += -lm
SONAME_FLAG := -Wl,-soname,$(TARGET)
endif

.PHONY: all clean strip

all: $(TARGET)

$(TARGET): $(OBJECTS) $(DLL_DEF)
	$(CC) $(LDFLAGS) $(SONAME_FLAG) -o $@ $(OBJECTS) $(DLL_DEF) $(LDLIBS)

$(OBJDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

strip: $(TARGET)
	$(STRIP) $(TARGET)

clean:
	rm -rf $(OBJDIR) $(TARGET)
