void func_006d01d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d01d0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d01d4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d01d8: sd $s5, 0x50($sp)
    s6 = 0xf0f << 16;                                           // 0x006d01dc: lui $s6, 0xf0f
    s6 = 0x0f0f0f0f;  // s6 | 0xf0f                             // 0x006d01e0: ori $s6, $s6, 0xf0f
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d01e4: sd $s4, 0x40($sp)
    s5 = 0x3333 << 16;                                          // 0x006d01e8: lui $s5, 0x3333
    s5 = 0x33333333;  // s5 | 0x3333                            // 0x006d01ec: ori $s5, $s5, 0x3333
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d01f0: sd $s3, 0x30($sp)
    s4 = 0xff << 16;                                            // 0x006d01f4: lui $s4, 0xff
    s4 = 0x00ff00ff;  // s4 | 0xff                              // 0x006d01f8: ori $s4, $s4, 0xff
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d01fc: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d0200: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d0204: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d0208: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d020c: sd $s0, 0($sp)
    s1 = 0x5555 << 16;                                          // 0x006d0210: lui $s1, 0x5555
    s1 = 0x55555555;  // s1 | 0x5555                            // 0x006d0214: ori $s1, $s1, 0x5555
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d0218: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006d021c: move $s0, $a0
    a2 = 1;                                                     // 0x006d0220: addiu $a2, $zero, 1
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d0224: ld $t1, 8($s0)
    t0 = *(int64_t*)(s0);                                       // 0x006d0228: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d022c: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d0230: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d0234: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d0238: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d023c: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0240: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d0244: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d0248: xor $v0, $v0, $t1
    v0 = v0 & 0xffff;                                           // 0x006d024c: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d0250: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d0254: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0258: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d025c: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d0260: xor $v0, $v0, $t0
    v0 = v0 & s5;                                               // 0x006d0264: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d0268: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d026c: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0270: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d0274: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d0278: xor $v0, $v0, $t1
    v0 = v0 & s4;                                               // 0x006d027c: and $v0, $v0, $s4
    v1 = v0 << 8;  // 64-bit                                    // 0x006d0280: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d0284: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0288: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d028c: dsrl $v0, $t1, 1
    v0 = v0 ^ t0;                                               // 0x006d0290: xor $v0, $v0, $t0
    v0 = v0 & s1;                                               // 0x006d0294: and $v0, $v0, $s1
    v1 = v0 << 1;  // 64-bit                                    // 0x006d0298: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d029c: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d02a0: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d02a4: sd $t0, 0($s0)
    func_006cf7f0();  // 6cf7f0                                 // 0x006d02a8: jal 0x6cf7f0
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d02ac: sd $t1, 8($s0)
    a1 = s2;                                                    // 0x006d02b0: move $a1, $s2
    a0 = s0;                                                    // 0x006d02b4: move $a0, $s0
    func_006cf7f0();  // 6cf7f0                                 // 0x006d02b8: jal 0x6cf7f0
    a2 = 0;                                                     // 0x006d02bc: move $a2, $zero
    a1 = s3;                                                    // 0x006d02c0: move $a1, $s3
    a0 = s0;                                                    // 0x006d02c4: move $a0, $s0
    func_006cf7f0();  // 6cf7f0                                 // 0x006d02c8: jal 0x6cf7f0
    a2 = 1;                                                     // 0x006d02cc: addiu $a2, $zero, 1
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d02d0: ld $t1, 8($s0)
    t0 = *(int64_t*)(s0);                                       // 0x006d02d4: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d02d8: dsrl $v0, $t1, 1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d02dc: ld $ra, 0x70($sp)
    v0 = v0 ^ t0;                                               // 0x006d02e0: xor $v0, $v0, $t0
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d02e4: ld $s3, 0x30($sp)
    v0 = v0 & s1;                                               // 0x006d02e8: and $v0, $v0, $s1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d02ec: ld $s2, 0x20($sp)
    v1 = v0 << 1;  // 64-bit                                    // 0x006d02f0: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d02f4: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d02f8: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d02fc: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d0300: xor $v0, $v0, $t1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d0304: ld $s1, 0x10($sp)
    v0 = v0 & s4;                                               // 0x006d0308: and $v0, $v0, $s4
    v1 = v0 << 8;  // 64-bit                                    // 0x006d030c: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d0310: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0314: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d0318: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d031c: xor $v0, $v0, $t0
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d0320: ld $s4, 0x40($sp)
    v0 = v0 & s5;                                               // 0x006d0324: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d0328: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d032c: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0330: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d0334: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d0338: xor $v0, $v0, $t1
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d033c: ld $s5, 0x50($sp)
    v0 = v0 & 0xffff;                                           // 0x006d0340: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d0344: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d0348: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d034c: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d0350: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d0354: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d0358: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d035c: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d0360: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0364: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d0368: sd $t0, 0($s0)
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d036c: sd $t1, 8($s0)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d0370: ld $s6, 0x60($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d0374: ld $s0, 0($sp)
    return;                                                     // 0x006d0378: jr $ra
    sp = sp + 0x80;                                             // 0x006d037c: addiu $sp, $sp, 0x80
}