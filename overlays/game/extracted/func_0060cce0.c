void func_0060cce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0060cce0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0060cce4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0060cce8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060ccec: sq $s0, 0($sp)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x0060ccf0: lbu $s0, 0xbb2($a0)
    func_0063b190();  // 63b190                                 // 0x0060ccf4: jal 0x63b190
    s1 = a0;                                                    // 0x0060ccf8: move $s1, $a0
    if (v0 == 0) goto label_0x60cd5c;                           // 0x0060ccfc: beqz $v0, 0x60cd5c
    /* nop */                                                   // 0x0060cd00: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0060cd04: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0060cd08: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0060cd0c: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0060cd10: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060cd14: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0060cd18: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0060cd1c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060cd20: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060cd24: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060cd28: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060cd2c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060cd30: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060cd34: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0060cd38: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060cd3c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060cd40: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060cd44: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060cd48: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060cd4c: jal 0x55efb0
    a0 = s1;                                                    // 0x0060cd50: move $a0, $s1
    goto label_0x60cef4;                                        // 0x0060cd54: b 0x60cef4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060cd58: ld $ra, 0x20($sp)
label_0x60cd5c:
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x0060cd5c: lbu $a2, 0xa($s1)
    v1 = 5;                                                     // 0x0060cd60: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x60ceac;                          // 0x0060cd64: beq $a2, $v1, 0x60ceac
    a0 = 4;                                                     // 0x0060cd68: addiu $a0, $zero, 4
    if (a2 == a0) goto label_0x60ce7c;                          // 0x0060cd6c: beq $a2, $a0, 0x60ce7c
    v1 = 0xff;                                                  // 0x0060cd70: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x60ce34;                          // 0x0060cd74: beq $a2, $v1, 0x60ce34
    /* nop */                                                   // 0x0060cd78: nop 
    v1 = 3;                                                     // 0x0060cd7c: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x60ce20;                          // 0x0060cd80: beq $a2, $v1, 0x60ce20
    v1 = 2;                                                     // 0x0060cd84: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x60ce20;                          // 0x0060cd88: beq $a2, $v1, 0x60ce20
    a1 = 1;                                                     // 0x0060cd8c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x60cdc0;                          // 0x0060cd90: beq $a2, $a1, 0x60cdc0
    /* nop */                                                   // 0x0060cd94: nop 
    if (a2 == 0) goto label_0x60cda8;                           // 0x0060cd98: beqz $a2, 0x60cda8
    v1 = a2 + 1;                                                // 0x0060cd9c: addiu $v1, $a2, 1
    goto label_0x60cef0;                                        // 0x0060cda0: b 0x60cef0
    /* nop */                                                   // 0x0060cda4: nop 
label_0x60cda8:
    v0 = 0x1e;                                                  // 0x0060cda8: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0060cdac: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0060cdb0: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0060cdb4: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0060cdb8: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x0060cdbc: sb $a1, 0xd14($s1)
label_0x60cdc0:
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x0060cdc0: lbu $a2, 0xa($s1)
    v0 = 0xc140 << 16;                                          // 0x0060cdc4: lui $v0, 0xc140
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060cdc8: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0060cdcc: lui $v1, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060cdd0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0060cdd4: move $a0, $s1
    a1 = 0x2051;                                                // 0x0060cdd8: addiu $a1, $zero, 0x2051
    v0 = a2 + 1;                                                // 0x0060cddc: addiu $v0, $a2, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060cde0: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0060cde4: sw $v1, 0xbc0($s1)
    func_005a4bf0();  // 5a4bf0                                 // 0x0060cde8: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x0060cdec: sb $zero, 0xbb2($s1)
    v0 = 0xc140 << 16;                                          // 0x0060cdf0: lui $v0, 0xc140
    a1 = 0x72 << 16;                                            // 0x0060cdf4: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060cdf8: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0060cdfc: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ce00: mtc1 $v0, $f13
    a1 = 0x0071df50;  // a1 + -0x20b0                           // 0x0060ce04: addiu $a1, $a1, -0x20b0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060ce08: jal 0x5a4ff0
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x0060ce0c: sb $s0, 0xbb2($s1)
    func_0055efb0();  // 55efb0                                 // 0x0060ce10: jal 0x55efb0
    a0 = s1;                                                    // 0x0060ce14: move $a0, $s1
    goto label_0x60cef0;                                        // 0x0060ce18: b 0x60cef0
    /* nop */                                                   // 0x0060ce1c: nop 
