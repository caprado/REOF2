void func_00543270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00543270: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00543274: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00543278: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054327c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00543280: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543284: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00543288: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0054328c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00543290: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x5432cc;                           // 0x00543294: bnez $v1, 0x5432cc
    s1 = a2;                                                    // 0x00543298: move $s1, $a2
    a1 = 0x69 << 16;                                            // 0x0054329c: lui $a1, 0x69
    a0 = 0;                                                     // 0x005432a0: move $a0, $zero
    func_00545910();  // 545910                                 // 0x005432a4: jal 0x545910
    a1 = 0x00691c10;  // a1 + 0x1c10                            // 0x005432a8: addiu $a1, $a1, 0x1c10
    if (v0 == 0) goto label_0x5432cc;                           // 0x005432ac: beqz $v0, 0x5432cc
    s0 = v0;                                                    // 0x005432b0: move $s0, $v0
    a0 = s2;                                                    // 0x005432b4: move $a0, $s2
    func_005a8e50();  // 5a8e50                                 // 0x005432b8: jal 0x5a8e50
    a1 = s0 + 0x30;                                             // 0x005432bc: addiu $a1, $s0, 0x30
    *(uint8_t*)((s0) + 6) = s2;                                 // 0x005432c0: sb $s2, 6($s0)
    *(uint8_t*)((s0) + 4) = s1;                                 // 0x005432c4: sb $s1, 4($s0)
    *(uint32_t*)((s0) + 0x28) = s3;                             // 0x005432c8: sw $s3, 0x28($s0)
label_0x5432cc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005432cc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005432d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005432d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005432d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005432dc: lq $s0, 0($sp)
    return;                                                     // 0x005432e0: jr $ra
    sp = sp + 0x50;                                             // 0x005432e4: addiu $sp, $sp, 0x50
}