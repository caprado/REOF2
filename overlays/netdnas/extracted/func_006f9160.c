void func_006f9160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f9160: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f9164: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f9168: sd $s0, 0($sp)
    s2 = a2;                                                    // 0x006f916c: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f9170: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f9174: move $s0, $a0
    if (a1 < 0) goto label_0x6f9190;                            // 0x006f9178: bltz $a1, 0x6f9190
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f917c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006f9180: lw $v0, 0($s0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006f9184: slt $v0, $a1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 4); goto label_0x6f9198; }  // 0x006f9188: bnezl $v0, 0x6f9198
    /* (delay slot executed only when the branch above is taken) */  // 0x006f918c: lw $v1, 4($s0)
label_0x6f9190:
    goto label_0x6f91d0;                                        // 0x006f9190: b 0x6f91d0
    v0 = -1;                                                    // 0x006f9194: addiu $v0, $zero, -1
label_0x6f9198:
    v0 = a1 << 2;                                               // 0x006f9198: sll $v0, $a1, 2
    a0 = s0;                                                    // 0x006f919c: move $a0, $s0
    v0 = v0 + v1;                                               // 0x006f91a0: addu $v0, $v0, $v1
    func_006f8fc0();  // 6f8fc0                                 // 0x006f91a4: jal 0x6f8fc0
    s1 = *(int32_t*)(v0);                                       // 0x006f91a8: lw $s1, 0($v0)
    if (s2 == 0) goto label_0x6f91c4;                           // 0x006f91ac: beqz $s2, 0x6f91c4
    a0 = s0;                                                    // 0x006f91b0: move $a0, $s0
    func_006f91e8();  // 6f91e8                                 // 0x006f91b4: jal 0x6f91e8
    a1 = s1;                                                    // 0x006f91b8: move $a1, $s1
    goto label_0x6f91d4;                                        // 0x006f91bc: b 0x6f91d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f91c0: ld $ra, 0x30($sp)
label_0x6f91c4:
    a1 = s1;                                                    // 0x006f91c4: move $a1, $s1
    func_006f8e60();  // 6f8e60                                 // 0x006f91c8: jal 0x6f8e60
    a2 = 0;                                                     // 0x006f91cc: move $a2, $zero
label_0x6f91d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f91d0: ld $ra, 0x30($sp)
label_0x6f91d4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f91d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f91d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f91dc: ld $s0, 0($sp)
    return;                                                     // 0x006f91e0: jr $ra
    sp = sp + 0x40;                                             // 0x006f91e4: addiu $sp, $sp, 0x40
}