void func_006b3bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3bd8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b3bdc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3be0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3be4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b3be8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b3bec: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006b3bf0: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b3bf4: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b3bf8: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3bfc: sd $ra, 0x20($sp)
    if (s0 != 0) goto label_0x6b3c1c;                           // 0x006b3c00: bnez $s0, 0x6b3c1c
    a0 = 0x2c;                                                  // 0x006b3c04: addiu $a0, $zero, 0x2c
    func_006c8dc8();  // 6c8dc8                                 // 0x006b3c08: jal 0x6c8dc8
    /* nop */                                                   // 0x006b3c0c: nop 
    s0 = v0;                                                    // 0x006b3c10: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b3c4c; } // 0x006b3c14: beqzl $s0, 0x6b3c4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3c18: ld $s0, 0($sp)
label_0x6b3c1c:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006b3c1c: sw $s1, 4($s0)
    a0 = s0 + 0x1c;                                             // 0x006b3c20: addiu $a0, $s0, 0x1c
    func_006c8788();  // 6c8788                                 // 0x006b3c24: jal 0x6c8788
    *(uint32_t*)(s0) = 0;                                       // 0x006b3c28: sw $zero, 0($s0)
    v0 = 0x6b << 16;                                            // 0x006b3c2c: lui $v0, 0x6b
    v0 = 0x006b3e30;  // v0 + 0x3e30                            // 0x006b3c30: addiu $v0, $v0, 0x3e30
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x006b3c34: sw $s2, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = s3;                             // 0x006b3c38: sw $s3, 0x14($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006b3c3c: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006b3c40: sw $v0, 0x18($s0)
    v0 = s0;                                                    // 0x006b3c44: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006b3c48: ld $s0, 0($sp)
label_0x6b3c4c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3c4c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3c50: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b3c54: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b3c58: ld $ra, 0x20($sp)
    return;                                                     // 0x006b3c5c: jr $ra
    sp = sp + 0x30;                                             // 0x006b3c60: addiu $sp, $sp, 0x30
}