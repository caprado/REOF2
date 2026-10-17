void func_006c4880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4880: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4884: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4888: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c488c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4890: sd $ra, 0x20($sp)
    func_006c4118();  // 6c4118                                 // 0x006c4894: jal 0x6c4118
    s0 = a1;                                                    // 0x006c4898: move $s0, $a1
    a0 = v0 + 7;                                                // 0x006c489c: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006c48a0: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006c48a4: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006c48a8: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006c48ac: movn $v0, $a0, $v1
    t0 = v0 >> 3;                                               // 0x006c48b0: sra $t0, $v0, 3
    if (t0 <= 0) goto label_0x6c4908;                           // 0x006c48b4: blez $t0, 0x6c4908
    a3 = t0 + -1;                                               // 0x006c48b8: addiu $a3, $t0, -1
    t1 = -1;                                                    // 0x006c48bc: addiu $t1, $zero, -1
label_0x6c48c0:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006c48c0: slt $v0, $t1, $a3
    v1 = a3 + 7;                                                // 0x006c48c4: addiu $v1, $a3, 7
    if (v0 != 0) v1 = a3;                                       // 0x006c48c8: movn $v1, $a3, $v0
    a0 = *(int32_t*)(s1);                                       // 0x006c48cc: lw $a0, 0($s1)
    v1 = v1 >> 3;                                               // 0x006c48d0: sra $v1, $v1, 3
    a2 = s0;                                                    // 0x006c48d4: move $a2, $s0
    v1 = v1 << 3;                                               // 0x006c48d8: sll $v1, $v1, 3
    a1 = a3;                                                    // 0x006c48dc: move $a1, $a3
    a0 = v1 + a0;                                               // 0x006c48e0: addu $a0, $v1, $a0
    s0 = s0 + 1;                                                // 0x006c48e4: addiu $s0, $s0, 1
    v1 = a3 - v1;                                               // 0x006c48e8: subu $v1, $a3, $v1
    v0 = *(int64_t*)(a0);                                       // 0x006c48ec: ld $v0, 0($a0)
    v1 = v1 << 3;                                               // 0x006c48f0: sll $v1, $v1, 3
    a3 = a3 + -1;                                               // 0x006c48f4: addiu $a3, $a3, -1
    v0 = (unsigned)v0 >> v1;                                    // 0x006c48f8: dsrlv $v0, $v0, $v1
    v0 = v0 & 0xff;                                             // 0x006c48fc: andi $v0, $v0, 0xff
    if (a1 > 0) goto label_0x6c48c0;                            // 0x006c4900: bgtz $a1, 0x6c48c0
    *(uint8_t*)(a2) = v0;                                       // 0x006c4904: sb $v0, 0($a2)
label_0x6c4908:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4908: ld $ra, 0x20($sp)
    v0 = t0;                                                    // 0x006c490c: move $v0, $t0
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4910: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4914: ld $s0, 0($sp)
    return;                                                     // 0x006c4918: jr $ra
    sp = sp + 0x30;                                             // 0x006c491c: addiu $sp, $sp, 0x30
}