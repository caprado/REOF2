void func_005aeb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005aeb90: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005aeb94: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aeb98: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x005aeb9c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aeba0: sq $s1, 0x10($sp)
    a0 = 0x800;                                                 // 0x005aeba4: addiu $a0, $zero, 0x800
    *(vec128_t*)(sp) = s0;                                      // 0x005aeba8: sq $s0, 0($sp)
    func_00548290();  // 548290                                 // 0x005aebac: jal 0x548290
    s1 = 0;                                                     // 0x005aebb0: move $s1, $zero
    if (v0 == 0) goto label_0x5aec4c;                           // 0x005aebb4: beqz $v0, 0x5aec4c
    a0 = 0x400;                                                 // 0x005aebb8: addiu $a0, $zero, 0x400
    s0 = *(int8_t*)((s2) + 0x900);                              // 0x005aebbc: lb $s0, 0x900($s2)
    a1 = 0;                                                     // 0x005aebc0: move $a1, $zero
    func_005aeae0();  // 5aeae0                                 // 0x005aebc4: jal 0x5aeae0
    a0 = s0;                                                    // 0x005aebc8: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x005aebcc: andi $v0, $v0, 0xff
    s0 = s0 & 0xff;                                             // 0x005aebd0: andi $s0, $s0, 0xff
    if (s0 == v0) goto label_0x5aebf4;                          // 0x005aebd4: beq $s0, $v0, 0x5aebf4
    /* nop */                                                   // 0x005aebd8: nop 
    *(uint8_t*)((s2) + 0x900) = v0;                             // 0x005aebdc: sb $v0, 0x900($s2)
    a0 = 0;                                                     // 0x005aebe0: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005aebe4: jal 0x1b8010
    s1 = 1;                                                     // 0x005aebe8: addiu $s1, $zero, 1
    goto label_0x5aecec;                                        // 0x005aebec: b 0x5aecec
    v0 = *(int8_t*)((s2) + 0x3d0c);                             // 0x005aebf0: lb $v0, 0x3d0c($s2)
label_0x5aebf4:
    a0 = *(int8_t*)((s2) + 0x900);                              // 0x005aebf4: lb $a0, 0x900($s2)
    v0 = 0x3a8;                                                 // 0x005aebf8: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005aebfc: mult $v0, $a0, $v0
    v1 = v0 + s2;                                               // 0x005aec00: addu $v1, $v0, $s2
    v0 = *(int8_t*)((v1) + 0x2e6c);                             // 0x005aec04: lb $v0, 0x2e6c($v1)
    if (v0 != 0) goto label_0x5aec24;                           // 0x005aec08: bnez $v0, 0x5aec24
    a1 = v1 + 0x2e6c;                                           // 0x005aec0c: addiu $a1, $v1, 0x2e6c
    func_005aeae0();  // 5aeae0                                 // 0x005aec10: jal 0x5aeae0
    a1 = 0;                                                     // 0x005aec14: move $a1, $zero
    *(uint8_t*)((s2) + 0x900) = v0;                             // 0x005aec18: sb $v0, 0x900($s2)
    goto label_0x5aec38;                                        // 0x005aec1c: b 0x5aec38
    s1 = 1;                                                     // 0x005aec20: addiu $s1, $zero, 1
label_0x5aec24:
    func_0010ab20();  // 10ab20                                 // 0x005aec24: jal 0x10ab20
    a0 = s2 + 0x3d0c;                                           // 0x005aec28: addiu $a0, $s2, 0x3d0c
    if (v0 == 0) goto label_0x5aec38;                           // 0x005aec2c: beqz $v0, 0x5aec38
    /* nop */                                                   // 0x005aec30: nop 
    s1 = 1;                                                     // 0x005aec34: addiu $s1, $zero, 1
label_0x5aec38:
    v0 = *(int8_t*)((s2) + 0x900);                              // 0x005aec38: lb $v0, 0x900($s2)
    if (v0 != s0) goto label_0x5aece8;                          // 0x005aec3c: bne $v0, $s0, 0x5aece8
    /* nop */                                                   // 0x005aec40: nop 
    goto label_0x5aece8;                                        // 0x005aec44: b 0x5aece8
    s1 = 0;                                                     // 0x005aec48: move $s1, $zero
