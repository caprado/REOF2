void func_006dbfb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dbfb8: addiu $sp, $sp, -0x60
    v0 = 8;                                                     // 0x006dbfbc: addiu $v0, $zero, 8
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dbfc0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dbfc4: sd $s2, 0x20($sp)
    s4 = a3;                                                    // 0x006dbfc8: move $s4, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dbfcc: sd $ra, 0x50($sp)
    s2 = a2;                                                    // 0x006dbfd0: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dbfd4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dbfd8: sd $s1, 0x10($sp)
    if (a1 == v0) goto label_0x6dbfec;                          // 0x006dbfdc: beq $a1, $v0, 0x6dbfec
    *(uint64_t*)(sp) = s0;                                      // 0x006dbfe0: sd $s0, 0($sp)
    goto label_0x6dc07c;                                        // 0x006dbfe4: b 0x6dc07c
    v0 = 2;                                                     // 0x006dbfe8: addiu $v0, $zero, 2
label_0x6dbfec:
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006dbfec: lw $s0, 8($a0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006dbff0: lw $v0, 4($s0)
    v0 = v0 & 2;                                                // 0x006dbff4: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6dc008;                           // 0x006dbff8: bnez $v0, 0x6dc008
    a0 = s0 + 0xc;                                              // 0x006dbffc: addiu $a0, $s0, 0xc
    goto label_0x6dc07c;                                        // 0x006dc000: b 0x6dc07c
    v0 = 3;                                                     // 0x006dc004: addiu $v0, $zero, 3
label_0x6dc008:
    func_006c4118();  // 6c4118                                 // 0x006dc008: jal 0x6c4118
    s3 = s0 + 0x34;                                             // 0x006dc00c: addiu $s3, $s0, 0x34
    s1 = -1;                                                    // 0x006dc010: addiu $s1, $zero, -1
    s0 = v0;                                                    // 0x006dc014: move $s0, $v0
    a0 = s3;                                                    // 0x006dc018: move $a0, $s3
    v1 = s0 + 7;                                                // 0x006dc01c: addiu $v1, $s0, 7
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006dc020: slt $v0, $s1, $v1
    s0 = s0 + 0xe;                                              // 0x006dc024: addiu $s0, $s0, 0xe
    if (v0 != 0) s0 = v1;                                       // 0x006dc028: movn $s0, $v1, $v0
    func_006c4118();  // 6c4118                                 // 0x006dc02c: jal 0x6c4118
    s0 = s0 >> 3;                                               // 0x006dc030: sra $s0, $s0, 3
    v1 = v0 + 7;                                                // 0x006dc034: addiu $v1, $v0, 7
    v0 = v0 + 0xe;                                              // 0x006dc038: addiu $v0, $v0, 0xe
    s1 = (s1 < v1) ? 1 : 0;                                     // 0x006dc03c: slt $s1, $s1, $v1
    if (s1 != 0) v0 = v1;                                       // 0x006dc040: movn $v0, $v1, $s1
    v0 = v0 >> 3;                                               // 0x006dc044: sra $v0, $v0, 3
    if (s2 == 0) goto label_0x6dc070;                           // 0x006dc048: beqz $s2, 0x6dc070
    s0 = s0 - v0;                                               // 0x006dc04c: subu $s0, $s0, $v0
    if (s0 == 0) goto label_0x6dc064;                           // 0x006dc050: beqz $s0, 0x6dc064
    a0 = s2;                                                    // 0x006dc054: move $a0, $s2
    a1 = 0;                                                     // 0x006dc058: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dc05c: jal 0x107c70
    a2 = s0;                                                    // 0x006dc060: move $a2, $s0
label_0x6dc064:
    a0 = s3;                                                    // 0x006dc064: move $a0, $s3
    func_006c4880();  // 6c4880                                 // 0x006dc068: jal 0x6c4880
    a1 = s2 + s0;                                               // 0x006dc06c: addu $a1, $s2, $s0
label_0x6dc070:
    v0 = v0 + s0;                                               // 0x006dc070: addu $v0, $v0, $s0
    *(uint32_t*)(s4) = v0;                                      // 0x006dc074: sw $v0, 0($s4)
    v0 = 0;                                                     // 0x006dc078: move $v0, $zero
label_0x6dc07c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dc07c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dc080: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dc084: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dc088: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dc08c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dc090: ld $s0, 0($sp)
    return;                                                     // 0x006dc094: jr $ra
    sp = sp + 0x60;                                             // 0x006dc098: addiu $sp, $sp, 0x60
}