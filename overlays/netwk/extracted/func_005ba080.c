void func_005ba080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005ba080: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005ba084: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ba088: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ba08c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005ba090: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ba094: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005ba098: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005ba09c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005ba0a0: move $s1, $a2
    a0 = *(int32_t*)((t0) + 0x30);                              // 0x005ba0a4: lw $a0, 0x30($t0)
    s0 = a3;                                                    // 0x005ba0a8: move $s0, $a3
    v0 = *(int32_t*)((t0) + 0x28);                              // 0x005ba0ac: lw $v0, 0x28($t0)
    a1 = 1;                                                     // 0x005ba0b0: addiu $a1, $zero, 1
    /* call function at address in v0 */                        // 0x005ba0b4: jalr $v0
    a2 = 0x1c;                                                  // 0x005ba0b8: addiu $a2, $zero, 0x1c
    if (v0 == 0) goto label_0x5ba0d8;                           // 0x005ba0bc: beqz $v0, 0x5ba0d8
    /* nop */                                                   // 0x005ba0c0: nop 
    *(uint8_t*)(v0) = 0;                                        // 0x005ba0c4: sb $zero, 0($v0)
    *(uint8_t*)((v0) + 0x10) = s3;                              // 0x005ba0c8: sb $s3, 0x10($v0)
    *(uint8_t*)((v0) + 0x11) = s2;                              // 0x005ba0cc: sb $s2, 0x11($v0)
    *(uint32_t*)((v0) + 0x14) = s1;                             // 0x005ba0d0: sw $s1, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = s0;                             // 0x005ba0d4: sw $s0, 0x18($v0)
label_0x5ba0d8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ba0d8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ba0dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ba0e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ba0e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba0e8: lq $s0, 0($sp)
    return;                                                     // 0x005ba0ec: jr $ra
    sp = sp + 0x50;                                             // 0x005ba0f0: addiu $sp, $sp, 0x50
}