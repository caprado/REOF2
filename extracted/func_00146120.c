void func_00146120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00146120: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00146124: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00146128: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0014612c: sd $ra, 0x10($sp)
    func_001456a8();  // 1456a8                                 // 0x00146130: jal 0x1456a8
    s0 = a0;                                                    // 0x00146134: move $s0, $a0
    a0 = s0;                                                    // 0x00146138: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x0014613c: jal 0x1456a8
    a1 = 8;                                                     // 0x00146140: addiu $a1, $zero, 8
    a0 = s0;                                                    // 0x00146144: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00146148: jal 0x1456a8
    a1 = 1;                                                     // 0x0014614c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00146150: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00146154: jal 0x1456a8
    a1 = 7;                                                     // 0x00146158: addiu $a1, $zero, 7
    a0 = s0;                                                    // 0x0014615c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00146160: jal 0x1456a8
    a1 = 1;                                                     // 0x00146164: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00146168: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x0014616c: jal 0x1456a8
    a1 = 0x14;                                                  // 0x00146170: addiu $a1, $zero, 0x14
    a0 = s0;                                                    // 0x00146174: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00146178: jal 0x1456a8
    a1 = 1;                                                     // 0x0014617c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00146180: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00146184: jal 0x1456a8
    a1 = 0x16;                                                  // 0x00146188: addiu $a1, $zero, 0x16
    a0 = s0;                                                    // 0x0014618c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00146190: jal 0x1456a8
    a1 = 1;                                                     // 0x00146194: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00146198: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0014619c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001461a0: ld $s0, 0($sp)
    a1 = 0x16;                                                  // 0x001461a4: addiu $a1, $zero, 0x16
    return func_001456a8();  // Tail call                       // 0x001461a8: j 0x1456a8
    sp = sp + 0x20;                                             // 0x001461ac: addiu $sp, $sp, 0x20
}