void func_006602b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006602b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006602b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006602b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006602bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006602c0: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x006602c4: jal 0x1afb50
    s0 = a1;                                                    // 0x006602c8: move $s0, $a1
    if (v0 == 0) goto label_0x6602fc;                           // 0x006602cc: beqz $v0, 0x6602fc
    /* nop */                                                   // 0x006602d0: nop 
    v0 = 6;                                                     // 0x006602d4: addiu $v0, $zero, 6
    a0 = 5;                                                     // 0x006602d8: addiu $a0, $zero, 5
    *(uint8_t*)((sp) + 0x30) = v0;                              // 0x006602dc: sb $v0, 0x30($sp)
    a1 = sp + 0x30;                                             // 0x006602e0: addiu $a1, $sp, 0x30
    *(uint8_t*)((sp) + 0x31) = v0;                              // 0x006602e4: sb $v0, 0x31($sp)
    a2 = 0;                                                     // 0x006602e8: move $a2, $zero
    a3 = 4;                                                     // 0x006602ec: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x34) = s1;                              // 0x006602f0: sb $s1, 0x34($sp)
    func_001af640();  // 1af640                                 // 0x006602f4: jal 0x1af640
    *(uint8_t*)((sp) + 0x35) = s0;                              // 0x006602f8: sb $s0, 0x35($sp)
label_0x6602fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006602fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00660300: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00660304: lq $s0, 0($sp)
    return;                                                     // 0x00660308: jr $ra
    sp = sp + 0x60;                                             // 0x0066030c: addiu $sp, $sp, 0x60
}