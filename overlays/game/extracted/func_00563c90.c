void func_00563c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00563c90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00563c94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00563c98: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563c9c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00563ca0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563ca4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00563ca8: sq $s0, 0($sp)
    s2 = *(int32_t*)(a0);                                       // 0x00563cac: lw $s2, 0($a0)
    s0 = a1;                                                    // 0x00563cb0: move $s0, $a1
    s1 = *(int32_t*)((a0) + 4);                                 // 0x00563cb4: lw $s1, 4($a0)
    a1 = a0 + 0xc;                                              // 0x00563cb8: addiu $a1, $a0, 0xc
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00563cbc: lw $v0, 8($a0)
    a2 = s2 << 3;                                               // 0x00563cc0: sll $a2, $s2, 3
    v1 = s1 << 3;                                               // 0x00563cc4: sll $v1, $s1, 3
    a2 = a2 + v1;                                               // 0x00563cc8: addu $a2, $a2, $v1
    v0 = v0 << 2;                                               // 0x00563ccc: sll $v0, $v0, 2
    a2 = a2 + v0;                                               // 0x00563cd0: addu $a2, $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x00563cd4: jal 0x107ab8
    a0 = s3;                                                    // 0x00563cd8: move $a0, $s3
    *(uint32_t*)((s0) + 8) = s3;                                // 0x00563cdc: sw $s3, 8($s0)
    a1 = s2 << 3;                                               // 0x00563ce0: sll $a1, $s2, 3
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00563ce4: lw $v1, 8($s0)
    a0 = s1 << 3;                                               // 0x00563ce8: sll $a0, $s1, 3
    v1 = v1 + a1;                                               // 0x00563cec: addu $v1, $v1, $a1
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x00563cf0: sw $v1, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00563cf4: lw $v1, 0xc($s0)
    v1 = v1 + a0;                                               // 0x00563cf8: addu $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x00563cfc: sw $v1, 0x10($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00563d00: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00563d04: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00563d08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00563d0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00563d10: lq $s0, 0($sp)
    return;                                                     // 0x00563d14: jr $ra
    sp = sp + 0x50;                                             // 0x00563d18: addiu $sp, $sp, 0x50
}