label_0x5aec4c:
    func_00548290();  // 548290                                 // 0x005aec4c: jal 0x548290
    /* nop */                                                   // 0x005aec50: nop 
    if (v0 == 0) goto label_0x5aece8;                           // 0x005aec54: beqz $v0, 0x5aece8
    /* nop */                                                   // 0x005aec58: nop 
    s0 = *(int8_t*)((s2) + 0x900);                              // 0x005aec5c: lb $s0, 0x900($s2)
    a1 = 1;                                                     // 0x005aec60: addiu $a1, $zero, 1
    func_005aeae0();  // 5aeae0                                 // 0x005aec64: jal 0x5aeae0
    a0 = s0;                                                    // 0x005aec68: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x005aec6c: andi $v0, $v0, 0xff
    s0 = s0 & 0xff;                                             // 0x005aec70: andi $s0, $s0, 0xff
    if (s0 == v0) goto label_0x5aec94;                          // 0x005aec74: beq $s0, $v0, 0x5aec94
    /* nop */                                                   // 0x005aec78: nop 
    *(uint8_t*)((s2) + 0x900) = v0;                             // 0x005aec7c: sb $v0, 0x900($s2)
    a0 = 0;                                                     // 0x005aec80: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005aec84: jal 0x1b8010
    s1 = 1;                                                     // 0x005aec88: addiu $s1, $zero, 1
    goto label_0x5aece8;                                        // 0x005aec8c: b 0x5aece8
    /* nop */                                                   // 0x005aec90: nop 
label_0x5aec94:
    a0 = *(int8_t*)((s2) + 0x900);                              // 0x005aec94: lb $a0, 0x900($s2)
    v0 = 0x3a8;                                                 // 0x005aec98: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005aec9c: mult $v0, $a0, $v0
    v1 = v0 + s2;                                               // 0x005aeca0: addu $v1, $v0, $s2
    v0 = *(int8_t*)((v1) + 0x2e6c);                             // 0x005aeca4: lb $v0, 0x2e6c($v1)
    if (v0 != 0) goto label_0x5aecc4;                           // 0x005aeca8: bnez $v0, 0x5aecc4
    a1 = v1 + 0x2e6c;                                           // 0x005aecac: addiu $a1, $v1, 0x2e6c
    func_005aeae0();  // 5aeae0                                 // 0x005aecb0: jal 0x5aeae0
    a1 = 1;                                                     // 0x005aecb4: addiu $a1, $zero, 1
    *(uint8_t*)((s2) + 0x900) = v0;                             // 0x005aecb8: sb $v0, 0x900($s2)
    goto label_0x5aecd8;                                        // 0x005aecbc: b 0x5aecd8
    s1 = 1;                                                     // 0x005aecc0: addiu $s1, $zero, 1
label_0x5aecc4:
    func_0010ab20();  // 10ab20                                 // 0x005aecc4: jal 0x10ab20
    a0 = s2 + 0x3d0c;                                           // 0x005aecc8: addiu $a0, $s2, 0x3d0c
    if (v0 == 0) goto label_0x5aecd8;                           // 0x005aeccc: beqz $v0, 0x5aecd8
    /* nop */                                                   // 0x005aecd0: nop 
    s1 = 1;                                                     // 0x005aecd4: addiu $s1, $zero, 1
label_0x5aecd8:
    v0 = *(int8_t*)((s2) + 0x900);                              // 0x005aecd8: lb $v0, 0x900($s2)
    if (v0 != s0) goto label_0x5aece8;                          // 0x005aecdc: bne $v0, $s0, 0x5aece8
    /* nop */                                                   // 0x005aece0: nop 
    s1 = 0;                                                     // 0x005aece4: move $s1, $zero
label_0x5aece8:
    v0 = *(int8_t*)((s2) + 0x3d0c);                             // 0x005aece8: lb $v0, 0x3d0c($s2)
label_0x5aecec:
    if (v0 != 0) goto label_0x5aed04;                           // 0x005aecec: bnez $v0, 0x5aed04
    /* nop */                                                   // 0x005aecf0: nop 
    a0 = *(int8_t*)((s2) + 0x900);                              // 0x005aecf4: lb $a0, 0x900($s2)
    func_005aeae0();  // 5aeae0                                 // 0x005aecf8: jal 0x5aeae0
    a1 = 0;                                                     // 0x005aecfc: move $a1, $zero
    *(uint8_t*)((s2) + 0x900) = v0;                             // 0x005aed00: sb $v0, 0x900($s2)
label_0x5aed04:
    v1 = *(int8_t*)((s2) + 0x900);                              // 0x005aed04: lb $v1, 0x900($s2)
    v0 = s1;                                                    // 0x005aed08: move $v0, $s1
    *(uint8_t*)((s2) + 0x44c) = v1;                             // 0x005aed0c: sb $v1, 0x44c($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005aed10: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aed14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aed18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aed1c: lq $s0, 0($sp)
    return;                                                     // 0x005aed20: jr $ra
    sp = sp + 0x40;                                             // 0x005aed24: addiu $sp, $sp, 0x40
}