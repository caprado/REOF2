void func_0070c968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070c968: addiu $sp, $sp, -0x30
    v0 = 0x104;                                                 // 0x0070c96c: addiu $v0, $zero, 0x104
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070c970: sd $s1, 8($sp)
    s1 = a0 >> 6;                                               // 0x0070c974: sra $s1, $a0, 6
    *(uint64_t*)(sp) = s0;                                      // 0x0070c978: sd $s0, 0($sp)
    s0 = s1;                                                    // 0x0070c97c: move $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070c980: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0070c984: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070c988: sd $s3, 0x18($sp)
    if (a0 < 0) goto label_0x70c9ec;                            // 0x0070c98c: bltz $a0, 0x70c9ec
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070c990: sd $ra, 0x20($sp)
    v0 = *(int32_t*)(s2);                                       // 0x0070c994: lw $v0, 0($s2)
    s3 = s0 + 1;                                                // 0x0070c998: addiu $s3, $s0, 1
    v1 = s0 << 6;                                               // 0x0070c99c: sll $v1, $s0, 6
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x0070c9a0: slt $v0, $v0, $s3
    if (v0 == 0) goto label_0x70c9bc;                           // 0x0070c9a4: beqz $v0, 0x70c9bc
    s1 = a0 - v1;                                               // 0x0070c9a8: subu $s1, $a0, $v1
    func_0070d9f8();  // 70d9f8                                 // 0x0070c9ac: jal 0x70d9f8
    a0 = s0 + 2;                                                // 0x0070c9b0: addiu $a0, $s0, 2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70c9f0; } // 0x0070c9b4: bnezl $v0, 0x70c9f0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c9b8: ld $s0, 0($sp)
label_0x70c9bc:
    s0 = s0 << 3;                                               // 0x0070c9bc: sll $s0, $s0, 3
    a0 = *(int32_t*)((s2) + 8);                                 // 0x0070c9c0: lw $a0, 8($s2)
    *(uint32_t*)((s2) + 4) = s3;                                // 0x0070c9c4: sw $s3, 4($s2)
    a2 = s0;                                                    // 0x0070c9c8: move $a2, $s0
    func_00714288();  // 714288                                 // 0x0070c9cc: jal 0x714288
    a1 = 0;                                                     // 0x0070c9d0: move $a1, $zero
    v1 = 1;                                                     // 0x0070c9d4: addiu $v1, $zero, 1
    a0 = *(int32_t*)((s2) + 8);                                 // 0x0070c9d8: lw $a0, 8($s2)
    v1 = v1 << s1;                                              // 0x0070c9dc: dsllv $v1, $v1, $s1
    v0 = 0;                                                     // 0x0070c9e0: move $v0, $zero
    s0 = s0 + a0;                                               // 0x0070c9e4: addu $s0, $s0, $a0
    *(uint64_t*)(s0) = v1;                                      // 0x0070c9e8: sd $v1, 0($s0)
label_0x70c9ec:
    s0 = *(int64_t*)(sp);                                       // 0x0070c9ec: ld $s0, 0($sp)
label_0x70c9f0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070c9f0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070c9f4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070c9f8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070c9fc: ld $ra, 0x20($sp)
    return;                                                     // 0x0070ca00: jr $ra
    sp = sp + 0x30;                                             // 0x0070ca04: addiu $sp, $sp, 0x30
}