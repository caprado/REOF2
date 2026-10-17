void func_005441e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005441e0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x005441e4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005441e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005441ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005441f0: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005441f4: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x544234;                           // 0x005441f8: beqz $v1, 0x544234
    at = 0x36 << 16;                                            // 0x005441fc: lui $at, 0x36
    s1 = a0;                                                    // 0x00544200: move $s1, $a0
    g_00361914 = a0;  // Global at 0x00361914                   // 0x00544204: sw $a0, 0x1914($at)
    s0 = 0;                                                     // 0x00544208: move $s0, $zero
label_0x54420c:
    a0 = s1;                                                    // 0x0054420c: move $a0, $s1
    a1 = 0;                                                     // 0x00544210: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00544214: jal 0x107c70
    a2 = 0x11a0;                                                // 0x00544218: addiu $a2, $zero, 0x11a0
    v1 = 0xa;                                                   // 0x0054421c: addiu $v1, $zero, 0xa
    s0 = s0 + 1;                                                // 0x00544220: addiu $s0, $s0, 1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00544224: sb $v1, 2($s1)
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x00544228: slti $v1, $s0, 0x10
    if (v1 != 0) goto label_0x54420c;                           // 0x0054422c: bnez $v1, 0x54420c
    s1 = s1 + 0x11a0;                                           // 0x00544230: addiu $s1, $s1, 0x11a0
label_0x544234:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00544234: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00544238: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054423c: lq $s0, 0($sp)
    return;                                                     // 0x00544240: jr $ra
    sp = sp + 0x30;                                             // 0x00544244: addiu $sp, $sp, 0x30
}