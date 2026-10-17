void func_00712a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00712a78: addiu $sp, $sp, -0x40
    v0 = a1;                                                    // 0x00712a7c: move $v0, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00712a80: sd $ra, 0x30($sp)
    t6 = v0 + 0x18;                                             // 0x00712a84: addiu $t6, $v0, 0x18
    t5 = v0 + 0x28;                                             // 0x00712a88: addiu $t5, $v0, 0x28
    t3 = v0 + 0x38;                                             // 0x00712a8c: addiu $t3, $v0, 0x38
    t4 = *(int32_t*)((v0) + 0x14);                              // 0x00712a90: lw $t4, 0x14($v0)
    t2 = 2;                                                     // 0x00712a94: addiu $t2, $zero, 2
    t1 = *(int32_t*)(v0);                                       // 0x00712a98: lw $t1, 0($v0)
    a1 = sp;                                                    // 0x00712a9c: move $a1, $sp
    t0 = *(int32_t*)((v0) + 4);                                 // 0x00712aa0: lw $t0, 4($v0)
    a3 = *(int32_t*)((v0) + 8);                                 // 0x00712aa4: lw $a3, 8($v0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00712aa8: lw $v1, 0xc($v0)
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x00712aac: lw $a2, 0x10($v0)
    *(uint32_t*)(sp) = t1;                                      // 0x00712ab0: sw $t1, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x00712ab4: sw $t0, 4($sp)
    *(uint32_t*)((sp) + 8) = a3;                                // 0x00712ab8: sw $a3, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x00712abc: sw $v1, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x00712ac0: sw $a2, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t4;                             // 0x00712ac4: sw $t4, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = t2;                             // 0x00712ac8: sw $t2, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = t6;                             // 0x00712acc: sw $t6, 0x1c($sp)
    *(uint32_t*)((sp) + 0x20) = t5;                             // 0x00712ad0: sw $t5, 0x20($sp)
    func_00712ae8();  // 712ae8                                 // 0x00712ad4: jal 0x712ae8
    *(uint32_t*)((sp) + 0x24) = t3;                             // 0x00712ad8: sw $t3, 0x24($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00712adc: ld $ra, 0x30($sp)
    return;                                                     // 0x00712ae0: jr $ra
    sp = sp + 0x40;                                             // 0x00712ae4: addiu $sp, $sp, 0x40
}