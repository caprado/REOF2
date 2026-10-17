void func_00128f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00128f00: addiu $sp, $sp, -0x20
    t0 = -1;                                                    // 0x00128f04: addiu $t0, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00128f08: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00128f0c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00128f10: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00128f14: move $s2, $a0
    a1 = 0;                                                     // 0x00128f18: move $a1, $zero
    a2 = s2;                                                    // 0x00128f1c: move $a2, $s2
    a0 = 2;                                                     // 0x00128f20: addiu $a0, $zero, 2
    *(uint64_t*)(sp) = s0;                                      // 0x00128f24: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00128f28: sd $ra, 0x18($sp)
    func_001281b8();  // 1281b8                                 // 0x00128f2c: jal 0x1281b8
    a3 = s1;                                                    // 0x00128f30: move $a3, $s1
    func_00128c40();  // 128c40                                 // 0x00128f34: jal 0x128c40
    /* nop */                                                   // 0x00128f38: nop 
    a1 = s2;                                                    // 0x00128f3c: move $a1, $s2
    s0 = v0;                                                    // 0x00128f40: move $s0, $v0
    a2 = s1;                                                    // 0x00128f44: move $a2, $s1
    if (s0 == 0) goto label_0x128f6c;                           // 0x00128f48: beqz $s0, 0x128f6c
    a0 = s0;                                                    // 0x00128f4c: move $a0, $s0
    func_00128e28();  // 128e28                                 // 0x00128f50: jal 0x128e28
    /* nop */                                                   // 0x00128f54: nop 
    if (v0 >= 0) goto label_0x128f70;                           // 0x00128f58: bgez $v0, 0x128f70
    a2 = s2;                                                    // 0x00128f5c: move $a2, $s2
    a0 = s0;                                                    // 0x00128f60: move $a0, $s0
    func_00129010();  // 129010                                 // 0x00128f64: jal 0x129010
    s0 = 0;                                                     // 0x00128f68: move $s0, $zero
label_0x128f6c:
    a2 = s2;                                                    // 0x00128f6c: move $a2, $s2
label_0x128f70:
    a3 = s1;                                                    // 0x00128f70: move $a3, $s1
    a0 = 2;                                                     // 0x00128f74: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x00128f78: addiu $a1, $zero, 1
    func_001281b8();  // 1281b8                                 // 0x00128f7c: jal 0x1281b8
    t0 = -1;                                                    // 0x00128f80: addiu $t0, $zero, -1
    v0 = s0;                                                    // 0x00128f84: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00128f88: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00128f8c: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00128f90: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00128f94: ld $ra, 0x18($sp)
    return;                                                     // 0x00128f98: jr $ra
    sp = sp + 0x20;                                             // 0x00128f9c: addiu $sp, $sp, 0x20
}