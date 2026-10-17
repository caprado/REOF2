void func_00145a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00145a20: addiu $sp, $sp, -0x30
    a1 = 0xa;                                                   // 0x00145a24: addiu $a1, $zero, 0xa
    *(uint64_t*)(sp) = s0;                                      // 0x00145a28: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00145a2c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00145a30: sd $ra, 0x20($sp)
    func_001456a8();  // 1456a8                                 // 0x00145a34: jal 0x1456a8
    s0 = a0;                                                    // 0x00145a38: move $s0, $a0
    s1 = v0;                                                    // 0x00145a3c: move $s1, $v0
    a0 = s0;                                                    // 0x00145a40: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145a44: jal 0x1456a8
    a1 = 3;                                                     // 0x00145a48: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x168) = v0;                            // 0x00145a4c: sw $v0, 0x168($s0)
    a0 = s0;                                                    // 0x00145a50: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145a54: jal 0x1456a8
    a1 = 0x10;                                                  // 0x00145a58: addiu $a1, $zero, 0x10
    v1 = *(int32_t*)((s0) + 0x168);                             // 0x00145a5c: lw $v1, 0x168($s0)
    v0 = v1 + -2;                                               // 0x00145a60: addiu $v0, $v1, -2
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00145a64: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x145a90;                           // 0x00145a68: beqz $v0, 0x145a90
    a0 = s0;                                                    // 0x00145a6c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145a70: jal 0x1456a8
    a1 = 1;                                                     // 0x00145a74: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x16c) = v0;                            // 0x00145a78: sw $v0, 0x16c($s0)
    a0 = s0;                                                    // 0x00145a7c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145a80: jal 0x1456a8
    a1 = 3;                                                     // 0x00145a84: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x170) = v0;                            // 0x00145a88: sw $v0, 0x170($s0)
    v1 = *(int32_t*)((s0) + 0x168);                             // 0x00145a8c: lw $v1, 0x168($s0)
label_0x145a90:
    v0 = 3;                                                     // 0x00145a90: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x145ab8;                          // 0x00145a94: bne $v1, $v0, 0x145ab8
    a0 = s0;                                                    // 0x00145a98: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145a9c: jal 0x1456a8
    a1 = 1;                                                     // 0x00145aa0: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x174) = v0;                            // 0x00145aa4: sw $v0, 0x174($s0)
    a0 = s0;                                                    // 0x00145aa8: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145aac: jal 0x1456a8
    a1 = 3;                                                     // 0x00145ab0: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x178) = v0;                            // 0x00145ab4: sw $v0, 0x178($s0)
label_0x145ab8:
    func_00145e00();  // 145e00                                 // 0x00145ab8: jal 0x145e00
    a0 = s0;                                                    // 0x00145abc: move $a0, $s0
    func_00145ae8();  // 145ae8                                 // 0x00145ac0: jal 0x145ae8
    a0 = s0;                                                    // 0x00145ac4: move $a0, $s0
    a0 = s0;                                                    // 0x00145ac8: move $a0, $s0
    a1 = s1;                                                    // 0x00145acc: move $a1, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00145ad0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00145ad4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00145ad8: ld $s0, 0($sp)
    return func_00145e48();  // Tail call                       // 0x00145adc: j 0x145e48
    sp = sp + 0x30;                                             // 0x00145ae0: addiu $sp, $sp, 0x30
}