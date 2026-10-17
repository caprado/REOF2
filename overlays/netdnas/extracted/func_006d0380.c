void func_006d0380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d0380: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d0384: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d0388: sd $s5, 0x50($sp)
    s6 = 0xf0f << 16;                                           // 0x006d038c: lui $s6, 0xf0f
    s6 = 0x0f0f0f0f;  // s6 | 0xf0f                             // 0x006d0390: ori $s6, $s6, 0xf0f
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d0394: sd $s4, 0x40($sp)
    s5 = 0x3333 << 16;                                          // 0x006d0398: lui $s5, 0x3333
    s5 = 0x33333333;  // s5 | 0x3333                            // 0x006d039c: ori $s5, $s5, 0x3333
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d03a0: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006d03a4: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d03a8: sd $s2, 0x20($sp)
    s3 = 0xff << 16;                                            // 0x006d03ac: lui $s3, 0xff
    s3 = 0x00ff00ff;  // s3 | 0xff                              // 0x006d03b0: ori $s3, $s3, 0xff
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d03b4: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d03b8: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d03bc: sd $s0, 0($sp)
    s1 = 0x5555 << 16;                                          // 0x006d03c0: lui $s1, 0x5555
    s1 = 0x55555555;  // s1 | 0x5555                            // 0x006d03c4: ori $s1, $s1, 0x5555
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d03c8: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006d03cc: move $s0, $a0
    a1 = a3;                                                    // 0x006d03d0: move $a1, $a3
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d03d4: ld $t1, 8($s0)
    a2 = 0;                                                     // 0x006d03d8: move $a2, $zero
    t0 = *(int64_t*)(s0);                                       // 0x006d03dc: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d03e0: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d03e4: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d03e8: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d03ec: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d03f0: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d03f4: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d03f8: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d03fc: xor $v0, $v0, $t1
    v0 = v0 & 0xffff;                                           // 0x006d0400: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d0404: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d0408: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d040c: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d0410: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d0414: xor $v0, $v0, $t0
    v0 = v0 & s5;                                               // 0x006d0418: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d041c: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d0420: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0424: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d0428: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d042c: xor $v0, $v0, $t1
    v0 = v0 & s3;                                               // 0x006d0430: and $v0, $v0, $s3
    v1 = v0 << 8;  // 64-bit                                    // 0x006d0434: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d0438: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d043c: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d0440: dsrl $v0, $t1, 1
    v0 = v0 ^ t0;                                               // 0x006d0444: xor $v0, $v0, $t0
    v0 = v0 & s1;                                               // 0x006d0448: and $v0, $v0, $s1
    v1 = v0 << 1;  // 64-bit                                    // 0x006d044c: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d0450: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0454: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d0458: sd $t0, 0($s0)
    func_006cf7f0();  // 6cf7f0                                 // 0x006d045c: jal 0x6cf7f0
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d0460: sd $t1, 8($s0)
    a1 = s2;                                                    // 0x006d0464: move $a1, $s2
    a0 = s0;                                                    // 0x006d0468: move $a0, $s0
    func_006cf7f0();  // 6cf7f0                                 // 0x006d046c: jal 0x6cf7f0
    a2 = 1;                                                     // 0x006d0470: addiu $a2, $zero, 1
    a1 = s4;                                                    // 0x006d0474: move $a1, $s4
    a0 = s0;                                                    // 0x006d0478: move $a0, $s0
    func_006cf7f0();  // 6cf7f0                                 // 0x006d047c: jal 0x6cf7f0
    a2 = 0;                                                     // 0x006d0480: move $a2, $zero
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d0484: ld $t1, 8($s0)
    t0 = *(int64_t*)(s0);                                       // 0x006d0488: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d048c: dsrl $v0, $t1, 1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d0490: ld $ra, 0x70($sp)
    v0 = v0 ^ t0;                                               // 0x006d0494: xor $v0, $v0, $t0
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d0498: ld $s4, 0x40($sp)
    v0 = v0 & s1;                                               // 0x006d049c: and $v0, $v0, $s1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d04a0: ld $s2, 0x20($sp)
    v1 = v0 << 1;  // 64-bit                                    // 0x006d04a4: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d04a8: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d04ac: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d04b0: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d04b4: xor $v0, $v0, $t1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d04b8: ld $s1, 0x10($sp)
    v0 = v0 & s3;                                               // 0x006d04bc: and $v0, $v0, $s3
    v1 = v0 << 8;  // 64-bit                                    // 0x006d04c0: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d04c4: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d04c8: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d04cc: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d04d0: xor $v0, $v0, $t0
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d04d4: ld $s3, 0x30($sp)
    v0 = v0 & s5;                                               // 0x006d04d8: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d04dc: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d04e0: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d04e4: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d04e8: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d04ec: xor $v0, $v0, $t1
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d04f0: ld $s5, 0x50($sp)
    v0 = v0 & 0xffff;                                           // 0x006d04f4: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d04f8: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d04fc: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0500: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d0504: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d0508: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d050c: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d0510: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d0514: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0518: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d051c: sd $t0, 0($s0)
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d0520: sd $t1, 8($s0)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d0524: ld $s6, 0x60($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d0528: ld $s0, 0($sp)
    return;                                                     // 0x006d052c: jr $ra
    sp = sp + 0x80;                                             // 0x006d0530: addiu $sp, $sp, 0x80
}