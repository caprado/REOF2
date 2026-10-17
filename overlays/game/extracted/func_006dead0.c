void func_006dead0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006dead0: addiu $sp, $sp, -0x30
    v1 = 0x199;                                                 // 0x006dead4: addiu $v1, $zero, 0x199
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006dead8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006deadc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006deae0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006deae4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006deae8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6deeb4;                          // 0x006deaec: beq $a0, $v1, 0x6deeb4
    FPU_F20 = FPU_F12;                                          // 0x006deaf0: mov.s $f20, $f12
    v1 = 0x196;                                                 // 0x006deaf4: addiu $v1, $zero, 0x196
    if (a0 == v1) goto label_0x6dee9c;                          // 0x006deaf8: beq $a0, $v1, 0x6dee9c
    a1 = s0;                                                    // 0x006deafc: move $a1, $s0
    v1 = 0x195;                                                 // 0x006deb00: addiu $v1, $zero, 0x195
    if (a0 == v1) goto label_0x6dee84;                          // 0x006deb04: beq $a0, $v1, 0x6dee84
    a1 = s0;                                                    // 0x006deb08: move $a1, $s0
    v1 = 0x194;                                                 // 0x006deb0c: addiu $v1, $zero, 0x194
    if (a0 == v1) goto label_0x6dee6c;                          // 0x006deb10: beq $a0, $v1, 0x6dee6c
    a1 = s0;                                                    // 0x006deb14: move $a1, $s0
    v1 = 0x193;                                                 // 0x006deb18: addiu $v1, $zero, 0x193
    if (a0 == v1) goto label_0x6dee54;                          // 0x006deb1c: beq $a0, $v1, 0x6dee54
    a1 = s0;                                                    // 0x006deb20: move $a1, $s0
    v1 = 0x192;                                                 // 0x006deb24: addiu $v1, $zero, 0x192
    if (a0 == v1) goto label_0x6dee3c;                          // 0x006deb28: beq $a0, $v1, 0x6dee3c
    a1 = s0;                                                    // 0x006deb2c: move $a1, $s0
    v1 = 0x191;                                                 // 0x006deb30: addiu $v1, $zero, 0x191
    if (a0 == v1) goto label_0x6dee24;                          // 0x006deb34: beq $a0, $v1, 0x6dee24
    a1 = s0;                                                    // 0x006deb38: move $a1, $s0
    v1 = 0x190;                                                 // 0x006deb3c: addiu $v1, $zero, 0x190
    if (a0 == v1) goto label_0x6dee0c;                          // 0x006deb40: beq $a0, $v1, 0x6dee0c
    a1 = s0;                                                    // 0x006deb44: move $a1, $s0
    v1 = 0x141;                                                 // 0x006deb48: addiu $v1, $zero, 0x141
    if (a0 == v1) goto label_0x6deda8;                          // 0x006deb4c: beq $a0, $v1, 0x6deda8
    v1 = 0x140;                                                 // 0x006deb50: addiu $v1, $zero, 0x140
    if (a0 == v1) goto label_0x6dec9c;                          // 0x006deb54: beq $a0, $v1, 0x6dec9c
    /* nop */                                                   // 0x006deb58: nop 
    v1 = 0x137;                                                 // 0x006deb5c: addiu $v1, $zero, 0x137
    if (a0 == v1) goto label_0x6dec68;                          // 0x006deb60: beq $a0, $v1, 0x6dec68
    v1 = 0x136;                                                 // 0x006deb64: addiu $v1, $zero, 0x136
    if (a0 == v1) goto label_0x6dec34;                          // 0x006deb68: beq $a0, $v1, 0x6dec34
    /* nop */                                                   // 0x006deb6c: nop 
    v1 = 0xcb;                                                  // 0x006deb70: addiu $v1, $zero, 0xcb
    if (a0 == v1) goto label_0x6dec00;                          // 0x006deb74: beq $a0, $v1, 0x6dec00
    v1 = 0xd3;                                                  // 0x006deb78: addiu $v1, $zero, 0xd3
    if (a0 == v1) goto label_0x6debcc;                          // 0x006deb7c: beq $a0, $v1, 0x6debcc
    /* nop */                                                   // 0x006deb80: nop 
    v1 = 0xd2;                                                  // 0x006deb84: addiu $v1, $zero, 0xd2
    if (a0 == v1) goto label_0x6deb98;                          // 0x006deb88: beq $a0, $v1, 0x6deb98
    /* nop */                                                   // 0x006deb8c: nop 
    goto label_0x6deefc;                                        // 0x006deb90: b 0x6deefc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006deb94: ld $ra, 0x20($sp)
