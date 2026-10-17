void func_0063cd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063cd50: addiu $sp, $sp, -0x40
    a2 = 0xff;                                                  // 0x0063cd54: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063cd58: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063cd5c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063cd60: sq $s0, 0($sp)
    s1 = a1 & 0xff;                                             // 0x0063cd64: andi $s1, $a1, 0xff
    s0 = a0;                                                    // 0x0063cd68: move $s0, $a0
    a1 = sp + 0x3f;                                             // 0x0063cd6c: addiu $a1, $sp, 0x3f
    func_005f2b60();  // 5f2b60                                 // 0x0063cd70: jal 0x5f2b60
    a0 = s0 + 0x38;                                             // 0x0063cd74: addiu $a0, $s0, 0x38
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063cd78: lbu $v1, 0x3f($sp)
    v0 = 4;                                                     // 0x0063cd7c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x63cd90;                          // 0x0063cd80: beq $v1, $v0, 0x63cd90
    /* nop */                                                   // 0x0063cd84: nop 
    goto label_0x63cd98;                                        // 0x0063cd88: b 0x63cd98
    v1 = s1 & 0xff;                                             // 0x0063cd8c: andi $v1, $s1, 0xff
label_0x63cd90:
    s1 = 0x2d;                                                  // 0x0063cd90: daddiu $s1, $zero, 0x2d
    v1 = s1 & 0xff;                                             // 0x0063cd94: andi $v1, $s1, 0xff
label_0x63cd98:
    v0 = 0x31;                                                  // 0x0063cd98: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x63cea4;                          // 0x0063cd9c: beq $v1, $v0, 0x63cea4
    v0 = 0x27;                                                  // 0x0063cda0: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x63ce7c;                          // 0x0063cda4: beq $v1, $v0, 0x63ce7c
    /* nop */                                                   // 0x0063cda8: nop 
    v0 = 0x24;                                                  // 0x0063cdac: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x63ce54;                          // 0x0063cdb0: beq $v1, $v0, 0x63ce54
    v0 = 0x23;                                                  // 0x0063cdb4: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x63ce54;                          // 0x0063cdb8: beq $v1, $v0, 0x63ce54
    /* nop */                                                   // 0x0063cdbc: nop 
    v0 = 0x22;                                                  // 0x0063cdc0: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x63ce54;                          // 0x0063cdc4: beq $v1, $v0, 0x63ce54
    v0 = 0x21;                                                  // 0x0063cdc8: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x63ce54;                          // 0x0063cdcc: beq $v1, $v0, 0x63ce54
    /* nop */                                                   // 0x0063cdd0: nop 
    v0 = 0x1a;                                                  // 0x0063cdd4: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x63ce2c;                          // 0x0063cdd8: beq $v1, $v0, 0x63ce2c
    v0 = 0x2f;                                                  // 0x0063cddc: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x63ce04;                          // 0x0063cde0: beq $v1, $v0, 0x63ce04
    /* nop */                                                   // 0x0063cde4: nop 
    v0 = 0x2e;                                                  // 0x0063cde8: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x63ce04;                          // 0x0063cdec: beq $v1, $v0, 0x63ce04
    v0 = 0x2d;                                                  // 0x0063cdf0: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x63ce04;                          // 0x0063cdf4: beq $v1, $v0, 0x63ce04
    /* nop */                                                   // 0x0063cdf8: nop 
    goto label_0x63cecc;                                        // 0x0063cdfc: b 0x63cecc
    v0 = 1;                                                     // 0x0063ce00: addiu $v0, $zero, 1
label_0x63ce04:
    v1 = 1;                                                     // 0x0063ce04: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x0063ce08: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063ce0c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063ce10: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063ce14: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ce18: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063ce1c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063ce20: sb $zero, 0xb($s0)
    goto label_0x63cee8;                                        // 0x0063ce24: b 0x63cee8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063ce28: ld $ra, 0x20($sp)
label_0x63ce2c:
    v1 = 1;                                                     // 0x0063ce2c: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x0063ce30: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063ce34: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063ce38: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063ce3c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ce40: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063ce44: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063ce48: sb $zero, 0xb($s0)
    goto label_0x63cee4;                                        // 0x0063ce4c: b 0x63cee4
    /* nop */                                                   // 0x0063ce50: nop 
label_0x63ce54:
    v1 = 1;                                                     // 0x0063ce54: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0063ce58: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063ce5c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063ce60: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063ce64: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ce68: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063ce6c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063ce70: sb $zero, 0xb($s0)
    goto label_0x63cee4;                                        // 0x0063ce74: b 0x63cee4
    /* nop */                                                   // 0x0063ce78: nop 
label_0x63ce7c:
    v1 = 1;                                                     // 0x0063ce7c: addiu $v1, $zero, 1
    v0 = 0xcd;                                                  // 0x0063ce80: addiu $v0, $zero, 0xcd
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063ce84: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063ce88: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063ce8c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ce90: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063ce94: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063ce98: sb $zero, 0xb($s0)
    goto label_0x63cee4;                                        // 0x0063ce9c: b 0x63cee4
    /* nop */                                                   // 0x0063cea0: nop 
label_0x63cea4:
    v1 = 1;                                                     // 0x0063cea4: addiu $v1, $zero, 1
    v0 = 0x81;                                                  // 0x0063cea8: addiu $v0, $zero, 0x81
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063ceac: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063ceb0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063ceb4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ceb8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063cebc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063cec0: sb $zero, 0xb($s0)
    goto label_0x63cee4;                                        // 0x0063cec4: b 0x63cee4
    /* nop */                                                   // 0x0063cec8: nop 
label_0x63cecc:
    a0 = s0;                                                    // 0x0063cecc: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063ced0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063ced4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ced8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063cedc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063cee0: sb $zero, 0xb($s0)
label_0x63cee4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063cee4: ld $ra, 0x20($sp)
label_0x63cee8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063cee8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063ceec: lq $s0, 0($sp)
    return;                                                     // 0x0063cef0: jr $ra
    sp = sp + 0x40;                                             // 0x0063cef4: addiu $sp, $sp, 0x40
}