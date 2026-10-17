void func_0068e5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0068e5b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0068e5b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068e5b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068e5bc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0068e5c0: move $s2, $a0
    s1 = a1;                                                    // 0x0068e5c4: move $s1, $a1
    func_0068e4e0();  // 68e4e0                                 // 0x0068e5c8: jal 0x68e4e0
    *(vec128_t*)(sp) = s0;                                      // 0x0068e5cc: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x68e5f0;                           // 0x0068e5d0: beqz $v0, 0x68e5f0
    s0 = v0;                                                    // 0x0068e5d4: move $s0, $v0
    if (s2 == 0) goto label_0x68e5ec;                           // 0x0068e5d8: beqz $s2, 0x68e5ec
    a1 = s2;                                                    // 0x0068e5dc: move $a1, $s2
    a0 = s0 + 4;                                                // 0x0068e5e0: addiu $a0, $s0, 4
    func_00107ab8();  // 107ab8                                 // 0x0068e5e4: jal 0x107ab8
    a2 = 0x34;                                                  // 0x0068e5e8: addiu $a2, $zero, 0x34
label_0x68e5ec:
    *(uint8_t*)((s0) + 1) = s1;                                 // 0x0068e5ec: sb $s1, 1($s0)
label_0x68e5f0:
    v0 = s0;                                                    // 0x0068e5f0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0068e5f4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068e5f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e5fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e600: lq $s0, 0($sp)
    return;                                                     // 0x0068e604: jr $ra
    sp = sp + 0x40;                                             // 0x0068e608: addiu $sp, $sp, 0x40
}