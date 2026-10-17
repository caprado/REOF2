void func_006b53d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b53d0: addiu $sp, $sp, -0x20
    at = 0x77 << 16;                                            // 0x006b53d4: lui $at, 0x77
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b53d8: sd $ra, 0x10($sp)
    a1 = 0;                                                     // 0x006b53dc: move $a1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006b53e0: sq $s0, 0($sp)
    s0 = g_0076a70c;  // Global at 0x0076a70c                   // 0x006b53e4: lw $s0, -0x58f4($at)
    g_0024b244 = s0;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b53e8: sw $s0, -0x5eac($gp)
    a0 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b53ec: lw $a0, -0x5eac($gp)
    func_00107c70();  // 107c70                                 // 0x006b53f0: jal 0x107c70
    a2 = 0x594;                                                 // 0x006b53f4: addiu $a2, $zero, 0x594
    v1 = s0 + 0x5d3;                                            // 0x006b53f8: addiu $v1, $s0, 0x5d3
    if (v1 >= 0) goto label_0x6b540c;                           // 0x006b53fc: bgez $v1, 0x6b540c
    v0 = v1 >> 6;                                               // 0x006b5400: sra $v0, $v1, 6
    v0 = v1 + 0x3f;                                             // 0x006b5404: addiu $v0, $v1, 0x3f
    v0 = v0 >> 6;                                               // 0x006b5408: sra $v0, $v0, 6
label_0x6b540c:
    a1 = v0 << 6;                                               // 0x006b540c: sll $a1, $v0, 6
    at = 0x31 << 16;                                            // 0x006b5410: lui $at, 0x31
    v0 = g_00313806;  // Global at 0x00313806                   // 0x006b5414: lhu $v0, 0x3806($at)
    a0 = 0;                                                     // 0x006b5418: move $a0, $zero
    a2 = 0x20;                                                  // 0x006b541c: addiu $a2, $zero, 0x20
    t0 = 0;                                                     // 0x006b5420: move $t0, $zero
    func_006b5960();  // 6b5960                                 // 0x006b5424: jal 0x6b5960
    a3 = v0 + 0x400;                                            // 0x006b5428: addiu $a3, $v0, 0x400
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b542c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b5430: lq $s0, 0($sp)
    return;                                                     // 0x006b5434: jr $ra
    sp = sp + 0x20;                                             // 0x006b5438: addiu $sp, $sp, 0x20
}