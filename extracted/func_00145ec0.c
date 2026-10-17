void func_00145ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00145ec0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00145ec4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00145ec8: sd $s0, 0($sp)
    a1 = 1;                                                     // 0x00145ecc: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00145ed0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x00145ed4: move $s0, $a0
    *(uint32_t*)((s0) + 0x100) = 0;                             // 0x00145ed8: sw $zero, 0x100($s0)
    v0 = *(int32_t*)((s0) + 0x868);                             // 0x00145edc: lw $v0, 0x868($s0)
    *(uint32_t*)((s0) + 0x86c) = v1;                            // 0x00145ee0: sw $v1, 0x86c($s0)
    v0 = v0 + 1;                                                // 0x00145ee4: addiu $v0, $v0, 1
    func_001456a8();  // 1456a8                                 // 0x00145ee8: jal 0x1456a8
    *(uint32_t*)((s0) + 0x864) = v0;                            // 0x00145eec: sw $v0, 0x864($s0)
    a0 = s0;                                                    // 0x00145ef0: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145ef4: jal 0x1456a8
    a1 = 5;                                                     // 0x00145ef8: addiu $a1, $zero, 5
    a0 = s0;                                                    // 0x00145efc: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145f00: jal 0x1456a8
    a1 = 6;                                                     // 0x00145f04: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x00145f08: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145f0c: jal 0x1456a8
    a1 = 1;                                                     // 0x00145f10: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00145f14: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145f18: jal 0x1456a8
    a1 = 6;                                                     // 0x00145f1c: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x00145f20: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145f24: jal 0x1456a8
    a1 = 6;                                                     // 0x00145f28: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x00145f2c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145f30: jal 0x1456a8
    a1 = 1;                                                     // 0x00145f34: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x1bc) = v0;                            // 0x00145f38: sw $v0, 0x1bc($s0)
    a0 = s0;                                                    // 0x00145f3c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145f40: jal 0x1456a8
    a1 = 1;                                                     // 0x00145f44: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x1c0) = v0;                            // 0x00145f48: sw $v0, 0x1c0($s0)
    a0 = s0;                                                    // 0x00145f4c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00145f50: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00145f54: ld $s0, 0($sp)
    return func_00145ae8();  // Tail call                       // 0x00145f58: j 0x145ae8
    sp = sp + 0x20;                                             // 0x00145f5c: addiu $sp, $sp, 0x20
}