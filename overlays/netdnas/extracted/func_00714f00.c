void func_00714f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714f00: addiu $sp, $sp, -0x30
    v0 = a3;                                                    // 0x00714f04: move $v0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00714f08: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00714f0c: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00714f10: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00714f14: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00714f18: sd $s1, 0x18($sp)
    s1 = a1 ^ s2;                                               // 0x00714f1c: xor $s1, $a1, $s2
    t1 = v0 & 1;                                                // 0x00714f20: andi $t1, $v0, 1
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00714f24: sd $ra, 0x28($sp)
    a3 = sp + 8;                                                // 0x00714f28: addiu $a3, $sp, 8
    a2 = sp + 4;                                                // 0x00714f2c: addiu $a2, $sp, 4
    a1 = sp;                                                    // 0x00714f30: move $a1, $sp
    t0 = s0 - s1;                                               // 0x00714f34: subu $t0, $s0, $s1
    v1 = s0 + -0x14;                                            // 0x00714f38: addiu $v1, $s0, -0x14
    if (t1 == 0) goto label_0x714f48;                           // 0x00714f3c: beqz $t1, 0x714f48
    a0 = (unsigned)v0 >> 1;                                     // 0x00714f40: srl $a0, $v0, 1
    v1 = t0 + -0x14;                                            // 0x00714f44: addiu $v1, $t0, -0x14
label_0x714f48:
    if (t1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x714f88; } // 0x00714f48: bnezl $t1, 0x714f88
    /* (delay slot executed only when the branch above is taken) */  // 0x00714f4c: sw $zero, 0($v1)
    *(uint32_t*)(v1) = v1;                                      // 0x00714f50: sw $v1, 0($v1)
    a1 = sp;                                                    // 0x00714f54: move $a1, $sp
    func_00714fd8();  // 714fd8                                 // 0x00714f58: jal 0x714fd8
    a3 = sp + 8;                                                // 0x00714f5c: addiu $a3, $sp, 8
    a0 = s0;                                                    // 0x00714f60: move $a0, $s0
    a2 = *(int32_t*)(sp);                                       // 0x00714f64: lw $a2, 0($sp)
    a1 = a0 + s1;                                               // 0x00714f68: addu $a1, $a0, $s1
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00714f6c: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x00714f70: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x00714f74: lw $t1, 8($sp)
    func_00715860();  // 715860                                 // 0x00714f78: jal 0x715860
    a2 = a0 - a2;                                               // 0x00714f7c: subu $a2, $a0, $a2
    goto label_0x714fb0;                                        // 0x00714f80: b 0x714fb0
    /* nop */                                                   // 0x00714f84: nop 
label_0x714f88:
    func_00714fd8();  // 714fd8                                 // 0x00714f88: jal 0x714fd8
    a2 = sp + 4;                                                // 0x00714f8c: addiu $a2, $sp, 4
    a0 = s0 - s1;                                               // 0x00714f90: subu $a0, $s0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x00714f94: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x00714f98: move $a1, $s0
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00714f9c: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x00714fa0: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x00714fa4: lw $t1, 8($sp)
    func_00715138();  // 715138                                 // 0x00714fa8: jal 0x715138
    a2 = a0 - a2;                                               // 0x00714fac: subu $a2, $a0, $a2
label_0x714fb0:
    func_00114560();  // 114560                                 // 0x00714fb0: jal 0x114560
    a0 = 0;                                                     // 0x00714fb4: move $a0, $zero
    func_00114560();  // 114560                                 // 0x00714fb8: jal 0x114560
    a0 = 2;                                                     // 0x00714fbc: addiu $a0, $zero, 2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00714fc0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00714fc4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00714fc8: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00714fcc: ld $ra, 0x28($sp)
    return;                                                     // 0x00714fd0: jr $ra
    sp = sp + 0x30;                                             // 0x00714fd4: addiu $sp, $sp, 0x30
}