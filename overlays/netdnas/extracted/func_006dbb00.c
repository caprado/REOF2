void func_006dbb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006dbb00: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006dbb04: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006dbb08: move $s7, $a0
    a0 = a3;                                                    // 0x006dbb0c: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006dbb10: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dbb14: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006dbb18: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dbb1c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dbb20: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006dbb24: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dbb28: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006dbb2c: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dbb30: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006dbb34: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dbb38: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006dbb3c: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006dbb40: sd $ra, 0x48($sp)
    func_006db370();  // 6db370                                 // 0x006dbb44: jal 0x6db370
    s6 = a1;                                                    // 0x006dbb48: move $s6, $a1
    s2 = v0;                                                    // 0x006dbb4c: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006dbb50: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6dbba8; } // 0x006dbb54: beqzl $s1, 0x6dbba8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbb58: ld $s0, 0($sp)
    v0 = 0x74 << 16;                                            // 0x006dbb5c: lui $v0, 0x74
    fp = 0x00743a18;  // v0 + 0x3a18                            // 0x006dbb60: addiu $fp, $v0, 0x3a18
    v1 = s0 << 2;                                               // 0x006dbb64: sll $v1, $s0, 2
label_0x6dbb68:
    s0 = s0 + 1;                                                // 0x006dbb68: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006dbb6c: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006dbb70: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006dbb74: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006dbb78: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006dbb7c: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006dbb80: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006dbb84: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006dbb88: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006dbb8c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006dbb90: jalr $v0
    t0 = s3;                                                    // 0x006dbb94: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006dbb98: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6dbb68;                           // 0x006dbb9c: bnez $v1, 0x6dbb68
    v1 = s0 << 2;                                               // 0x006dbba0: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006dbba4: ld $s0, 0($sp)
label_0x6dbba8:
    v0 = 0;                                                     // 0x006dbba8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dbbac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dbbb0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dbbb4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dbbb8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dbbbc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dbbc0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006dbbc4: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006dbbc8: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006dbbcc: ld $ra, 0x48($sp)
    return;                                                     // 0x006dbbd0: jr $ra
    sp = sp + 0x50;                                             // 0x006dbbd4: addiu $sp, $sp, 0x50
}