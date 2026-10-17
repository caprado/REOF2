void func_006c4ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4ef8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c4efc: sd $s1, 0x28($sp)
    s1 = sp + 0x10;                                             // 0x006c4f00: addiu $s1, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c4f04: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x006c4f08: move $s0, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c4f0c: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006c4f10: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c4f14: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x006c4f18: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c4f1c: sd $s4, 0x40($sp)
    s4 = a2;                                                    // 0x006c4f20: move $s4, $a2
    a1 = 0;                                                     // 0x006c4f24: move $a1, $zero
    a0 = s1;                                                    // 0x006c4f28: move $a0, $s1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c4f2c: sd $ra, 0x48($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006c4f30: jal 0x6c8d20
    a2 = 0x10;                                                  // 0x006c4f34: addiu $a2, $zero, 0x10
    a0 = 0x6e << 16;                                            // 0x006c4f38: lui $a0, 0x6e
    a3 = *(int32_t*)((s0) + 4);                                 // 0x006c4f3c: lw $a3, 4($s0)
    a0 = 0x006da5c0;  // a0 + -0x5a40                           // 0x006c4f40: addiu $a0, $a0, -0x5a40
    a2 = *(int32_t*)(s0);                                       // 0x006c4f44: lw $a2, 0($s0)
    t1 = s1;                                                    // 0x006c4f48: move $t1, $s1
    a1 = 0;                                                     // 0x006c4f4c: move $a1, $zero
    t0 = 0;                                                     // 0x006c4f50: move $t0, $zero
    *(uint32_t*)((sp) + 0x14) = s2;                             // 0x006c4f54: sw $s2, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = s3;                             // 0x006c4f58: sw $s3, 0x18($sp)
    func_006ba898();  // 6ba898                                 // 0x006c4f5c: jal 0x6ba898
    *(uint32_t*)((sp) + 0x1c) = sp;                             // 0x006c4f60: sw $sp, 0x1c($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006c4f64: jal 0x6b7d00
    a0 = v0;                                                    // 0x006c4f68: move $a0, $v0
    if (v0 != 0) goto label_0x6c4f98;                           // 0x006c4f6c: bnez $v0, 0x6c4f98
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c4f70: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c4f74: lw $v1, 8($sp)
    if (v1 == 0) { a0 = *(int32_t*)(sp); goto label_0x6c4f88; } // 0x006c4f78: beqzl $v1, 0x6c4f88
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4f7c: lw $a0, 0($sp)
    goto label_0x6c4f98;                                        // 0x006c4f80: b 0x6c4f98
    v0 = 0x20c;                                                 // 0x006c4f84: addiu $v0, $zero, 0x20c
label_0x6c4f88:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c4f88: lw $v1, 4($sp)
    *(uint32_t*)(s4) = a0;                                      // 0x006c4f8c: sw $a0, 0($s4)
    *(uint32_t*)((s4) + 4) = v1;                                // 0x006c4f90: sw $v1, 4($s4)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c4f94: ld $s0, 0x20($sp)
label_0x6c4f98:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c4f98: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c4f9c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c4fa0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c4fa4: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c4fa8: ld $ra, 0x48($sp)
    return;                                                     // 0x006c4fac: jr $ra
    sp = sp + 0x50;                                             // 0x006c4fb0: addiu $sp, $sp, 0x50
}