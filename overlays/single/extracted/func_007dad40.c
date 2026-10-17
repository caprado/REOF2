void func_007dad40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dad40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dad44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dad48: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x1070);                           // 0x007dad4c: lhu $v0, 0x1070($a0)
    s0 = a0;                                                    // 0x007dad50: move $s0, $a0
    v0 = v0 >> 8;                                               // 0x007dad54: sra $v0, $v0, 8
    func_007d9fd0();  // 7d9fd0                                 // 0x007dad58: jal 0x7d9fd0
    a1 = v0 & 0xff;                                             // 0x007dad5c: andi $a1, $v0, 0xff
    if (v0 != 0) goto label_0x7dad7c;                           // 0x007dad60: bnez $v0, 0x7dad7c
    /* nop */                                                   // 0x007dad64: nop 
    a0 = s0;                                                    // 0x007dad68: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007dad6c: jal 0x7da650
    a1 = 0;                                                     // 0x007dad70: move $a1, $zero
    goto label_0x7dadd4;                                        // 0x007dad74: b 0x7dadd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dad78: ld $ra, 0x10($sp)
label_0x7dad7c:
    v0 = *(uint8_t*)((v0) + 0x31);                              // 0x007dad7c: lbu $v0, 0x31($v0)
    if (v0 == 0) goto label_0x7dad9c;                           // 0x007dad80: beqz $v0, 0x7dad9c
    /* nop */                                                   // 0x007dad84: nop 
    a0 = s0;                                                    // 0x007dad88: move $a0, $s0
    func_007dba10();  // 7dba10                                 // 0x007dad8c: jal 0x7dba10
    a1 = -1;                                                    // 0x007dad90: addiu $a1, $zero, -1
    goto label_0x7dadc8;                                        // 0x007dad94: b 0x7dadc8
    a0 = s0;                                                    // 0x007dad98: move $a0, $s0
label_0x7dad9c:
    v0 = *(uint16_t*)((s0) + 0x1070);                           // 0x007dad9c: lhu $v0, 0x1070($s0)
    a0 = s0;                                                    // 0x007dada0: move $a0, $s0
    v0 = v0 >> 8;                                               // 0x007dada4: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007dada8: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007dadac: andi $a1, $v0, 0xff
    v1 = -1;                                                    // 0x007dadb0: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7dadc4;                          // 0x007dadb4: bne $v0, $v1, 0x7dadc4
    /* nop */                                                   // 0x007dadb8: nop 
    v1 = 1;                                                     // 0x007dadbc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x100f) = v1;                            // 0x007dadc0: sb $v1, 0x100f($s0)
label_0x7dadc4:
    a0 = s0;                                                    // 0x007dadc4: move $a0, $s0
label_0x7dadc8:
    func_007dbc90();  // 7dbc90                                 // 0x007dadc8: jal 0x7dbc90
    a1 = v0;                                                    // 0x007dadcc: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dadd0: ld $ra, 0x10($sp)
label_0x7dadd4:
    s0 = *(vec128_t*)(sp);                                      // 0x007dadd4: lq $s0, 0($sp)
    return;                                                     // 0x007dadd8: jr $ra
    sp = sp + 0x20;                                             // 0x007daddc: addiu $sp, $sp, 0x20
}