void func_0062cd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0062cd00: addiu $sp, $sp, -0x50
    a2 = 0x72 << 16;                                            // 0x0062cd04: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062cd08: sd $ra, 0x20($sp)
    a2 = 0x0071f768;  // a2 + -0x898                            // 0x0062cd0c: addiu $a2, $a2, -0x898
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062cd10: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0062cd14: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0062cd18: sq $s0, 0($sp)
    v1 = g_0071f768;  // Global at 0x0071f768                   // 0x0062cd1c: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0062cd20: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0062cd24: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0062cd28: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x11c);                             // 0x0062cd2c: lw $s0, 0x11c($a0)
    if (s0 == 0) goto label_0x62cf08;                           // 0x0062cd30: beqz $s0, 0x62cf08
    s1 = a0;                                                    // 0x0062cd34: move $s1, $a0
    a1 = 1;                                                     // 0x0062cd38: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0xbbd) = a1;                             // 0x0062cd3c: sb $a1, 0xbbd($s1)
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0062cd40: lhu $v1, 0x546($s1)
    v1 = v1 | 4;                                                // 0x0062cd44: ori $v1, $v1, 4
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0062cd48: sh $v1, 0x546($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0062cd4c: lbu $v1, 0xa($s1)
    if (v1 == a1) goto label_0x62cea4;                          // 0x0062cd50: beq $v1, $a1, 0x62cea4
    /* nop */                                                   // 0x0062cd54: nop 
    if (v1 == 0) goto label_0x62cd68;                           // 0x0062cd58: beqz $v1, 0x62cd68
    /* nop */                                                   // 0x0062cd5c: nop 
    goto label_0x62cf0c;                                        // 0x0062cd60: b 0x62cf0c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062cd64: ld $ra, 0x20($sp)
label_0x62cd68:
    v0 = v1 + 1;                                                // 0x0062cd68: addiu $v0, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062cd6c: sb $v0, 0xa($s1)
    func_0057df80();  // 57df80                                 // 0x0062cd70: jal 0x57df80
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0062cd74: lb $a1, 3($s0)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0062cd78: sh $v0, 0x92($s1)
    a0 = sp + 0x30;                                             // 0x0062cd7c: addiu $a0, $sp, 0x30
    v0 = 0x4780 << 16;                                          // 0x0062cd80: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062cd84: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062cd88: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0062cd8c: lhu $v0, 0x92($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062cd90: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062cd94: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062cd98: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062cd9c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062cda0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062cda4: nop 
    /* nop */                                                   // 0x0062cda8: nop 
    func_00191970();  // 191970                                 // 0x0062cdac: jal 0x191970
    /* nop */                                                   // 0x0062cdb0: nop 
    a0 = s1 + 0x38;                                             // 0x0062cdb4: addiu $a0, $s1, 0x38
    a2 = sp + 0x30;                                             // 0x0062cdb8: addiu $a2, $sp, 0x30
    func_003434f0();  // 3434f0                                 // 0x0062cdbc: jal 0x3434f0
    a1 = a0;                                                    // 0x0062cdc0: move $a1, $a0
    a2 = s0 + 0x38;                                             // 0x0062cdc4: addiu $a2, $s0, 0x38
    a0 = sp + 0x40;                                             // 0x0062cdc8: addiu $a0, $sp, 0x40
    func_00343410();  // 343410                                 // 0x0062cdcc: jal 0x343410
    a1 = s1 + 0x38;                                             // 0x0062cdd0: addiu $a1, $s1, 0x38
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062cdd4: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0xd40);  // Load float            // 0x0062cdd8: lwc1 $f1, 0xd40($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0062cddc: mtc1 $zero, $f0
    /* nop */                                                   // 0x0062cde0: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062cde4: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062cde8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x62cdfc;                         // 0x0062cdec: bc1f 0x62cdfc
    *(float*)((s1) + 0xc5c) = FPU_F1;  // Store float           // 0x0062cdf0: swc1 $f1, 0xc5c($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x0062cdf4: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x0062cdf8: swc1 $f0, 0xc5c($s1)
