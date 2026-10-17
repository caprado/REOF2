void func_005b2030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b2030: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b2034: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b2038: sq $s0, 0($sp)
    goto label_0x5b20a4;                                        // 0x005b203c: b 0x5b20a4
    s0 = 0;                                                     // 0x005b2040: move $s0, $zero
label_0x5b2044:
    a1 = 0;                                                     // 0x005b2044: move $a1, $zero
    func_006266c0();  // 6266c0                                 // 0x005b2048: jal 0x6266c0
    a2 = 1;                                                     // 0x005b204c: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x5b20a0;                           // 0x005b2050: beqz $v0, 0x5b20a0
    a0 = 1;                                                     // 0x005b2054: addiu $a0, $zero, 1
    v1 = 0x5c << 16;                                            // 0x005b2058: lui $v1, 0x5c
    *(uint8_t*)(v0) = a0;                                       // 0x005b205c: sb $a0, 0($v0)
    a1 = 0x34 << 16;                                            // 0x005b2060: lui $a1, 0x34
    v1 = 0x005be4a0;  // v1 + -0x1b60                           // 0x005b2064: addiu $v1, $v1, -0x1b60
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b2068: sb $zero, 1($v0)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x005b206c: sw $v1, 0x14($v0)
    a1 = 0x00345030;  // a1 + 0x5030                            // 0x005b2070: addiu $a1, $a1, 0x5030
    v1 = s0 << 4;                                               // 0x005b2074: sll $v1, $s0, 4
    a0 = 0x17;                                                  // 0x005b2078: addiu $a0, $zero, 0x17
    *(uint32_t*)((v0) + 0x18) = a1;                             // 0x005b207c: sw $a1, 0x18($v0)
    v1 = v1 + s0;                                               // 0x005b2080: addu $v1, $v1, $s0
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005b2084: sb $a0, 3($v0)
    a0 = v1 << 8;                                               // 0x005b2088: sll $a0, $v1, 8
    *(uint8_t*)((v0) + 4) = s0;                                 // 0x005b208c: sb $s0, 4($v0)
    v1 = 0x48 << 16;                                            // 0x005b2090: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005b2094: addiu $v1, $v1, -0x42d0
    v1 = v1 + a0;                                               // 0x005b2098: addu $v1, $v1, $a0
    *(uint32_t*)((v0) + 0x24) = v1;                             // 0x005b209c: sw $v1, 0x24($v0)
label_0x5b20a0:
    s0 = s0 + 1;                                                // 0x005b20a0: addiu $s0, $s0, 1
label_0x5b20a4:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005b20a4: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x005b20a8: sltu $v1, $s0, $v1
    if (v1 != 0) goto label_0x5b2044;                           // 0x005b20ac: bnez $v1, 0x5b2044
    a0 = 0;                                                     // 0x005b20b0: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b20b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b20b8: lq $s0, 0($sp)
    return;                                                     // 0x005b20bc: jr $ra
    sp = sp + 0x20;                                             // 0x005b20c0: addiu $sp, $sp, 0x20
}