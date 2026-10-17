void func_006d59c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d59c0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006d59c4: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006d59c8: sd $s7, 0x70($sp)
    fp = 0;                                                     // 0x006d59cc: move $fp, $zero
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d59d0: sd $s6, 0x60($sp)
    s7 = t2;                                                    // 0x006d59d4: move $s7, $t2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d59d8: sd $s5, 0x50($sp)
    s6 = t0;                                                    // 0x006d59dc: move $s6, $t0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d59e0: sd $s4, 0x40($sp)
    s5 = a3;                                                    // 0x006d59e4: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d59e8: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d59ec: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d59f0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006d59f4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d59f8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006d59fc: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d5a00: sd $ra, 0x90($sp)
    s1 = t1;                                                    // 0x006d5a04: move $s1, $t1
    if (s1 != 0) goto label_0x6d5a18;                           // 0x006d5a08: bnez $s1, 0x6d5a18
    *(uint64_t*)(sp) = s0;                                      // 0x006d5a0c: sd $s0, 0($sp)
    v0 = 0x71 << 16;                                            // 0x006d5a10: lui $v0, 0x71
    s1 = 0x0070f6f8;  // v0 + -0x908                            // 0x006d5a14: addiu $s1, $v0, -0x908
label_0x6d5a18:
    func_006d54e8();  // 6d54e8                                 // 0x006d5a18: jal 0x6d54e8
    /* nop */                                                   // 0x006d5a1c: nop 
    s0 = v0;                                                    // 0x006d5a20: move $s0, $v0
    a1 = s2;                                                    // 0x006d5a24: move $a1, $s2
    a2 = s3;                                                    // 0x006d5a28: move $a2, $s3
    a3 = s4;                                                    // 0x006d5a2c: move $a3, $s4
    func_006d5738();  // 6d5738                                 // 0x006d5a30: jal 0x6d5738
    a0 = s0;                                                    // 0x006d5a34: move $a0, $s0
    if (v0 == 0) goto label_0x6d5a64;                           // 0x006d5a38: beqz $v0, 0x6d5a64
    a2 = s6;                                                    // 0x006d5a3c: move $a2, $s6
    a1 = s5;                                                    // 0x006d5a40: move $a1, $s5
    a0 = s0;                                                    // 0x006d5a44: move $a0, $s0
    func_006d58e0();  // 6d58e0                                 // 0x006d5a48: jal 0x6d58e0
    fp = 0;                                                     // 0x006d5a4c: move $fp, $zero
    a2 = s7;                                                    // 0x006d5a50: move $a2, $s7
    a0 = s0;                                                    // 0x006d5a54: move $a0, $s0
    func_006d58e8();  // 6d58e8                                 // 0x006d5a58: jal 0x6d58e8
    a1 = s1;                                                    // 0x006d5a5c: move $a1, $s1
    if (v0 != 0) fp = s1;                                       // 0x006d5a60: movn $fp, $s1, $v0
label_0x6d5a64:
    if (s0 == 0) goto label_0x6d5a78;                           // 0x006d5a64: beqz $s0, 0x6d5a78
    v0 = fp;                                                    // 0x006d5a68: move $v0, $fp
    func_006d55b8();  // 6d55b8                                 // 0x006d5a6c: jal 0x6d55b8
    a0 = s0;                                                    // 0x006d5a70: move $a0, $s0
    v0 = fp;                                                    // 0x006d5a74: move $v0, $fp
label_0x6d5a78:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d5a78: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006d5a7c: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006d5a80: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d5a84: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d5a88: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d5a8c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d5a90: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5a94: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5a98: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5a9c: ld $s0, 0($sp)
    return;                                                     // 0x006d5aa0: jr $ra
    sp = sp + 0xa0;                                             // 0x006d5aa4: addiu $sp, $sp, 0xa0
}