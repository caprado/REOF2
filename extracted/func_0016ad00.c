void func_0016ad00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016ad00: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016ad04: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016ad08: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016ad0c: sd $s1, 8($sp)
    s1 = s0 + 0x1ae4;                                           // 0x0016ad10: addiu $s1, $s0, 0x1ae4
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016ad14: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016ad18: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016ad1c: sd $ra, 0x20($sp)
    func_001679c0();  // 1679c0                                 // 0x0016ad20: jal 0x1679c0
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x0016ad24: lw $a1, 0x18($s1)
    a0 = s0;                                                    // 0x0016ad28: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x0016ad2c: lw $a1, 0x14($s1)
    func_001679c0();  // 1679c0                                 // 0x0016ad30: jal 0x1679c0
    s2 = v0;                                                    // 0x0016ad34: move $s2, $v0
    a0 = s0;                                                    // 0x0016ad38: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x0016ad3c: lw $a1, 0x1c($s1)
    s3 = v0;                                                    // 0x0016ad40: move $s3, $v0
    func_001679c0();  // 1679c0                                 // 0x0016ad44: jal 0x1679c0
    s2 = s2 & s3;                                               // 0x0016ad48: and $s2, $s2, $s3
    v0 = s2 & v0;                                               // 0x0016ad4c: and $v0, $s2, $v0
    s0 = *(int64_t*)(sp);                                       // 0x0016ad50: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016ad54: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016ad58: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016ad5c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016ad60: ld $ra, 0x20($sp)
    return;                                                     // 0x0016ad64: jr $ra
    sp = sp + 0x30;                                             // 0x0016ad68: addiu $sp, $sp, 0x30
}