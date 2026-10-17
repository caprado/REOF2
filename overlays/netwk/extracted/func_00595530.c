void func_00595530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00595530: addiu $sp, $sp, -0x20
    at = 0x68 << 16;                                            // 0x00595534: lui $at, 0x68
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00595538: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059553c: sq $s0, 0($sp)
    s0 = g_0067ab50;  // Global at 0x0067ab50                   // 0x00595540: lw $s0, -0x54b0($at)
    at = (a2 < s0) ? 1 : 0;                                     // 0x00595544: slt $at, $a2, $s0
    if (at == 0) goto label_0x595554;                           // 0x00595548: beqz $at, 0x595554
    at = 0x68 << 16;                                            // 0x0059554c: lui $at, 0x68
    s0 = a2;                                                    // 0x00595550: move $s0, $a2
label_0x595554:
    func_00107ab8();  // 107ab8                                 // 0x00595554: jal 0x107ab8
    a0 = g_0067ab58;  // Global at 0x0067ab58                   // 0x00595558: lw $a0, -0x54a8($at)
    at = 0x68 << 16;                                            // 0x0059555c: lui $at, 0x68
    a0 = (int64_t)s0 << 0x20;                                   // 0x00595560: dsll32 $a0, $s0, 0
    a1 = g_0067ab50;  // Global at 0x0067ab50                   // 0x00595564: ld $a1, -0x54b0($at)
    a0 = (int64_t)a0 >> 0x20;                                   // 0x00595568: dsra32 $a0, $a0, 0
    v0 = s0;                                                    // 0x0059556c: move $v0, $s0
    at = 0x68 << 16;                                            // 0x00595570: lui $at, 0x68
    a0 = a1 - a0;  // 64-bit                                    // 0x00595574: dsubu $a0, $a1, $a0
    v1 = g_0067ab58;  // Global at 0x0067ab58                   // 0x00595578: lw $v1, -0x54a8($at)
    at = 0x68 << 16;                                            // 0x0059557c: lui $at, 0x68
    v1 = v1 + s0;                                               // 0x00595580: addu $v1, $v1, $s0
    g_0067ab50 = a0;  // Global at 0x0067ab50                   // 0x00595584: sd $a0, -0x54b0($at)
    at = 0x68 << 16;                                            // 0x00595588: lui $at, 0x68
    g_0067ab58 = v1;  // Global at 0x0067ab58                   // 0x0059558c: sw $v1, -0x54a8($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595590: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595594: lq $s0, 0($sp)
    return;                                                     // 0x00595598: jr $ra
    sp = sp + 0x20;                                             // 0x0059559c: addiu $sp, $sp, 0x20
}