label_0x6deb98:
    a0 = 0x38;                                                  // 0x006deb98: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x006deb9c: move $a1, $s0
    a2 = 0;                                                     // 0x006deba0: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006deba4: jal 0x57d840
    a3 = 1;                                                     // 0x006deba8: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x006debac: move $a1, $s0
    a0 = 0x60;                                                  // 0x006debb0: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x006debb4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006debb8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006debbc: jal 0x57d840
    a3 = 1;                                                     // 0x006debc0: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006debc4: b 0x6deef8
    /* nop */                                                   // 0x006debc8: nop 
label_0x6debcc:
    a0 = 0x18;                                                  // 0x006debcc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x006debd0: move $a1, $s0
    a2 = 0;                                                     // 0x006debd4: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006debd8: jal 0x57d840
    a3 = 1;                                                     // 0x006debdc: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x006debe0: move $a1, $s0
    a0 = 0x2a;                                                  // 0x006debe4: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x006debe8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006debec: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006debf0: jal 0x57d840
    a3 = 1;                                                     // 0x006debf4: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006debf8: b 0x6deef8
    /* nop */                                                   // 0x006debfc: nop 
label_0x6dec00:
    a0 = 0x14;                                                  // 0x006dec00: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006dec04: move $a1, $s0
    a2 = 0;                                                     // 0x006dec08: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006dec0c: jal 0x57dc40
    a3 = 0x6e;                                                  // 0x006dec10: addiu $a3, $zero, 0x6e
    a1 = s0;                                                    // 0x006dec14: move $a1, $s0
    a0 = 0x16;                                                  // 0x006dec18: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x006dec1c: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006dec20: addiu $a2, $zero, 7
    func_0057d840();  // 57d840                                 // 0x006dec24: jal 0x57d840
    a3 = 0;                                                     // 0x006dec28: move $a3, $zero
    goto label_0x6deef8;                                        // 0x006dec2c: b 0x6deef8
    /* nop */                                                   // 0x006dec30: nop 
label_0x6dec34:
    a0 = 0x24;                                                  // 0x006dec34: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x006dec38: move $a1, $s0
    a2 = 3;                                                     // 0x006dec3c: addiu $a2, $zero, 3
    func_0057d840();  // 57d840                                 // 0x006dec40: jal 0x57d840
    a3 = 0;                                                     // 0x006dec44: move $a3, $zero
    a1 = s0;                                                    // 0x006dec48: move $a1, $s0
    a0 = 0x3c;                                                  // 0x006dec4c: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x006dec50: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006dec54: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006dec58: jal 0x57dc40
    a3 = 0x83;                                                  // 0x006dec5c: addiu $a3, $zero, 0x83
    goto label_0x6deef8;                                        // 0x006dec60: b 0x6deef8
    /* nop */                                                   // 0x006dec64: nop 
label_0x6dec68:
    a0 = 0;                                                     // 0x006dec68: move $a0, $zero
    a1 = s0;                                                    // 0x006dec6c: move $a1, $s0
    a2 = 2;                                                     // 0x006dec70: addiu $a2, $zero, 2
    func_0057d840();  // 57d840                                 // 0x006dec74: jal 0x57d840
    a3 = 0;                                                     // 0x006dec78: move $a3, $zero
    a1 = s0;                                                    // 0x006dec7c: move $a1, $s0
    a0 = 8;                                                     // 0x006dec80: addiu $a0, $zero, 8
    FPU_F12 = FPU_F20;                                          // 0x006dec84: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006dec88: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x006dec8c: jal 0x57dc40
    a3 = 0;                                                     // 0x006dec90: move $a3, $zero
    goto label_0x6deef8;                                        // 0x006dec94: b 0x6deef8
    /* nop */                                                   // 0x006dec98: nop 
