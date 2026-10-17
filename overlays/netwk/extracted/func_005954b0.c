void func_005954b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005954b0: addiu $sp, $sp, -0x20
    at = 0x68 << 16;                                            // 0x005954b4: lui $at, 0x68
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005954b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005954bc: sq $s0, 0($sp)
    s0 = g_0067ab50;  // Global at 0x0067ab50                   // 0x005954c0: lw $s0, -0x54b0($at)
    v0 = (s0 < a2) ? 1 : 0;                                     // 0x005954c4: slt $v0, $s0, $a2
    if (v0 != 0) goto label_0x5954d4;                           // 0x005954c8: bnez $v0, 0x5954d4
    a0 = a1;                                                    // 0x005954cc: move $a0, $a1
    s0 = a2;                                                    // 0x005954d0: move $s0, $a2
label_0x5954d4:
    at = 0x68 << 16;                                            // 0x005954d4: lui $at, 0x68
    a1 = g_0067ab58;  // Global at 0x0067ab58                   // 0x005954d8: lw $a1, -0x54a8($at)
    func_00107ab8();  // 107ab8                                 // 0x005954dc: jal 0x107ab8
    a2 = s0;                                                    // 0x005954e0: move $a2, $s0
    at = 0x68 << 16;                                            // 0x005954e4: lui $at, 0x68
    a0 = (int64_t)s0 << 0x20;                                   // 0x005954e8: dsll32 $a0, $s0, 0
    a1 = g_0067ab50;  // Global at 0x0067ab50                   // 0x005954ec: ld $a1, -0x54b0($at)
    a0 = (int64_t)a0 >> 0x20;                                   // 0x005954f0: dsra32 $a0, $a0, 0
    v0 = s0;                                                    // 0x005954f4: move $v0, $s0
    at = 0x68 << 16;                                            // 0x005954f8: lui $at, 0x68
    a0 = a1 - a0;  // 64-bit                                    // 0x005954fc: dsubu $a0, $a1, $a0
    v1 = g_0067ab58;  // Global at 0x0067ab58                   // 0x00595500: lw $v1, -0x54a8($at)
    at = 0x68 << 16;                                            // 0x00595504: lui $at, 0x68
    v1 = v1 + s0;                                               // 0x00595508: addu $v1, $v1, $s0
    g_0067ab50 = a0;  // Global at 0x0067ab50                   // 0x0059550c: sd $a0, -0x54b0($at)
    at = 0x68 << 16;                                            // 0x00595510: lui $at, 0x68
    g_0067ab58 = v1;  // Global at 0x0067ab58                   // 0x00595514: sw $v1, -0x54a8($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595518: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059551c: lq $s0, 0($sp)
    return;                                                     // 0x00595520: jr $ra
    sp = sp + 0x20;                                             // 0x00595524: addiu $sp, $sp, 0x20
}