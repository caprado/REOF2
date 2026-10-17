void func_0069cbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069cbc0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x0069cbc4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069cbc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069cbcc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069cbd0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69cd98;                          // 0x0069cbd4: beq $a1, $v1, 0x69cd98
    s0 = a0;                                                    // 0x0069cbd8: move $s0, $a0
    v1 = 2;                                                     // 0x0069cbdc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69cce8;                          // 0x0069cbe0: beq $a1, $v1, 0x69cce8
    v1 = 1;                                                     // 0x0069cbe4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69cc6c;                          // 0x0069cbe8: beq $a1, $v1, 0x69cc6c
    /* nop */                                                   // 0x0069cbec: nop 
    if (a1 == 0) goto label_0x69cc08;                           // 0x0069cbf0: beqz $a1, 0x69cc08
    v1 = 0xff;                                                  // 0x0069cbf4: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69cc08;                          // 0x0069cbf8: beq $a1, $v1, 0x69cc08
    /* nop */                                                   // 0x0069cbfc: nop 
    goto label_0x69cddc;                                        // 0x0069cc00: b 0x69cddc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069cc04: ld $ra, 0x10($sp)
label_0x69cc08:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069cc08: lbu $v1, 0x115($s0)
    v0 = 5;                                                     // 0x0069cc0c: addiu $v0, $zero, 5
    v1 = v1 | 1;                                                // 0x0069cc10: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0069cc14: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0069cc18: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x69cc28;                          // 0x0069cc1c: bne $v1, $v0, 0x69cc28
    a1 = 0x12;                                                  // 0x0069cc20: addiu $a1, $zero, 0x12
    a1 = 0xd;                                                   // 0x0069cc24: addiu $a1, $zero, 0xd
label_0x69cc28:
    v0 = 0x4120 << 16;                                          // 0x0069cc28: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069cc2c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cc30: mtc1 $v0, $f12
    a2 = 0;                                                     // 0x0069cc34: move $a2, $zero
    func_0069f480();  // 69f480                                 // 0x0069cc38: jal 0x69f480
    FPU_F13 = FPU_F12;                                          // 0x0069cc3c: mov.s $f13, $f12
    func_0055ef80();  // 55ef80                                 // 0x0069cc40: jal 0x55ef80
    a0 = s0;                                                    // 0x0069cc44: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069cc48: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0069cc4c: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x69cc64;                          // 0x0069cc50: bne $a0, $v1, 0x69cc64
    v1 = 1;                                                     // 0x0069cc54: addiu $v1, $zero, 1
    v1 = 0x3c;                                                  // 0x0069cc58: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069cc5c: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069cc60: addiu $v1, $zero, 1
label_0x69cc64:
    goto label_0x69cdd8;                                        // 0x0069cc64: b 0x69cdd8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069cc68: sb $v1, 0xa($s0)
label_0x69cc6c:
    v0 = 0x3f80 << 16;                                          // 0x0069cc6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cc70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069cc74: jal 0x55eb00
    /* nop */                                                   // 0x0069cc78: nop 
    if (v0 != 0) goto label_0x69cc9c;                           // 0x0069cc7c: bnez $v0, 0x69cc9c
    /* nop */                                                   // 0x0069cc80: nop 
    v0 = 0x4248 << 16;                                          // 0x0069cc84: lui $v0, 0x4248
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cc88: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069cc8c: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069cc90: move $a0, $s0
    if (v0 == 0) goto label_0x69cdd8;                           // 0x0069cc94: beqz $v0, 0x69cdd8
    /* nop */                                                   // 0x0069cc98: nop 
label_0x69cc9c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069cc9c: lbu $v1, 0xa($s0)
    v0 = 6;                                                     // 0x0069cca0: addiu $v0, $zero, 6
    v1 = v1 + 1;                                                // 0x0069cca4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069cca8: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0069ccac: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x69ccbc;                          // 0x0069ccb0: bne $v1, $v0, 0x69ccbc
    a1 = 0x12;                                                  // 0x0069ccb4: addiu $a1, $zero, 0x12
    a1 = 0xd;                                                   // 0x0069ccb8: addiu $a1, $zero, 0xd
label_0x69ccbc:
    v1 = 0x4140 << 16;                                          // 0x0069ccbc: lui $v1, 0x4140
    v0 = 0x4120 << 16;                                          // 0x0069ccc0: lui $v0, 0x4120
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0069ccc4: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0069ccc8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069cccc: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069ccd0: jal 0x69f480
    a2 = 0;                                                     // 0x0069ccd4: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x0069ccd8: jal 0x55ef80
    a0 = s0;                                                    // 0x0069ccdc: move $a0, $s0
    goto label_0x69cdd8;                                        // 0x0069cce0: b 0x69cdd8
    /* nop */                                                   // 0x0069cce4: nop 
