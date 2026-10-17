void func_006b5f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5f18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b5f1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b5f20: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b5f24: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006b5f28: move $s2, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b5f2c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b5f30: sd $ra, 0x18($sp)
    s1 = *(int32_t*)((s2) + 4);                                 // 0x006b5f34: lw $s1, 4($s2)
    *(uint32_t*)((s0) + 0xc) = s1;                              // 0x006b5f38: sw $s1, 0xc($s0)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b5f3c: jal 0x6c8dc8
    a0 = s1;                                                    // 0x006b5f40: move $a0, $s1
    a0 = s1;                                                    // 0x006b5f44: move $a0, $s1
    v1 = v0;                                                    // 0x006b5f48: move $v1, $v0
    v0 = 0x10;                                                  // 0x006b5f4c: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x6b5fb0;                           // 0x006b5f50: beqz $v1, 0x6b5fb0
    *(uint32_t*)(s0) = v1;                                      // 0x006b5f54: sw $v1, 0($s0)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b5f58: jal 0x6c8dc8
    /* nop */                                                   // 0x006b5f5c: nop 
    a0 = s1;                                                    // 0x006b5f60: move $a0, $s1
    v1 = v0;                                                    // 0x006b5f64: move $v1, $v0
    v0 = 0x10;                                                  // 0x006b5f68: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x6b5fb0;                           // 0x006b5f6c: beqz $v1, 0x6b5fb0
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006b5f70: sw $v1, 4($s0)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b5f74: jal 0x6c8dc8
    /* nop */                                                   // 0x006b5f78: nop 
    a2 = s1;                                                    // 0x006b5f7c: move $a2, $s1
    v1 = v0;                                                    // 0x006b5f80: move $v1, $v0
    v0 = 0x10;                                                  // 0x006b5f84: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x6b5fb0;                           // 0x006b5f88: beqz $v1, 0x6b5fb0
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006b5f8c: sw $v1, 8($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006b5f90: lw $a0, 0($s0)
    func_006c8d48();  // 6c8d48                                 // 0x006b5f94: jal 0x6c8d48
    a1 = *(int32_t*)(s2);                                       // 0x006b5f98: lw $a1, 0($s2)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b5f9c: lw $a0, 4($s0)
    a1 = *(int32_t*)(s2);                                       // 0x006b5fa0: lw $a1, 0($s2)
    func_006c8d48();  // 6c8d48                                 // 0x006b5fa4: jal 0x6c8d48
    a2 = s1;                                                    // 0x006b5fa8: move $a2, $s1
    v0 = 0;                                                     // 0x006b5fac: move $v0, $zero
label_0x6b5fb0:
    s0 = *(int64_t*)(sp);                                       // 0x006b5fb0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b5fb4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b5fb8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b5fbc: ld $ra, 0x18($sp)
    return;                                                     // 0x006b5fc0: jr $ra
    sp = sp + 0x20;                                             // 0x006b5fc4: addiu $sp, $sp, 0x20
}