label_0x6dec9c:
    a0 = 0;                                                     // 0x006dec9c: move $a0, $zero
    a1 = s0;                                                    // 0x006deca0: move $a1, $s0
    a2 = 0x33;                                                  // 0x006deca4: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x006deca8: jal 0x57d840
    a3 = 1;                                                     // 0x006decac: addiu $a3, $zero, 1
    a0 = 0x32;                                                  // 0x006decb0: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006decb4: move $a1, $s0
    a2 = 0;                                                     // 0x006decb8: move $a2, $zero
    a3 = 0x7a;                                                  // 0x006decbc: addiu $a3, $zero, 0x7a
    func_0057dc40();  // 57dc40                                 // 0x006decc0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006decc4: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x006decc8: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006deccc: move $a1, $s0
    a2 = 0;                                                     // 0x006decd0: move $a2, $zero
    a3 = 0x7e;                                                  // 0x006decd4: addiu $a3, $zero, 0x7e
    func_0057dc40();  // 57dc40                                 // 0x006decd8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006decdc: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x006dece0: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x006dece4: move $a1, $s0
    a2 = 8;                                                     // 0x006dece8: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006decec: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006decf0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006decf4: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x006decf8: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x006decfc: move $a1, $s0
    a2 = 0;                                                     // 0x006ded00: move $a2, $zero
    a3 = 1;                                                     // 0x006ded04: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006ded08: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006ded0c: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x006ded10: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x006ded14: move $a1, $s0
    a2 = 2;                                                     // 0x006ded18: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006ded1c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x006ded20: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006ded24: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006ded28: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006ded2c: move $a1, $s0
    a2 = 0;                                                     // 0x006ded30: move $a2, $zero
    a3 = 0x7a;                                                  // 0x006ded34: addiu $a3, $zero, 0x7a
    func_0057dc40();  // 57dc40                                 // 0x006ded38: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006ded3c: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006ded40: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006ded44: move $a1, $s0
    a2 = 0;                                                     // 0x006ded48: move $a2, $zero
    a3 = 0x7e;                                                  // 0x006ded4c: addiu $a3, $zero, 0x7e
    func_0057dc40();  // 57dc40                                 // 0x006ded50: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006ded54: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x006ded58: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x006ded5c: move $a1, $s0
    a2 = 8;                                                     // 0x006ded60: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006ded64: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006ded68: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006ded6c: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x006ded70: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x006ded74: move $a1, $s0
    a2 = 0;                                                     // 0x006ded78: move $a2, $zero
    a3 = 1;                                                     // 0x006ded7c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006ded80: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006ded84: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ded88: move $a1, $s0
    a0 = 0x7c;                                                  // 0x006ded8c: addiu $a0, $zero, 0x7c
    FPU_F12 = FPU_F20;                                          // 0x006ded90: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006ded94: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x006ded98: jal 0x57dc40
    a3 = 0;                                                     // 0x006ded9c: move $a3, $zero
    goto label_0x6deef8;                                        // 0x006deda0: b 0x6deef8
    /* nop */                                                   // 0x006deda4: nop 
label_0x6deda8:
    a0 = 0;                                                     // 0x006deda8: move $a0, $zero
    a1 = s0;                                                    // 0x006dedac: move $a1, $s0
    a2 = 0x33;                                                  // 0x006dedb0: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x006dedb4: jal 0x57d840
    a3 = 1;                                                     // 0x006dedb8: addiu $a3, $zero, 1
    a0 = 0x2e;                                                  // 0x006dedbc: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x006dedc0: move $a1, $s0
    a2 = 8;                                                     // 0x006dedc4: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006dedc8: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006dedcc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006dedd0: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006dedd4: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006dedd8: move $a1, $s0
    a2 = 0;                                                     // 0x006deddc: move $a2, $zero
    a3 = 0x7c;                                                  // 0x006dede0: addiu $a3, $zero, 0x7c
    func_0057dc40();  // 57dc40                                 // 0x006dede4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006dede8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006dedec: move $a1, $s0
    a0 = 0x6c;                                                  // 0x006dedf0: addiu $a0, $zero, 0x6c
    FPU_F12 = FPU_F20;                                          // 0x006dedf4: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x006dedf8: addiu $a2, $zero, 0xc
    func_0057d840();  // 57d840                                 // 0x006dedfc: jal 0x57d840
    a3 = 0;                                                     // 0x006dee00: move $a3, $zero
    goto label_0x6deef8;                                        // 0x006dee04: b 0x6deef8
    /* nop */                                                   // 0x006dee08: nop 
