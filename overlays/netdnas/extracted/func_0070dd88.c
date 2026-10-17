void func_0070dd88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070dd88: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070dd8c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0070dd90: move $s1, $a0
    a0 = sp;                                                    // 0x0070dd94: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070dd98: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070dd9c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0070dda0: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070dda4: sd $s3, 0x28($sp)
    s3 = a3;                                                    // 0x0070dda8: move $s3, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070ddac: sd $ra, 0x30($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070ddb0: jal 0x70d8a0
    s0 = a1;                                                    // 0x0070ddb4: move $s0, $a1
    a0 = s1;                                                    // 0x0070ddb8: move $a0, $s1
    a1 = s0;                                                    // 0x0070ddbc: move $a1, $s0
    func_0070e5b8();  // 70e5b8                                 // 0x0070ddc0: jal 0x70e5b8
    a2 = sp;                                                    // 0x0070ddc4: move $a2, $sp
    a1 = s2;                                                    // 0x0070ddc8: move $a1, $s2
    s0 = v0;                                                    // 0x0070ddcc: move $s0, $v0
    a2 = s3;                                                    // 0x0070ddd0: move $a2, $s3
    if (s0 != 0) goto label_0x70dde8;                           // 0x0070ddd4: bnez $s0, 0x70dde8
    a0 = sp;                                                    // 0x0070ddd8: move $a0, $sp
    func_0070ea70();  // 70ea70                                 // 0x0070dddc: jal 0x70ea70
    /* nop */                                                   // 0x0070dde0: nop 
    s0 = v0;                                                    // 0x0070dde4: move $s0, $v0
label_0x70dde8:
    func_0070d8b0();  // 70d8b0                                 // 0x0070dde8: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070ddec: move $a0, $sp
    v0 = s0;                                                    // 0x0070ddf0: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070ddf4: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070ddf8: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070ddfc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070de00: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070de04: ld $ra, 0x30($sp)
    return;                                                     // 0x0070de08: jr $ra
    sp = sp + 0x40;                                             // 0x0070de0c: addiu $sp, $sp, 0x40
}