label_0x69cce8:
    v0 = 0x3f80 << 16;                                          // 0x0069cce8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ccec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069ccf0: jal 0x55eb00
    /* nop */                                                   // 0x0069ccf4: nop 
    if (v0 != 0) goto label_0x69cd18;                           // 0x0069ccf8: bnez $v0, 0x69cd18
    /* nop */                                                   // 0x0069ccfc: nop 
    v0 = 0x4258 << 16;                                          // 0x0069cd00: lui $v0, 0x4258
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cd04: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069cd08: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069cd0c: move $a0, $s0
    if (v0 == 0) goto label_0x69cdd8;                           // 0x0069cd10: beqz $v0, 0x69cdd8
    /* nop */                                                   // 0x0069cd14: nop 
label_0x69cd18:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069cd18: lbu $v1, 0xa($s0)
    v0 = 0x4258 << 16;                                          // 0x0069cd1c: lui $v0, 0x4258
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cd20: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0069cd24: move $a0, $s0
    v0 = v1 + 1;                                                // 0x0069cd28: addiu $v0, $v1, 1
    func_0069f7a0();  // 69f7a0                                 // 0x0069cd2c: jal 0x69f7a0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069cd30: sb $v0, 0xa($s0)
    if (v0 == 0) goto label_0x69cd58;                           // 0x0069cd34: beqz $v0, 0x69cd58
    /* nop */                                                   // 0x0069cd38: nop 
    v0 = 0x3c;                                                  // 0x0069cd3c: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x0069cd40: move $a0, $s0
    *(uint16_t*)((s0) + 0xd80) = v0;                            // 0x0069cd44: sh $v0, 0xd80($s0)
    func_0069e9e0();  // 69e9e0                                 // 0x0069cd48: jal 0x69e9e0
    a1 = 1;                                                     // 0x0069cd4c: addiu $a1, $zero, 1
    goto label_0x69cdd8;                                        // 0x0069cd50: b 0x69cdd8
    /* nop */                                                   // 0x0069cd54: nop 
label_0x69cd58:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069cd58: lbu $v1, -0x5f20($gp)
    a3 = 0x3c;                                                  // 0x0069cd5c: addiu $a3, $zero, 0x3c
    v0 = 0x4120 << 16;                                          // 0x0069cd60: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069cd64: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069cd68: mtc1 $v0, $f13
    a1 = 0;                                                     // 0x0069cd6c: move $a1, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069cd70: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x0069cd74: move $a2, $zero
    lo = a3 / v1; hi = a3 % v1;                                 // 0x0069cd78: div $zero, $a3, $v1
    /* nop */                                                   // 0x0069cd7c: nop 
    /* nop */                                                   // 0x0069cd80: nop 
    v0 = lo;                                                    // 0x0069cd84: mflo $v0
    func_0069f480();  // 69f480                                 // 0x0069cd88: jal 0x69f480
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069cd8c: sh $v0, 0xe($s0)
    goto label_0x69cdd8;                                        // 0x0069cd90: b 0x69cdd8
    /* nop */                                                   // 0x0069cd94: nop 
label_0x69cd98:
    v0 = 0x3f80 << 16;                                          // 0x0069cd98: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cd9c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069cda0: jal 0x55eb00
    /* nop */                                                   // 0x0069cda4: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069cda8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0069cdac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069cdb0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069cdb4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069cdb8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69cdd8;                            // 0x0069cdbc: bgtz $v1, 0x69cdd8
    /* nop */                                                   // 0x0069cdc0: nop 
    v0 = 0x3c;                                                  // 0x0069cdc4: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x0069cdc8: move $a0, $s0
    *(uint16_t*)((s0) + 0xd80) = v0;                            // 0x0069cdcc: sh $v0, 0xd80($s0)
    func_0069e9e0();  // 69e9e0                                 // 0x0069cdd0: jal 0x69e9e0
    a1 = 1;                                                     // 0x0069cdd4: addiu $a1, $zero, 1
label_0x69cdd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069cdd8: ld $ra, 0x10($sp)
label_0x69cddc:
    s0 = *(vec128_t*)(sp);                                      // 0x0069cddc: lq $s0, 0($sp)
    return;                                                     // 0x0069cde0: jr $ra
    sp = sp + 0x20;                                             // 0x0069cde4: addiu $sp, $sp, 0x20
}