label_0x6dee0c:
    a0 = 0xa;                                                   // 0x006dee0c: addiu $a0, $zero, 0xa
    a2 = 0x30;                                                  // 0x006dee10: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006dee14: jal 0x57d840
    a3 = 1;                                                     // 0x006dee18: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006dee1c: b 0x6deef8
    /* nop */                                                   // 0x006dee20: nop 
label_0x6dee24:
    a0 = 6;                                                     // 0x006dee24: addiu $a0, $zero, 6
    a2 = 0x30;                                                  // 0x006dee28: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006dee2c: jal 0x57d840
    a3 = 1;                                                     // 0x006dee30: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006dee34: b 0x6deef8
    /* nop */                                                   // 0x006dee38: nop 
label_0x6dee3c:
    a0 = 6;                                                     // 0x006dee3c: addiu $a0, $zero, 6
    a2 = 0x30;                                                  // 0x006dee40: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006dee44: jal 0x57d840
    a3 = 1;                                                     // 0x006dee48: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006dee4c: b 0x6deef8
    /* nop */                                                   // 0x006dee50: nop 
label_0x6dee54:
    a0 = 0xa;                                                   // 0x006dee54: addiu $a0, $zero, 0xa
    a2 = 0x30;                                                  // 0x006dee58: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006dee5c: jal 0x57d840
    a3 = 1;                                                     // 0x006dee60: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006dee64: b 0x6deef8
    /* nop */                                                   // 0x006dee68: nop 
label_0x6dee6c:
    a0 = 8;                                                     // 0x006dee6c: addiu $a0, $zero, 8
    a2 = 0x30;                                                  // 0x006dee70: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006dee74: jal 0x57d840
    a3 = 1;                                                     // 0x006dee78: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006dee7c: b 0x6deef8
    /* nop */                                                   // 0x006dee80: nop 
label_0x6dee84:
    a0 = 4;                                                     // 0x006dee84: addiu $a0, $zero, 4
    a2 = 0x30;                                                  // 0x006dee88: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006dee8c: jal 0x57d840
    a3 = 1;                                                     // 0x006dee90: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006dee94: b 0x6deef8
    /* nop */                                                   // 0x006dee98: nop 
label_0x6dee9c:
    a0 = 6;                                                     // 0x006dee9c: addiu $a0, $zero, 6
    a2 = 0x30;                                                  // 0x006deea0: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006deea4: jal 0x57d840
    a3 = 1;                                                     // 0x006deea8: addiu $a3, $zero, 1
    goto label_0x6deef8;                                        // 0x006deeac: b 0x6deef8
    /* nop */                                                   // 0x006deeb0: nop 
label_0x6deeb4:
    a0 = 0;                                                     // 0x006deeb4: move $a0, $zero
    a1 = s0;                                                    // 0x006deeb8: move $a1, $s0
    a2 = 0x32;                                                  // 0x006deebc: addiu $a2, $zero, 0x32
    func_0057d840();  // 57d840                                 // 0x006deec0: jal 0x57d840
    a3 = 0;                                                     // 0x006deec4: move $a3, $zero
    a0 = 0x4a;                                                  // 0x006deec8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006deecc: move $a1, $s0
    a2 = 5;                                                     // 0x006deed0: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x006deed4: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006deed8: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006deedc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006deee0: move $a1, $s0
    a0 = 0xfe;                                                  // 0x006deee4: addiu $a0, $zero, 0xfe
    FPU_F12 = FPU_F20;                                          // 0x006deee8: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006deeec: addiu $a2, $zero, 4
    func_0057d840();  // 57d840                                 // 0x006deef0: jal 0x57d840
    a3 = 0;                                                     // 0x006deef4: move $a3, $zero
label_0x6deef8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006deef8: ld $ra, 0x20($sp)
label_0x6deefc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006deefc: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006def00: lq $s0, 0x10($sp)
    return;                                                     // 0x006def04: jr $ra
    sp = sp + 0x30;                                             // 0x006def08: addiu $sp, $sp, 0x30
}