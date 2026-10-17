void func_006eb1e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006eb1e8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eb1ec: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eb1f0: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006eb1f4: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eb1f8: sd $s3, 0x30($sp)
    s4 = t1;                                                    // 0x006eb1fc: move $s4, $t1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb200: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006eb204: move $s3, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb208: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006eb20c: move $s2, $a3
    s1 = a0;                                                    // 0x006eb210: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006eb214: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006eb218: sd $ra, 0x60($sp)
    a2 = s2;                                                    // 0x006eb21c: move $a2, $s2
    a3 = s3;                                                    // 0x006eb220: move $a3, $s3
    func_006eb280();  // 6eb280                                 // 0x006eb224: jal 0x6eb280
    t0 = s4;                                                    // 0x006eb228: move $t0, $s4
    s0 = v0;                                                    // 0x006eb22c: move $s0, $v0
    if (s0 == 0) goto label_0x6eb254;                           // 0x006eb230: beqz $s0, 0x6eb254
    a0 = s1;                                                    // 0x006eb234: move $a0, $s1
    a1 = s5;                                                    // 0x006eb238: move $a1, $s5
    a2 = s2;                                                    // 0x006eb23c: move $a2, $s2
    a3 = s3;                                                    // 0x006eb240: move $a3, $s3
    func_006eb280();  // 6eb280                                 // 0x006eb244: jal 0x6eb280
    t0 = s4 + s0;                                               // 0x006eb248: addu $t0, $s4, $s0
    if (v0 != 0) goto label_0x6eb258;                           // 0x006eb24c: bnez $v0, 0x6eb258
    v0 = s0 + v0;                                               // 0x006eb250: addu $v0, $s0, $v0
label_0x6eb254:
    v0 = 0;                                                     // 0x006eb254: move $v0, $zero
label_0x6eb258:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006eb258: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eb25c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eb260: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eb264: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb268: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb26c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb270: ld $s0, 0($sp)
    return;                                                     // 0x006eb274: jr $ra
    sp = sp + 0x70;                                             // 0x006eb278: addiu $sp, $sp, 0x70
}