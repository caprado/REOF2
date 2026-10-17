void func_001b4380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001b4380: addiu $sp, $sp, -0x20
    v0 = a1;                                                    // 0x001b4384: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001b4388: sd $ra, 0x10($sp)
    t2 = a2;                                                    // 0x001b438c: move $t2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x001b4390: sq $s0, 0($sp)
    a2 = v0;                                                    // 0x001b4394: move $a2, $v0
    v1 = a3;                                                    // 0x001b4398: move $v1, $a3
    a1 = a0;                                                    // 0x001b439c: move $a1, $a0
    v0 = t0;                                                    // 0x001b43a0: move $v0, $t0
    a3 = t2;                                                    // 0x001b43a4: move $a3, $t2
    s0 = t1;                                                    // 0x001b43a8: move $s0, $t1
    t0 = v1;                                                    // 0x001b43ac: move $t0, $v1
    a0 = 1;                                                     // 0x001b43b0: addiu $a0, $zero, 1
    t1 = v0;                                                    // 0x001b43b4: move $t1, $v0
    func_001b4180();  // 1b4180                                 // 0x001b43b8: jal 0x1b4180
    t2 = 0;                                                     // 0x001b43bc: move $t2, $zero
    if (v0 == 0) goto label_0x1b43cc;                           // 0x001b43c0: beqz $v0, 0x1b43cc
    /* nop */                                                   // 0x001b43c4: nop 
    *(uint8_t*)(v0) = s0;                                       // 0x001b43c8: sb $s0, 0($v0)
label_0x1b43cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001b43cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b43d0: lq $s0, 0($sp)
    return;                                                     // 0x001b43d4: jr $ra
    sp = sp + 0x20;                                             // 0x001b43d8: addiu $sp, $sp, 0x20
}