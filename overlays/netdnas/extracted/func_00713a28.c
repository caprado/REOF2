void func_00713a28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00713a28: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00713a2c: sd $s1, 0x28($sp)
    s1 = sp + 0x10;                                             // 0x00713a30: addiu $s1, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00713a34: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x00713a38: move $s0, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00713a3c: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x00713a40: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00713a44: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x00713a48: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00713a4c: sd $s4, 0x40($sp)
    s4 = a2;                                                    // 0x00713a50: move $s4, $a2
    a1 = 0;                                                     // 0x00713a54: move $a1, $zero
    a0 = s1;                                                    // 0x00713a58: move $a0, $s1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00713a5c: sd $ra, 0x48($sp)
    func_00714288();  // 714288                                 // 0x00713a60: jal 0x714288
    a2 = 0x10;                                                  // 0x00713a64: addiu $a2, $zero, 0x10
    a0 = 0x74 << 16;                                            // 0x00713a68: lui $a0, 0x74
    a3 = *(int32_t*)((s0) + 4);                                 // 0x00713a6c: lw $a3, 4($s0)
    a0 = 0x00746860;  // a0 + 0x6860                            // 0x00713a70: addiu $a0, $a0, 0x6860
    a2 = *(int32_t*)(s0);                                       // 0x00713a74: lw $a2, 0($s0)
    t1 = s1;                                                    // 0x00713a78: move $t1, $s1
    a1 = 0;                                                     // 0x00713a7c: move $a1, $zero
    t0 = 0;                                                     // 0x00713a80: move $t0, $zero
    *(uint32_t*)((sp) + 0x14) = s2;                             // 0x00713a84: sw $s2, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = s3;                             // 0x00713a88: sw $s3, 0x18($sp)
    func_007093c8();  // 7093c8                                 // 0x00713a8c: jal 0x7093c8
    *(uint32_t*)((sp) + 0x1c) = sp;                             // 0x00713a90: sw $sp, 0x1c($sp)
    func_00706830();  // 706830                                 // 0x00713a94: jal 0x706830
    a0 = v0;                                                    // 0x00713a98: move $a0, $v0
    if (v0 != 0) goto label_0x713ac8;                           // 0x00713a9c: bnez $v0, 0x713ac8
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00713aa0: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x00713aa4: lw $v1, 8($sp)
    if (v1 == 0) { a0 = *(int32_t*)(sp); goto label_0x713ab8; } // 0x00713aa8: beqzl $v1, 0x713ab8
    /* (delay slot executed only when the branch above is taken) */  // 0x00713aac: lw $a0, 0($sp)
    goto label_0x713ac8;                                        // 0x00713ab0: b 0x713ac8
    v0 = 0x20c;                                                 // 0x00713ab4: addiu $v0, $zero, 0x20c
label_0x713ab8:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00713ab8: lw $v1, 4($sp)
    *(uint32_t*)(s4) = a0;                                      // 0x00713abc: sw $a0, 0($s4)
    *(uint32_t*)((s4) + 4) = v1;                                // 0x00713ac0: sw $v1, 4($s4)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00713ac4: ld $s0, 0x20($sp)
label_0x713ac8:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00713ac8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00713acc: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00713ad0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00713ad4: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00713ad8: ld $ra, 0x48($sp)
    return;                                                     // 0x00713adc: jr $ra
    sp = sp + 0x50;                                             // 0x00713ae0: addiu $sp, $sp, 0x50
}