void func_005606d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2 << 16;                                               // 0x005606d0: lui $v0, 2
    v1 = 0x3f80 << 16;                                          // 0x005606d4: lui $v1, 0x3f80
    v0 = 0x0002c083;  // v0 | 0xc083                            // 0x005606d8: ori $v0, $v0, 0xc083
    at = 0x31 << 16;                                            // 0x005606dc: lui $at, 0x31
    *(uint32_t*)((a0) + 0x200) = v0;                            // 0x005606e0: sw $v0, 0x200($a0)
    a2 = 0x16;                                                  // 0x005606e4: addiu $a2, $zero, 0x16
    *(uint32_t*)((a0) + 0xbc) = v1;                             // 0x005606e8: sw $v1, 0xbc($a0)
    v0 = 1;                                                     // 0x005606ec: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0xb8) = v1;                             // 0x005606f0: sw $v1, 0xb8($a0)
    *(uint32_t*)((a0) + 0xb4) = v1;                             // 0x005606f4: sw $v1, 0xb4($a0)
    *(uint32_t*)((a0) + 0x210) = v1;                            // 0x005606f8: sw $v1, 0x210($a0)
    *(uint32_t*)((a0) + 0x20c) = v1;                            // 0x005606fc: sw $v1, 0x20c($a0)
    *(uint32_t*)((a0) + 0x208) = v1;                            // 0x00560700: sw $v1, 0x208($a0)
    *(uint32_t*)((a0) + 0x214) = 0;                             // 0x00560704: sw $zero, 0x214($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x00560708: sh $zero, 0xc($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x0056070c: sb $v0, 1($a0)
    *(uint32_t*)((a0) + 0x224) = v1;                            // 0x00560710: sw $v1, 0x224($a0)
    *(uint32_t*)((a0) + 0x220) = v1;                            // 0x00560714: sw $v1, 0x220($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00560718: lbu $v0, 8($a0)
    v0 = v0 + 1;                                                // 0x0056071c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00560720: sb $v0, 8($a0)
    v1 = *(uint8_t*)((a0) + 0x30);                              // 0x00560724: lbu $v1, 0x30($a0)
    v0 = g_00313818;  // Global at 0x00313818                   // 0x00560728: lw $v0, 0x3818($at)
    v1 = v1 << 6;                                               // 0x0056072c: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x00560730: addu $v0, $v0, $v1
    *(uint32_t*)((a0) + 0x1f0) = v0;                            // 0x00560734: sw $v0, 0x1f0($a0)
    a0 = a1;                                                    // 0x00560738: move $a0, $a1
    return func_00107c70();  // Tail call                       // 0x0056073c: j 0x107c70
    a1 = 0;                                                     // 0x00560740: move $a1, $zero
}