label_0x60ce20:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0060ce20: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0060ce24: jal 0x55eb00
    a0 = s1;                                                    // 0x0060ce28: move $a0, $s1
    goto label_0x60cef0;                                        // 0x0060ce2c: b 0x60cef0
    /* nop */                                                   // 0x0060ce30: nop 
label_0x60ce34:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ce34: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0060ce38: sb $a0, 0xa($s1)
    v0 = 0x3f80 << 16;                                          // 0x0060ce3c: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x0060ce40: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0060ce44: sw $v0, 0xbc0($s1)
    FPU_F13 = FPU_F12;                                          // 0x0060ce48: mov.s $f13, $f12
    a1 = 0x2051;                                                // 0x0060ce4c: addiu $a1, $zero, 0x2051
    func_005a4bf0();  // 5a4bf0                                 // 0x0060ce50: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x0060ce54: sb $zero, 0xbb2($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ce58: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0060ce5c: lui $a1, 0x72
    a0 = s1;                                                    // 0x0060ce60: move $a0, $s1
    a1 = 0x0071df58;  // a1 + -0x20a8                           // 0x0060ce64: addiu $a1, $a1, -0x20a8
    FPU_F13 = FPU_F12;                                          // 0x0060ce68: mov.s $f13, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060ce6c: jal 0x5a4ff0
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x0060ce70: sb $s0, 0xbb2($s1)
    goto label_0x60cef0;                                        // 0x0060ce74: b 0x60cef0
    /* nop */                                                   // 0x0060ce78: nop 
label_0x60ce7c:
    v0 = 0x3f80 << 16;                                          // 0x0060ce7c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060ce80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060ce84: jal 0x55eb00
    a0 = s1;                                                    // 0x0060ce88: move $a0, $s1
    v1 = *(int8_t*)((s1) + 0x211);                              // 0x0060ce8c: lb $v1, 0x211($s1)
    v1 = v1 & 0x40;                                             // 0x0060ce90: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x60cef0;                           // 0x0060ce94: beqz $v1, 0x60cef0
    /* nop */                                                   // 0x0060ce98: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0060ce9c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0060cea0: addiu $v1, $v1, 1
    goto label_0x60cef0;                                        // 0x0060cea4: b 0x60cef0
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0060cea8: sb $v1, 0xa($s1)
label_0x60ceac:
    v0 = 0xc190 << 16;                                          // 0x0060ceac: lui $v0, 0xc190
    v1 = a2 + 1;                                                // 0x0060ceb0: addiu $v1, $a2, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ceb4: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0060ceb8: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060cebc: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0060cec0: move $a0, $s1
    func_005a4bf0();  // 5a4bf0                                 // 0x0060cec4: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0060cec8: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0060cecc: jal 0x55efb0
    a0 = s1;                                                    // 0x0060ced0: move $a0, $s1
    v0 = 1;                                                     // 0x0060ced4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060ced8: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060cedc: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060cee0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060cee4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060cee8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060ceec: sb $zero, 0xb($s1)
label_0x60cef0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060cef0: ld $ra, 0x20($sp)
label_0x60cef4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0060cef4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060cef8: lq $s0, 0($sp)
    return;                                                     // 0x0060cefc: jr $ra
    sp = sp + 0x30;                                             // 0x0060cf00: addiu $sp, $sp, 0x30
}