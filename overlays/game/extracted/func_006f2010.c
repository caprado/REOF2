void func_006f2010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f2010: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f2014: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f2018: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f201c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006f2020: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006f2024: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006f2028: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006f202c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006f2030: addiu $a3, $s0, 0x50
    v1 = 1;                                                     // 0x006f2034: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x006f2038: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006f203c: sb $v1, 1($s0)
    a0 = s0 + 0xbfc;                                            // 0x006f2040: addiu $a0, $s0, 0xbfc
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006f2044: sb $zero, 0xc9c($s0)
    a1 = 0;                                                     // 0x006f2048: move $a1, $zero
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x006f204c: sh $v0, 0x520($s0)
    a2 = 4;                                                     // 0x006f2050: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x006f2054: sw $zero, 0x1a8($s0)
    func_00107c70();  // 107c70                                 // 0x006f2058: jal 0x107c70
    *(uint32_t*)((s0) + 0x1d8) = 0;                             // 0x006f205c: sw $zero, 0x1d8($s0)
    a0 = s0 + 0xc;                                              // 0x006f2060: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006f2064: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f2068: jal 0x107c70
    a2 = 8;                                                     // 0x006f206c: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x006f2070: move $a0, $s0
    func_006f21e0();  // 6f21e0                                 // 0x006f2074: jal 0x6f21e0
    a1 = 0;                                                     // 0x006f2078: move $a1, $zero
    at = 0x49 << 16;                                            // 0x006f207c: lui $at, 0x49
    v1 = 0x20 << 16;                                            // 0x006f2080: lui $v1, 0x20
    a0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006f2084: lw $a0, -8($at)
    v1 = a0 & v1;                                               // 0x006f2088: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f20b0;                           // 0x006f208c: beqz $v1, 0x6f20b0
    v1 = 1;                                                     // 0x006f2090: addiu $v1, $zero, 1
    v1 = 4;                                                     // 0x006f2094: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f2098: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f209c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f20a0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f20a4: sb $zero, 0xb($s0)
    goto label_0x6f20c0;                                        // 0x006f20a8: b 0x6f20c0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f20ac: sb $zero, 1($s0)
label_0x6f20b0:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f20b0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f20b4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f20b8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f20bc: sb $zero, 0xb($s0)
label_0x6f20c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f20c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f20c4: lq $s0, 0($sp)
    return;                                                     // 0x006f20c8: jr $ra
    sp = sp + 0x20;                                             // 0x006f20cc: addiu $sp, $sp, 0x20
}