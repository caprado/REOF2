void func_006af1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af1a0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006af1a4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af1a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006af1ac: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006af1b0: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x006af1b4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006af1b8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x006af1bc: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006af1c0: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006af1c4: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006af1c8: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006af1cc: lbu $v0, 8($a0)
    if (v0 != a1) goto label_0x6af200;                          // 0x006af1d0: bne $v0, $a1, 0x6af200
    s0 = a0;                                                    // 0x006af1d4: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006af1d8: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x006af1dc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6af204;                          // 0x006af1e0: bne $v1, $v0, 0x6af204
    a0 = 1;                                                     // 0x006af1e4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006af1e8: jal 0x1ae5c0
    a0 = a1;                                                    // 0x006af1ec: move $a0, $a1
    v0 = v0 & 0xffff;                                           // 0x006af1f0: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006af1f4: andi $v0, $v0, 1
    goto label_0x6af228;                                        // 0x006af1f8: b 0x6af228
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006af1fc: sb $v0, 9($s0)
label_0x6af200:
    a0 = 1;                                                     // 0x006af200: addiu $a0, $zero, 1
label_0x6af204:
    func_001ae5c0();  // 1ae5c0                                 // 0x006af204: jal 0x1ae5c0
    /* nop */                                                   // 0x006af208: nop 
    v1 = v0 & 0xffff;                                           // 0x006af20c: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x006af210: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af214: div $zero, $v1, $v0
    /* nop */                                                   // 0x006af218: nop 
    /* nop */                                                   // 0x006af21c: nop 
    v0 = hi;                                                    // 0x006af220: mfhi $v0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006af224: sb $v0, 9($s0)
label_0x6af228:
    func_006af6f0();  // 6af6f0                                 // 0x006af228: jal 0x6af6f0
    a0 = s0;                                                    // 0x006af22c: move $a0, $s0
    v1 = 7;                                                     // 0x006af230: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006af234: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af238: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006af23c: lq $s0, 0($sp)
    return;                                                     // 0x006af240: jr $ra
    sp = sp + 0x20;                                             // 0x006af244: addiu $sp, $sp, 0x20
}