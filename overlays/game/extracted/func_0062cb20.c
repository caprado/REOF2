void func_0062cb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0062cb20: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062cb24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062cb28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062cb2c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x11c);                             // 0x0062cb30: lw $s1, 0x11c($a0)
    if (s1 == 0) goto label_0x62cce0;                           // 0x0062cb34: beqz $s1, 0x62cce0
    s0 = a0;                                                    // 0x0062cb38: move $s0, $a0
    a1 = 1;                                                     // 0x0062cb3c: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x0062cb40: sb $a1, 0xbbd($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062cb44: lbu $v1, 0xa($s0)
    if (v1 == a1) goto label_0x62cc4c;                          // 0x0062cb48: beq $v1, $a1, 0x62cc4c
    /* nop */                                                   // 0x0062cb4c: nop 
    if (v1 == 0) goto label_0x62cb60;                           // 0x0062cb50: beqz $v1, 0x62cb60
    /* nop */                                                   // 0x0062cb54: nop 
    goto label_0x62cce4;                                        // 0x0062cb58: b 0x62cce4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062cb5c: ld $ra, 0x20($sp)
label_0x62cb60:
    v0 = v1 + 1;                                                // 0x0062cb60: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062cb64: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062cb68: sb $zero, 0xbbb($s0)
    func_0057df80();  // 57df80                                 // 0x0062cb6c: jal 0x57df80
    a1 = *(int8_t*)((s1) + 3);                                  // 0x0062cb70: lb $a1, 3($s1)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062cb74: sh $v0, 0x92($s0)
    a2 = s1 + 0x38;                                             // 0x0062cb78: addiu $a2, $s1, 0x38
    a0 = sp + 0x30;                                             // 0x0062cb7c: addiu $a0, $sp, 0x30
    func_00343410();  // 343410                                 // 0x0062cb80: jal 0x343410
    a1 = s0 + 0x38;                                             // 0x0062cb84: addiu $a1, $s0, 0x38
    a0 = sp + 0x30;                                             // 0x0062cb88: addiu $a0, $sp, 0x30
    func_00191a70();  // 191a70                                 // 0x0062cb8c: jal 0x191a70
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x0062cb90: sw $zero, 0x34($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0062cb94: mtc1 $zero, $f1
    /* nop */                                                   // 0x0062cb98: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0062cb9c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x62cbd0;                          // 0x0062cba0: bc1t 0x62cbd0
    v0 = 0x4120 << 16;                                          // 0x0062cba4: lui $v0, 0x4120
    a0 = sp + 0x30;                                             // 0x0062cba8: addiu $a0, $sp, 0x30
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062cbac: mtc1 $v0, $f1
    a1 = a0;                                                    // 0x0062cbb0: move $a1, $a0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062cbb4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062cbb8: nop 
    /* nop */                                                   // 0x0062cbbc: nop 
    func_003435d0();  // 3435d0                                 // 0x0062cbc0: jal 0x3435d0
    /* nop */                                                   // 0x0062cbc4: nop 
    goto label_0x62cbdc;                                        // 0x0062cbc8: b 0x62cbdc
    v1 = sp + 0x30;                                             // 0x0062cbcc: addiu $v1, $sp, 0x30
label_0x62cbd0:
    *(float*)((sp) + 0x38) = FPU_F1;  // Store float            // 0x0062cbd0: swc1 $f1, 0x38($sp)
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x0062cbd4: swc1 $f1, 0x30($sp)
    v1 = sp + 0x30;                                             // 0x0062cbd8: addiu $v1, $sp, 0x30
label_0x62cbdc:
    v0 = 0xa;                                                   // 0x0062cbdc: addiu $v0, $zero, 0xa
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0062cbe0: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x0062cbe4: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0062cbe8: lwc1 $f1, 8($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0062cbec: mtc1 $zero, $f0
    *(float*)((s0) + 0xa8) = FPU_F3;  // Store float            // 0x0062cbf0: swc1 $f3, 0xa8($s0)
    *(float*)((s0) + 0xac) = FPU_F2;  // Store float            // 0x0062cbf4: swc1 $f2, 0xac($s0)
    *(float*)((s0) + 0xb0) = FPU_F1;  // Store float            // 0x0062cbf8: swc1 $f1, 0xb0($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062cbfc: sh $v0, 0xc($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062cc00: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062cc04: lwc1 $f1, 0xd40($s0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062cc08: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062cc0c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x62cc20;                         // 0x0062cc10: bc1f 0x62cc20
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x0062cc14: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x0062cc18: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0062cc1c: swc1 $f0, 0xc5c($s0)
label_0x62cc20:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x0062cc20: lwc1 $f12, 0xc5c($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0062cc24: mtc1 $zero, $f13
    func_00630990();  // 630990                                 // 0x0062cc28: jal 0x630990
    a0 = s0;                                                    // 0x0062cc2c: move $a0, $s0
    a0 = s0;                                                    // 0x0062cc30: move $a0, $s0
    func_00630a40();  // 630a40                                 // 0x0062cc34: jal 0x630a40
    a1 = 0x24;                                                  // 0x0062cc38: addiu $a1, $zero, 0x24
    func_0055efb0();  // 55efb0                                 // 0x0062cc3c: jal 0x55efb0
    a0 = s0;                                                    // 0x0062cc40: move $a0, $s0
    goto label_0x62cce0;                                        // 0x0062cc44: b 0x62cce0
    /* nop */                                                   // 0x0062cc48: nop 
label_0x62cc4c:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0062cc4c: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x0062cc50: lwc1 $f0, 0xac($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062cc54: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F0;  // Store float            // 0x0062cc58: swc1 $f0, 0xac($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062cc5c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x0062cc60: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062cc64: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062cc68: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062cc6c: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x62cc8c;                           // 0x0062cc70: blez $v0, 0x62cc8c
    a0 = s0 + 0x38;                                             // 0x0062cc74: addiu $a0, $s0, 0x38
    a2 = s0 + 0xa8;                                             // 0x0062cc78: addiu $a2, $s0, 0xa8
    func_003434f0();  // 3434f0                                 // 0x0062cc7c: jal 0x3434f0
    a1 = a0;                                                    // 0x0062cc80: move $a1, $a0
    goto label_0x62cca0;                                        // 0x0062cc84: b 0x62cca0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062cc88: lh $v0, 0xe($s0)
label_0x62cc8c:
    FPU_F1 = *(float*)((s0) + 0xac);  // Load float             // 0x0062cc8c: lwc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062cc90: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062cc94: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062cc98: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062cc9c: lh $v0, 0xe($s0)
label_0x62cca0:
    v0 = v0 + -1;                                               // 0x0062cca0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062cca4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062cca8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062ccac: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62ccd4;                           // 0x0062ccb0: bgez $v0, 0x62ccd4
    v0 = 0x3f80 << 16;                                          // 0x0062ccb4: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062ccb8: lwc1 $f0, 0xd40($s0)
    a0 = s0;                                                    // 0x0062ccbc: move $a0, $s0
    a1 = 4;                                                     // 0x0062ccc0: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0062ccc4: move $a2, $zero
    func_0062e320();  // 62e320                                 // 0x0062ccc8: jal 0x62e320
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062cccc: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x0062ccd0: lui $v0, 0x3f80
label_0x62ccd4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062ccd4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062ccd8: jal 0x55eb00
    a0 = s0;                                                    // 0x0062ccdc: move $a0, $s0
label_0x62cce0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062cce0: ld $ra, 0x20($sp)
label_0x62cce4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062cce4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062cce8: lq $s0, 0($sp)
    return;                                                     // 0x0062ccec: jr $ra
    sp = sp + 0x40;                                             // 0x0062ccf0: addiu $sp, $sp, 0x40
}