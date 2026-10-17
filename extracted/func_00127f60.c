void func_00127f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00127f60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00127f64: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x00127f68: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00127f6c: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x00127f70: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00127f74: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00127f78: move $s2, $a1
    a2 = s1;                                                    // 0x00127f7c: move $a2, $s1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00127f80: sd $ra, 0x18($sp)
    func_00127e58();  // 127e58                                 // 0x00127f84: jal 0x127e58
    a1 = s0;                                                    // 0x00127f88: move $a1, $s0
    func_0010ae00();  // 10ae00                                 // 0x00127f8c: jal 0x10ae00
    a0 = s0;                                                    // 0x00127f90: move $a0, $s0
    a1 = 0x22 << 16;                                            // 0x00127f94: lui $a1, 0x22
    s1 = s1 - v0;                                               // 0x00127f98: subu $s1, $s1, $v0
    a1 = 0x002224a8;  // a1 + 0x24a8                            // 0x00127f9c: addiu $a1, $a1, 0x24a8
    a2 = s1 + -1;                                               // 0x00127fa0: addiu $a2, $s1, -1
    func_0010af38();  // 10af38                                 // 0x00127fa4: jal 0x10af38
    a0 = s0;                                                    // 0x00127fa8: move $a0, $s0
    func_0010ae00();  // 10ae00                                 // 0x00127fac: jal 0x10ae00
    a0 = s0;                                                    // 0x00127fb0: move $a0, $s0
    a0 = s0;                                                    // 0x00127fb4: move $a0, $s0
    func_0010ae00();  // 10ae00                                 // 0x00127fb8: jal 0x10ae00
    s0 = s0 + v0;                                               // 0x00127fbc: addu $s0, $s0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00127fc0: ld $s1, 8($sp)
    a0 = s2;                                                    // 0x00127fc4: move $a0, $s2
    a1 = s0;                                                    // 0x00127fc8: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00127fcc: ld $s0, 0($sp)
    a2 = 4;                                                     // 0x00127fd0: addiu $a2, $zero, 4
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00127fd4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00127fd8: ld $ra, 0x18($sp)
    a2 = a2 - v0;                                               // 0x00127fdc: subu $a2, $a2, $v0
    return func_00127e58();  // Tail call                       // 0x00127fe0: j 0x127e58
    sp = sp + 0x20;                                             // 0x00127fe4: addiu $sp, $sp, 0x20
}