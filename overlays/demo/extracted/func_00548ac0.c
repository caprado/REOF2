void func_00548ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548ac0: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00548ac4: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548ac8: sd $ra, 0x10($sp)
    v0 = 0xfbff << 16;                                          // 0x00548acc: lui $v0, 0xfbff
    *(vec128_t*)(sp) = s0;                                      // 0x00548ad0: sq $s0, 0($sp)
    v1 = 0x0001ffff;  // v1 | 0xffff                            // 0x00548ad4: ori $v1, $v1, 0xffff
    *(uint32_t*)((a0) + 0x190) = v1;                            // 0x00548ad8: sw $v1, 0x190($a0)
    a1 = 0xfbff77ff;  // v0 | 0x77ff                            // 0x00548adc: ori $a1, $v0, 0x77ff
    *(uint32_t*)((a0) + 0x194) = 0;                             // 0x00548ae0: sw $zero, 0x194($a0)
    v0 = 0xfa9d << 16;                                          // 0x00548ae4: lui $v0, 0xfa9d
    *(uint8_t*)((a0) + 0xc92) = 0;                              // 0x00548ae8: sb $zero, 0xc92($a0)
    v1 = -0x41;                                                 // 0x00548aec: addiu $v1, $zero, -0x41
    *(uint16_t*)((a0) + 0xd96) = 0;                             // 0x00548af0: sh $zero, 0xd96($a0)
    at = 0x49 << 16;                                            // 0x00548af4: lui $at, 0x49
    *(uint8_t*)((a0) + 0xbb6) = 0;                              // 0x00548af8: sb $zero, 0xbb6($a0)
    v0 = 0xfa9dffff;  // v0 | 0xffff                            // 0x00548afc: ori $v0, $v0, 0xffff
    *(uint16_t*)((a0) + 0x546) = 0;                             // 0x00548b00: sh $zero, 0x546($a0)
    s0 = a0;                                                    // 0x00548b04: move $s0, $a0
    *(uint16_t*)((a0) + 0xbf4) = 0;                             // 0x00548b08: sh $zero, 0xbf4($a0)
    *(uint16_t*)((a0) + 0xbf6) = 0;                             // 0x00548b0c: sh $zero, 0xbf6($a0)
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x00548b10: lw $a2, 0xbb8($a0)
    a1 = a2 & a1;                                               // 0x00548b14: and $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x00548b18: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00548b1c: lw $a1, 0xbbc($a0)
    v1 = a1 & v1;                                               // 0x00548b20: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00548b24: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00548b28: sb $zero, 0x54f($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00548b2c: sb $zero, 0x32($a0)
    g_004912bd = 0;  // Global at 0x004912bd                    // 0x00548b30: sb $zero, 0x12bd($at)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00548b34: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x00548b38: and $v0, $v1, $v0
    func_00548ba0();  // 548ba0                                 // 0x00548b3c: jal 0x548ba0
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00548b40: sw $v0, 0xbbc($a0)
    *(uint8_t*)((s0) + 0xc63) = 0;                              // 0x00548b44: sb $zero, 0xc63($s0)
    v0 = 0x1000 << 16;                                          // 0x00548b48: lui $v0, 0x1000
    *(uint8_t*)((s0) + 0x10d1) = 0;                             // 0x00548b4c: sb $zero, 0x10d1($s0)
    a0 = s0;                                                    // 0x00548b50: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00548b54: lw $v1, 0xbb8($s0)
    at = 0x49 << 16;                                            // 0x00548b58: lui $at, 0x49
    v0 = v1 | v0;                                               // 0x00548b5c: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00548b60: sw $v0, 0xbb8($s0)
    func_00549610();  // 549610                                 // 0x00548b64: jal 0x549610
    g_00491359 = 0;  // Global at 0x00491359                    // 0x00548b68: sb $zero, 0x1359($at)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00548b6c: lw $v0, 0x34($s0)
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x00548b70: lw $a0, 0x820($v0)
    func_001930d0();  // 1930d0                                 // 0x00548b74: jal 0x1930d0
    a1 = s0 + 0x50;                                             // 0x00548b78: addiu $a1, $s0, 0x50
    func_00549480();  // 549480                                 // 0x00548b7c: jal 0x549480
    /* nop */                                                   // 0x00548b80: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548b84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548b88: lq $s0, 0($sp)
    return;                                                     // 0x00548b8c: jr $ra
    sp = sp + 0x20;                                             // 0x00548b90: addiu $sp, $sp, 0x20
}