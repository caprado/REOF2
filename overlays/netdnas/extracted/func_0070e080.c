void func_0070e080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070e080: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070e084: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0070e088: move $s3, $a0
    a0 = sp;                                                    // 0x0070e08c: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070e090: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070e094: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0070e098: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070e09c: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x0070e0a0: move $s2, $a3
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070e0a4: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0070e0a8: sd $ra, 0x38($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070e0ac: jal 0x70d8a0
    s0 = a1;                                                    // 0x0070e0b0: move $s0, $a1
    a0 = 1;                                                     // 0x0070e0b4: addiu $a0, $zero, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070e0b8: jal 0x70d9f8
    a1 = sp;                                                    // 0x0070e0bc: move $a1, $sp
    t1 = 1;                                                     // 0x0070e0c0: addiu $t1, $zero, 1
    s4 = v0;                                                    // 0x0070e0c4: move $s4, $v0
    a0 = s3;                                                    // 0x0070e0c8: move $a0, $s3
    a2 = s0;                                                    // 0x0070e0cc: move $a2, $s0
    a3 = s1;                                                    // 0x0070e0d0: move $a3, $s1
    t0 = s2;                                                    // 0x0070e0d4: move $t0, $s2
    v1 = 1;                                                     // 0x0070e0d8: addiu $v1, $zero, 1
    if (s4 != 0) goto label_0x70e0f8;                           // 0x0070e0dc: bnez $s4, 0x70e0f8
    a1 = sp;                                                    // 0x0070e0e0: move $a1, $sp
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070e0e4: lw $v0, 8($sp)
    *(uint64_t*)(v0) = t1;                                      // 0x0070e0e8: sd $t1, 0($v0)
    func_0070e3e0();  // 70e3e0                                 // 0x0070e0ec: jal 0x70e3e0
    *(uint32_t*)((sp) + 4) = v1;                                // 0x0070e0f0: sw $v1, 4($sp)
    s4 = v0;                                                    // 0x0070e0f4: move $s4, $v0
label_0x70e0f8:
    func_0070d8b0();  // 70d8b0                                 // 0x0070e0f8: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070e0fc: move $a0, $sp
    v0 = s4;                                                    // 0x0070e100: move $v0, $s4
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070e104: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070e108: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070e10c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070e110: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070e114: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0070e118: ld $ra, 0x38($sp)
    return;                                                     // 0x0070e11c: jr $ra
    sp = sp + 0x40;                                             // 0x0070e120: addiu $sp, $sp, 0x40
}