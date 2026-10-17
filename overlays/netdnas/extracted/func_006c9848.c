void func_006c9848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9848: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c984c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9850: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c9854: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9858: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006c985c: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c9860: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c9864: move $s1, $a0
    s0 = a1;                                                    // 0x006c9868: move $s0, $a1
    if (s0 == 0) goto label_0x6c98bc;                           // 0x006c986c: beqz $s0, 0x6c98bc
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9870: sd $ra, 0x40($sp)
    func_00104ef8();  // 104ef8                                 // 0x006c9874: jal 0x104ef8
    /* nop */                                                   // 0x006c9878: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006c987c: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006c9880: move $a1, $s0
    a2 = s3;                                                    // 0x006c9884: move $a2, $s3
    func_00118d70();  // 118d70                                 // 0x006c9888: jal 0x118d70
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c988c: lw $a0, 0x1c($s1)
    s2 = v0;                                                    // 0x006c9890: move $s2, $v0
    func_006c29e0();  // 6c29e0                                 // 0x006c9894: jal 0x6c29e0
    a0 = s1;                                                    // 0x006c9898: move $a0, $s1
    if (s2 > 0) goto label_0x6c98c0;                            // 0x006c989c: bgtz $s2, 0x6c98c0
    v0 = s2;                                                    // 0x006c98a0: move $v0, $s2
    func_006f64b8();  // 6f64b8                                 // 0x006c98a4: jal 0x6f64b8
    a0 = s2;                                                    // 0x006c98a8: move $a0, $s2
    if (v0 == 0) goto label_0x6c98c0;                           // 0x006c98ac: beqz $v0, 0x6c98c0
    v0 = s2;                                                    // 0x006c98b0: move $v0, $s2
    func_006c29a8();  // 6c29a8                                 // 0x006c98b4: jal 0x6c29a8
    a0 = s1;                                                    // 0x006c98b8: move $a0, $s1
label_0x6c98bc:
    v0 = s2;                                                    // 0x006c98bc: move $v0, $s2
label_0x6c98c0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c98c0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c98c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c98c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c98cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c98d0: ld $s0, 0($sp)
    return;                                                     // 0x006c98d4: jr $ra
    sp = sp + 0x50;                                             // 0x006c98d8: addiu $sp, $sp, 0x50
}