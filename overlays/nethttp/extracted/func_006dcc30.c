void func_006dcc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dcc30: addiu $sp, $sp, -0x10
    v1 = a1 + -1;                                               // 0x006dcc34: addiu $v1, $a1, -1
    *(uint64_t*)(sp) = ra;                                      // 0x006dcc38: sd $ra, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006dcc3c: sltiu $v0, $v1, 0xa
    if (v0 == 0) goto label_0x6dccb4;                           // 0x006dcc40: beqz $v0, 0x6dccb4
    t4 = a0;                                                    // 0x006dcc44: move $t4, $a0
    v0 = 0x71 << 16;                                            // 0x006dcc48: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006dcc4c: sll $v1, $v1, 2
    v0 = 0x0070c3e0;  // v0 + -0x3c20                           // 0x006dcc50: addiu $v0, $v0, -0x3c20
    v1 = v1 + v0;                                               // 0x006dcc54: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006dcc58: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006dcc5c: jr $a0
    /* nop */                                                   // 0x006dcc60: nop 
label_0x6dcc64:
    func_006dccc8();  // 6dccc8                                 // 0x006dcc64: jal 0x6dccc8
    a0 = t4;                                                    // 0x006dcc68: move $a0, $t4
    goto label_0x6dccbc;                                        // 0x006dcc6c: b 0x6dccbc
    ra = *(int64_t*)(sp);                                       // 0x006dcc70: ld $ra, 0($sp)
label_0x6dcc74:
    func_006dd540();  // 6dd540                                 // 0x006dcc74: jal 0x6dd540
    a0 = t4;                                                    // 0x006dcc78: move $a0, $t4
    goto label_0x6dccbc;                                        // 0x006dcc7c: b 0x6dccbc
    ra = *(int64_t*)(sp);                                       // 0x006dcc80: ld $ra, 0($sp)
label_0x6dcc84:
    func_006dd0e8();  // 6dd0e8                                 // 0x006dcc84: jal 0x6dd0e8
    a0 = t4;                                                    // 0x006dcc88: move $a0, $t4
    goto label_0x6dccbc;                                        // 0x006dcc8c: b 0x6dccbc
    ra = *(int64_t*)(sp);                                       // 0x006dcc90: ld $ra, 0($sp)
label_0x6dcc94:
    func_006dd238();  // 6dd238                                 // 0x006dcc94: jal 0x6dd238
    a0 = t4;                                                    // 0x006dcc98: move $a0, $t4
    goto label_0x6dccbc;                                        // 0x006dcc9c: b 0x6dccbc
    ra = *(int64_t*)(sp);                                       // 0x006dcca0: ld $ra, 0($sp)
label_0x6dcca4:
    func_006dd438();  // 6dd438                                 // 0x006dcca4: jal 0x6dd438
    a0 = t4;                                                    // 0x006dcca8: move $a0, $t4
    goto label_0x6dccbc;                                        // 0x006dccac: b 0x6dccbc
    ra = *(int64_t*)(sp);                                       // 0x006dccb0: ld $ra, 0($sp)
label_0x6dccb4:
    v0 = 2;                                                     // 0x006dccb4: addiu $v0, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x006dccb8: ld $ra, 0($sp)
label_0x6dccbc:
    return;                                                     // 0x006dccbc: jr $ra
    sp = sp + 0x10;                                             // 0x006dccc0: addiu $sp, $sp, 0x10
}