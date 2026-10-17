void func_005cbeb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cbeb0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005cbeb4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cbeb8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cbebc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cbec0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cbec4: move $s1, $a0
    a0 = *(int8_t*)((a0) + 0xe);                                // 0x005cbec8: lb $a0, 0xe($a0)
    if (a0 == v1) goto label_0x5cbf00;                          // 0x005cbecc: beq $a0, $v1, 0x5cbf00
    /* nop */                                                   // 0x005cbed0: nop 
    if (a0 == 0) goto label_0x5cbee4;                           // 0x005cbed4: beqz $a0, 0x5cbee4
    /* nop */                                                   // 0x005cbed8: nop 
    goto label_0x5cbfdc;                                        // 0x005cbedc: b 0x5cbfdc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cbee0: ld $ra, 0x20($sp)
label_0x5cbee4:
    v0 = a0 + 1;                                                // 0x005cbee4: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x005cbee8: move $a1, $zero
    a0 = 0x60 << 16;                                            // 0x005cbeec: lui $a0, 0x60
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005cbef0: sb $v0, 0xe($s1)
    a0 = 0x005fe640;  // a0 + -0x19c0                           // 0x005cbef4: addiu $a0, $a0, -0x19c0
    func_00107c70();  // 107c70                                 // 0x005cbef8: jal 0x107c70
    a2 = 0x18;                                                  // 0x005cbefc: addiu $a2, $zero, 0x18
label_0x5cbf00:
    at = 0x60 << 16;                                            // 0x005cbf00: lui $at, 0x60
    a1 = 0x60 << 16;                                            // 0x005cbf04: lui $a1, 0x60
    v1 = g_005fe640;  // Global at 0x005fe640                   // 0x005cbf08: lbu $v1, -0x19c0($at)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005cbf0c: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5cbfa0;                           // 0x005cbf10: beqz $at, 0x5cbfa0
    a1 = 0x005fe640;  // a1 + -0x19c0                           // 0x005cbf14: addiu $a1, $a1, -0x19c0
    a0 = 0x60 << 16;                                            // 0x005cbf18: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005cbf1c: sll $v1, $v1, 2
    a0 = 0x005fd010;  // a0 + -0x2ff0                           // 0x005cbf20: addiu $a0, $a0, -0x2ff0
    v1 = v1 + a0;                                               // 0x005cbf24: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005cbf28: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cbf2c: jr $v1
    /* nop */                                                   // 0x005cbf30: nop 
label_0x5cbf34:
    func_005cbff0();  // 5cbff0                                 // 0x005cbf34: jal 0x5cbff0
    a0 = s1;                                                    // 0x005cbf38: move $a0, $s1
    goto label_0x5cbfa0;                                        // 0x005cbf3c: b 0x5cbfa0
    s0 = v0;                                                    // 0x005cbf40: move $s0, $v0
label_0x5cbf44:
    func_005cc070();  // 5cc070                                 // 0x005cbf44: jal 0x5cc070
    a0 = s1;                                                    // 0x005cbf48: move $a0, $s1
    goto label_0x5cbfa0;                                        // 0x005cbf4c: b 0x5cbfa0
    s0 = v0;                                                    // 0x005cbf50: move $s0, $v0
label_0x5cbf54:
    func_005cc250();  // 5cc250                                 // 0x005cbf54: jal 0x5cc250
    a0 = s1;                                                    // 0x005cbf58: move $a0, $s1
    goto label_0x5cbfa0;                                        // 0x005cbf5c: b 0x5cbfa0
    s0 = v0;                                                    // 0x005cbf60: move $s0, $v0
label_0x5cbf64:
    func_005cc360();  // 5cc360                                 // 0x005cbf64: jal 0x5cc360
    a0 = s1;                                                    // 0x005cbf68: move $a0, $s1
    goto label_0x5cbfa0;                                        // 0x005cbf6c: b 0x5cbfa0
    s0 = v0;                                                    // 0x005cbf70: move $s0, $v0
label_0x5cbf74:
    func_005cc7e0();  // 5cc7e0                                 // 0x005cbf74: jal 0x5cc7e0
    a0 = s1;                                                    // 0x005cbf78: move $a0, $s1
    goto label_0x5cbfa0;                                        // 0x005cbf7c: b 0x5cbfa0
    s0 = v0;                                                    // 0x005cbf80: move $s0, $v0
label_0x5cbf84:
    func_005cc8a0();  // 5cc8a0                                 // 0x005cbf84: jal 0x5cc8a0
    a0 = s1;                                                    // 0x005cbf88: move $a0, $s1
    goto label_0x5cbfa0;                                        // 0x005cbf8c: b 0x5cbfa0
    s0 = v0;                                                    // 0x005cbf90: move $s0, $v0
label_0x5cbf94:
    func_005cc8e0();  // 5cc8e0                                 // 0x005cbf94: jal 0x5cc8e0
    a0 = s1;                                                    // 0x005cbf98: move $a0, $s1
    s0 = v0;                                                    // 0x005cbf9c: move $s0, $v0
label_0x5cbfa0:
    v1 = 1;                                                     // 0x005cbfa0: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x5cbfc4;                          // 0x005cbfa4: beq $s0, $v1, 0x5cbfc4
    v1 = -1;                                                    // 0x005cbfa8: addiu $v1, $zero, -1
    if (s0 == v1) goto label_0x5cbfd8;                          // 0x005cbfac: beq $s0, $v1, 0x5cbfd8
    /* nop */                                                   // 0x005cbfb0: nop 
    if (s0 == 0) goto label_0x5cbfd8;                           // 0x005cbfb4: beqz $s0, 0x5cbfd8
    /* nop */                                                   // 0x005cbfb8: nop 
    goto label_0x5cbfd8;                                        // 0x005cbfbc: b 0x5cbfd8
    /* nop */                                                   // 0x005cbfc0: nop 
label_0x5cbfc4:
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005cbfc4: sb $zero, 1($s1)
    *(uint8_t*)((s1) + 0xe) = 0;                                // 0x005cbfc8: sb $zero, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005cbfcc: sb $zero, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005cbfd0: sb $zero, 0x10($s1)
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005cbfd4: sb $zero, 0x11($s1)
label_0x5cbfd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cbfd8: ld $ra, 0x20($sp)
label_0x5cbfdc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cbfdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cbfe0: lq $s0, 0($sp)
    return;                                                     // 0x005cbfe4: jr $ra
    sp = sp + 0x30;                                             // 0x005cbfe8: addiu $sp, $sp, 0x30
}