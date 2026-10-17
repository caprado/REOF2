void func_006b6688() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006b6688: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006b668c: sd $s2, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006b6690: sd $s1, 0x80($sp)
    s2 = a2;                                                    // 0x006b6694: move $s2, $a2
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006b6698: sd $s0, 0x70($sp)
    s1 = a1;                                                    // 0x006b669c: move $s1, $a1
    s0 = a0;                                                    // 0x006b66a0: move $s0, $a0
    if (s0 == 0) goto label_0x6b66b4;                           // 0x006b66a4: beqz $s0, 0x6b66b4
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b66a8: sd $ra, 0xa0($sp)
    if (s2 != 0) goto label_0x6b66bc;                           // 0x006b66ac: bnez $s2, 0x6b66bc
    /* nop */                                                   // 0x006b66b0: nop 
label_0x6b66b4:
    goto label_0x6b66f4;                                        // 0x006b66b4: b 0x6b66f4
    v0 = -1;                                                    // 0x006b66b8: addiu $v0, $zero, -1
label_0x6b66bc:
    func_006b8338();  // 6b8338                                 // 0x006b66bc: jal 0x6b8338
    a0 = sp;                                                    // 0x006b66c0: move $a0, $sp
    a1 = s0;                                                    // 0x006b66c4: move $a1, $s0
    a2 = s1;                                                    // 0x006b66c8: move $a2, $s1
    func_006b8378();  // 6b8378                                 // 0x006b66cc: jal 0x6b8378
    a0 = sp;                                                    // 0x006b66d0: move $a0, $sp
    s0 = sp + 0x60;                                             // 0x006b66d4: addiu $s0, $sp, 0x60
    a1 = sp;                                                    // 0x006b66d8: move $a1, $sp
    func_006b8468();  // 6b8468                                 // 0x006b66dc: jal 0x6b8468
    a0 = s0;                                                    // 0x006b66e0: move $a0, $s0
    a0 = s0;                                                    // 0x006b66e4: move $a0, $s0
    func_006b6488();  // 6b6488                                 // 0x006b66e8: jal 0x6b6488
    a1 = s2;                                                    // 0x006b66ec: move $a1, $s2
    v0 = 0;                                                     // 0x006b66f0: move $v0, $zero
label_0x6b66f4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b66f4: ld $ra, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006b66f8: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006b66fc: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006b6700: ld $s0, 0x70($sp)
    return;                                                     // 0x006b6704: jr $ra
    sp = sp + 0xb0;                                             // 0x006b6708: addiu $sp, $sp, 0xb0
}