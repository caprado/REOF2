void func_00685000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00685000: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685004: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685008: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0068500c: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x00685010: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00685014: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00685018: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0068501c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x685034;                           // 0x00685020: beqz $v0, 0x685034
    /* nop */                                                   // 0x00685024: nop 
    v0 = 0x19;                                                  // 0x00685028: addiu $v0, $zero, 0x19
    goto label_0x68503c;                                        // 0x0068502c: b 0x68503c
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x00685030: sb $v0, 0xbb8($s0)
label_0x685034:
    v0 = 0x1a;                                                  // 0x00685034: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x00685038: sb $v0, 0xbb8($s0)
label_0x68503c:
    v0 = 1;                                                     // 0x0068503c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00685040: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00685044: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x00685048: lbu $v0, 0xbb8($s0)
    func_00685af0();  // 685af0                                 // 0x0068504c: jal 0x685af0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00685050: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00685054: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00685058: jal 0x687b10
    a1 = 0;                                                     // 0x0068505c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685060: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00685064: lq $s0, 0($sp)
    return;                                                     // 0x00685068: jr $ra
    sp = sp + 0x20;                                             // 0x0068506c: addiu $sp, $sp, 0x20
}