label_0x62cdfc:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x0062cdfc: lwc1 $f12, 0xc5c($s1)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0062ce00: mtc1 $zero, $f13
    func_00630990();  // 630990                                 // 0x0062ce04: jal 0x630990
    a0 = s1;                                                    // 0x0062ce08: move $a0, $s1
    a0 = sp + 0x40;                                             // 0x0062ce0c: addiu $a0, $sp, 0x40
    func_00191a70();  // 191a70                                 // 0x0062ce10: jal 0x191a70
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0062ce14: sw $zero, 0x44($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0062ce18: mtc1 $zero, $f1
    /* nop */                                                   // 0x0062ce1c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0062ce20: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x62ce80;                          // 0x0062ce24: bc1t 0x62ce80
    /* nop */                                                   // 0x0062ce28: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0062ce2c: lh $v1, 0xe($s1)
    v0 = 0x4316 << 16;                                          // 0x0062ce30: lui $v0, 0x4316
    a0 = sp + 0x40;                                             // 0x0062ce34: addiu $a0, $sp, 0x40
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062ce38: mtc1 $v0, $f1
    a1 = a0;                                                    // 0x0062ce3c: move $a1, $a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0062ce40: mtc1 $v1, $f2
    /* nop */                                                   // 0x0062ce44: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062ce48: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0062ce4c: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0062ce50: nop 
    /* nop */                                                   // 0x0062ce54: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062ce58: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062ce5c: nop 
    /* nop */                                                   // 0x0062ce60: nop 
    func_003435d0();  // 3435d0                                 // 0x0062ce64: jal 0x3435d0
    /* nop */                                                   // 0x0062ce68: nop 
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0062ce6c: lwc1 $f0, 0x40($sp)
    *(float*)((s1) + 0xa8) = FPU_F0;  // Store float            // 0x0062ce70: swc1 $f0, 0xa8($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0062ce74: lwc1 $f0, 0x48($sp)
    goto label_0x62ce88;                                        // 0x0062ce78: b 0x62ce88
    *(float*)((s1) + 0xb0) = FPU_F0;  // Store float            // 0x0062ce7c: swc1 $f0, 0xb0($s1)
label_0x62ce80:
    *(float*)((s1) + 0xb0) = FPU_F1;  // Store float            // 0x0062ce80: swc1 $f1, 0xb0($s1)
    *(float*)((s1) + 0xa8) = FPU_F1;  // Store float            // 0x0062ce84: swc1 $f1, 0xa8($s1)
label_0x62ce88:
    a0 = s1;                                                    // 0x0062ce88: move $a0, $s1
    func_00630a40();  // 630a40                                 // 0x0062ce8c: jal 0x630a40
    a1 = 0x24;                                                  // 0x0062ce90: addiu $a1, $zero, 0x24
    func_0055efb0();  // 55efb0                                 // 0x0062ce94: jal 0x55efb0
    a0 = s1;                                                    // 0x0062ce98: move $a0, $s1
    goto label_0x62cf08;                                        // 0x0062ce9c: b 0x62cf08
    /* nop */                                                   // 0x0062cea0: nop 
label_0x62cea4:
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x0062cea4: lwc1 $f1, 0xd0($s1)
    a0 = s1 + 0x38;                                             // 0x0062cea8: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xac);  // Load float             // 0x0062ceac: lwc1 $f0, 0xac($s1)
    a1 = a0;                                                    // 0x0062ceb0: move $a1, $a0
    a2 = s1 + 0xa8;                                             // 0x0062ceb4: addiu $a2, $s1, 0xa8
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062ceb8: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x0062cebc: jal 0x3434f0
    *(float*)((s1) + 0xac) = FPU_F0;  // Store float            // 0x0062cec0: swc1 $f0, 0xac($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0062cec4: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x0062cec8: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0062cecc: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062ced0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062ced4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62cefc;                           // 0x0062ced8: bgez $v0, 0x62cefc
    v0 = 0x3f80 << 16;                                          // 0x0062cedc: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x0062cee0: lwc1 $f0, 0xd40($s1)
    a0 = s1;                                                    // 0x0062cee4: move $a0, $s1
    a1 = 4;                                                     // 0x0062cee8: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0062ceec: move $a2, $zero
    func_0062e320();  // 62e320                                 // 0x0062cef0: jal 0x62e320
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0062cef4: swc1 $f0, 0x3c($s1)
    v0 = 0x3f80 << 16;                                          // 0x0062cef8: lui $v0, 0x3f80
label_0x62cefc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062cefc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062cf00: jal 0x55eb00
    a0 = s1;                                                    // 0x0062cf04: move $a0, $s1
label_0x62cf08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062cf08: ld $ra, 0x20($sp)
label_0x62cf0c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062cf0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062cf10: lq $s0, 0($sp)
    return;                                                     // 0x0062cf14: jr $ra
    sp = sp + 0x50;                                             // 0x0062cf18: addiu $sp, $sp, 0x50
}