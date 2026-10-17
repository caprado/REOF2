void func_006c1f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1f00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1f04: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006c1f08: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c1f0c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c1f10: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006c1f14: jal 0x6e0128
    a0 = 0x20;                                                  // 0x006c1f18: addiu $a0, $zero, 0x20
    s0 = v0;                                                    // 0x006c1f1c: move $s0, $v0
    if (s0 == 0) goto label_0x6c1f90;                           // 0x006c1f20: beqz $s0, 0x6c1f90
    v0 = 0;                                                     // 0x006c1f24: move $v0, $zero
    func_006e0128();  // 6e0128                                 // 0x006c1f28: jal 0x6e0128
    a0 = 0x400;                                                 // 0x006c1f2c: addiu $a0, $zero, 0x400
    if (v0 == 0) goto label_0x6c1f50;                           // 0x006c1f30: beqz $v0, 0x6c1f50
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006c1f34: sw $v0, 8($s0)
    func_006e0128();  // 6e0128                                 // 0x006c1f38: jal 0x6e0128
    a0 = 0x400;                                                 // 0x006c1f3c: addiu $a0, $zero, 0x400
    if (v0 != 0) goto label_0x6c1f60;                           // 0x006c1f40: bnez $v0, 0x6c1f60
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006c1f44: sw $v0, 0x14($s0)
    func_006e0178();  // 6e0178                                 // 0x006c1f48: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c1f4c: lw $a0, 8($s0)
label_0x6c1f50:
    func_006e0178();  // 6e0178                                 // 0x006c1f50: jal 0x6e0178
    a0 = s0;                                                    // 0x006c1f54: move $a0, $s0
    goto label_0x6c1f90;                                        // 0x006c1f58: b 0x6c1f90
    v0 = 0;                                                     // 0x006c1f5c: move $v0, $zero
label_0x6c1f60:
    v0 = 0x400;                                                 // 0x006c1f60: addiu $v0, $zero, 0x400
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c1f64: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c1f68: sw $v0, 4($s0)
    v1 = 1;                                                     // 0x006c1f6c: addiu $v1, $zero, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c1f70: sw $v0, 0($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006c1f74: sw $zero, 0x10($s0)
    v0 = 1;                                                     // 0x006c1f78: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006c1f7c: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c1f80: sw $zero, 0x1c($s0)
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x006c1f84: sw $v1, 0xc($s1)
    *(uint32_t*)((s1) + 0x20) = s0;                             // 0x006c1f88: sw $s0, 0x20($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006c1f8c: sw $zero, 0x14($s1)
label_0x6c1f90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1f90: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1f94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1f98: ld $s0, 0($sp)
    return;                                                     // 0x006c1f9c: jr $ra
    sp = sp + 0x30;                                             // 0x006c1fa0: addiu $sp, $sp, 0x30
}