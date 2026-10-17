void func_006c3f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c3f48: addiu $sp, $sp, -0x40
    v0 = a1;                                                    // 0x006c3f4c: move $v0, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c3f50: sd $ra, 0x30($sp)
    t6 = v0 + 0x18;                                             // 0x006c3f54: addiu $t6, $v0, 0x18
    t5 = v0 + 0x28;                                             // 0x006c3f58: addiu $t5, $v0, 0x28
    t3 = v0 + 0x38;                                             // 0x006c3f5c: addiu $t3, $v0, 0x38
    t4 = *(int32_t*)((v0) + 0x14);                              // 0x006c3f60: lw $t4, 0x14($v0)
    t2 = 2;                                                     // 0x006c3f64: addiu $t2, $zero, 2
    t1 = *(int32_t*)(v0);                                       // 0x006c3f68: lw $t1, 0($v0)
    a1 = sp;                                                    // 0x006c3f6c: move $a1, $sp
    t0 = *(int32_t*)((v0) + 4);                                 // 0x006c3f70: lw $t0, 4($v0)
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006c3f74: lw $a3, 8($v0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006c3f78: lw $v1, 0xc($v0)
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x006c3f7c: lw $a2, 0x10($v0)
    *(uint32_t*)(sp) = t1;                                      // 0x006c3f80: sw $t1, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006c3f84: sw $t0, 4($sp)
    *(uint32_t*)((sp) + 8) = a3;                                // 0x006c3f88: sw $a3, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006c3f8c: sw $v1, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x006c3f90: sw $a2, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t4;                             // 0x006c3f94: sw $t4, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = t2;                             // 0x006c3f98: sw $t2, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = t6;                             // 0x006c3f9c: sw $t6, 0x1c($sp)
    *(uint32_t*)((sp) + 0x20) = t5;                             // 0x006c3fa0: sw $t5, 0x20($sp)
    func_006c3fb8();  // 6c3fb8                                 // 0x006c3fa4: jal 0x6c3fb8
    *(uint32_t*)((sp) + 0x24) = t3;                             // 0x006c3fa8: sw $t3, 0x24($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c3fac: ld $ra, 0x30($sp)
    return;                                                     // 0x006c3fb0: jr $ra
    sp = sp + 0x40;                                             // 0x006c3fb4: addiu $sp, $sp, 0x40
}