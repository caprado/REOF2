void func_007dafd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dafd0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007dafd4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dafd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dafdc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007dafe0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x1024);                            // 0x007dafe4: lbu $a0, 0x1024($a0)
    if (a0 == v1) goto label_0x7db008;                          // 0x007dafe8: beq $a0, $v1, 0x7db008
    v0 = -1;                                                    // 0x007dafec: addiu $v0, $zero, -1
    if (a0 == 0) goto label_0x7db000;                           // 0x007daff0: beqz $a0, 0x7db000
    /* nop */                                                   // 0x007daff4: nop 
    goto label_0x7db030;                                        // 0x007daff8: b 0x7db030
    a0 = s0;                                                    // 0x007daffc: move $a0, $s0
label_0x7db000:
    v0 = a0 + 1;                                                // 0x007db000: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0x1024) = v0;                            // 0x007db004: sb $v0, 0x1024($s0)
label_0x7db008:
    v0 = *(uint16_t*)((s0) + 0x1070);                           // 0x007db008: lhu $v0, 0x1070($s0)
    a0 = s0;                                                    // 0x007db00c: move $a0, $s0
    v0 = v0 >> 8;                                               // 0x007db010: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007db014: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007db018: andi $a1, $v0, 0xff
    v1 = -1;                                                    // 0x007db01c: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7db02c;                          // 0x007db020: bne $v0, $v1, 0x7db02c
    v1 = 1;                                                     // 0x007db024: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x100f) = v1;                            // 0x007db028: sb $v1, 0x100f($s0)
label_0x7db02c:
    a0 = s0;                                                    // 0x007db02c: move $a0, $s0
label_0x7db030:
    func_007dbc90();  // 7dbc90                                 // 0x007db030: jal 0x7dbc90
    a1 = v0;                                                    // 0x007db034: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db038: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007db03c: lq $s0, 0($sp)
    return;                                                     // 0x007db040: jr $ra
    sp = sp + 0x20;                                             // 0x007db044: addiu $sp, $sp, 0x20
}