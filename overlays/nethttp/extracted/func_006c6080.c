void func_006c6080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c6080: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c6084: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c6088: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c608c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c6090: sd $s1, 0x10($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c6094: lw $a2, 4($s0)
    if (a2 == 0) goto label_0x6c6100;                           // 0x006c6098: beqz $a2, 0x6c6100
    a3 = a1;                                                    // 0x006c609c: move $a3, $a1
    a0 = *(int32_t*)(s0);                                       // 0x006c60a0: lw $a0, 0($s0)
    func_006c6490();  // 6c6490                                 // 0x006c60a4: jal 0x6c6490
    a1 = a0;                                                    // 0x006c60a8: move $a1, $a0
    s1 = v0;                                                    // 0x006c60ac: move $s1, $v0
    if (s1 == 0) goto label_0x6c6104;                           // 0x006c60b0: beqz $s1, 0x6c6104
    v0 = 1;                                                     // 0x006c60b4: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c60b8: lw $a0, 4($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c60bc: lw $v0, 8($s0)
    a1 = a0 + 1;                                                // 0x006c60c0: addiu $a1, $a0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c60c4: slt $v0, $v0, $a1
    if (v0 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c60ec; } // 0x006c60c8: beqzl $v0, 0x6c60ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006c60cc: lw $v0, 0($s0)
    func_006c4478();  // 6c4478                                 // 0x006c60d0: jal 0x6c4478
    a0 = s0;                                                    // 0x006c60d4: move $a0, $s0
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6c60e8; }  // 0x006c60d8: bnezl $v0, 0x6c60e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c60dc: lw $a0, 4($s0)
    goto label_0x6c6104;                                        // 0x006c60e0: b 0x6c6104
    v0 = 0;                                                     // 0x006c60e4: move $v0, $zero
label_0x6c60e8:
    v0 = *(int32_t*)(s0);                                       // 0x006c60e8: lw $v0, 0($s0)
label_0x6c60ec:
    v1 = a0 << 3;                                               // 0x006c60ec: sll $v1, $a0, 3
    a0 = a0 + 1;                                                // 0x006c60f0: addiu $a0, $a0, 1
    v1 = v1 + v0;                                               // 0x006c60f4: addu $v1, $v1, $v0
    *(uint64_t*)(v1) = s1;                                      // 0x006c60f8: sd $s1, 0($v1)
    *(uint32_t*)((s0) + 4) = a0;                                // 0x006c60fc: sw $a0, 4($s0)
label_0x6c6100:
    v0 = 1;                                                     // 0x006c6100: addiu $v0, $zero, 1
label_0x6c6104:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c6104: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6108: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c610c: ld $s0, 0($sp)
    return;                                                     // 0x006c6110: jr $ra
    sp = sp + 0x30;                                             // 0x006c6114: addiu $sp, $sp, 0x30
}