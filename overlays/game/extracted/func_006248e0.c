void func_006248e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006248e0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006248e4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006248e8: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x006248ec: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006248f0: sq $s0, 0($sp)
    func_006370e0();  // 6370e0                                 // 0x006248f4: jal 0x6370e0
    s0 = a0;                                                    // 0x006248f8: move $s0, $a0
    a0 = s0;                                                    // 0x006248fc: move $a0, $s0
    func_00623c40();  // 623c40                                 // 0x00624900: jal 0x623c40
    a1 = 0;                                                     // 0x00624904: move $a1, $zero
    if (v0 == 0) goto label_0x624920;                           // 0x00624908: beqz $v0, 0x624920
    a0 = s0;                                                    // 0x0062490c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00624910: jal 0x65d140
    a1 = 3;                                                     // 0x00624914: addiu $a1, $zero, 3
    goto label_0x624924;                                        // 0x00624918: b 0x624924
    v0 = 1;                                                     // 0x0062491c: addiu $v0, $zero, 1
label_0x624920:
    v0 = 0;                                                     // 0x00624920: move $v0, $zero
label_0x624924:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624924: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00624928: lq $s0, 0($sp)
    return;                                                     // 0x0062492c: jr $ra
    sp = sp + 0x20;                                             // 0x00624930: addiu $sp, $sp, 0x20
}