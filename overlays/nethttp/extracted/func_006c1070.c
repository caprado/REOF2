void func_006c1070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1070: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1074: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1078: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c107c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c1080: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c1084: move $s0, $a0
    a1 = *(int32_t*)(s0);                                       // 0x006c1088: lw $a1, 0($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c108c: lw $v0, 4($s0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006c1090: sltu $v0, $a1, $v0
    if (v0 != 0) { *(uint32_t*)(s1) = a1; goto label_0x6c10b8; }  // 0x006c1094: bnezl $v0, 0x6c10b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1098: sw $a1, 0($s1)
    a1 = a1 + 2;                                                // 0x006c109c: addiu $a1, $a1, 2
    func_006c1160();  // 6c1160                                 // 0x006c10a0: jal 0x6c1160
    a1 = a1 << 1;                                               // 0x006c10a4: sll $a1, $a1, 1
    if (v0 != 0) goto label_0x6c10e8;                           // 0x006c10a8: bnez $v0, 0x6c10e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c10ac: ld $ra, 0x20($sp)
    a1 = *(int32_t*)(s0);                                       // 0x006c10b0: lw $a1, 0($s0)
    *(uint32_t*)(s1) = a1;                                      // 0x006c10b4: sw $a1, 0($s1)
label_0x6c10b8:
    a0 = 0x28;                                                  // 0x006c10b8: addiu $a0, $zero, 0x28
    a1 = 0;                                                     // 0x006c10bc: move $a1, $zero
    a2 = 0x28;                                                  // 0x006c10c0: addiu $a2, $zero, 0x28
    v0 = *(int32_t*)(s0);                                       // 0x006c10c4: lw $v0, 0($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c10c8: lw $v1, 8($s0)
    a0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c10cc: mult $a0, $v0, $a0
    v0 = v0 + 1;                                                // 0x006c10d0: addiu $v0, $v0, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c10d4: sw $v0, 0($s0)
    func_00107c70();  // 107c70                                 // 0x006c10d8: jal 0x107c70
    a0 = v1 + a0;                                               // 0x006c10dc: addu $a0, $v1, $a0
    v0 = 0;                                                     // 0x006c10e0: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c10e4: ld $ra, 0x20($sp)
label_0x6c10e8:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c10e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c10ec: ld $s0, 0($sp)
    return;                                                     // 0x006c10f0: jr $ra
    sp = sp + 0x30;                                             // 0x006c10f4: addiu $sp, $sp, 0x30
}