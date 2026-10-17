void func_006d0480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d0480: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d0484: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d0488: sd $s5, 0x50($sp)
    s6 = 0xf0f << 16;                                           // 0x006d048c: lui $s6, 0xf0f
    s6 = 0x0f0f0f0f;  // s6 | 0xf0f                             // 0x006d0490: ori $s6, $s6, 0xf0f
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d0494: sd $s4, 0x40($sp)
    s5 = 0x3333 << 16;                                          // 0x006d0498: lui $s5, 0x3333
    s5 = 0x33333333;  // s5 | 0x3333                            // 0x006d049c: ori $s5, $s5, 0x3333
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d04a0: sd $s3, 0x30($sp)
    s4 = 0xff << 16;                                            // 0x006d04a4: lui $s4, 0xff
    s4 = 0x00ff00ff;  // s4 | 0xff                              // 0x006d04a8: ori $s4, $s4, 0xff
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d04ac: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d04b0: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d04b4: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d04b8: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d04bc: sd $s0, 0($sp)
    s1 = 0x5555 << 16;                                          // 0x006d04c0: lui $s1, 0x5555
    s1 = 0x55555555;  // s1 | 0x5555                            // 0x006d04c4: ori $s1, $s1, 0x5555
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d04c8: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006d04cc: move $s0, $a0
    a2 = 1;                                                     // 0x006d04d0: addiu $a2, $zero, 1
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d04d4: ld $t1, 8($s0)
    t0 = *(int64_t*)(s0);                                       // 0x006d04d8: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d04dc: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d04e0: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d04e4: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d04e8: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d04ec: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d04f0: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d04f4: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d04f8: xor $v0, $v0, $t1
    v0 = v0 & 0xffff;                                           // 0x006d04fc: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d0500: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d0504: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0508: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d050c: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d0510: xor $v0, $v0, $t0
    v0 = v0 & s5;                                               // 0x006d0514: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d0518: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d051c: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0520: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d0524: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d0528: xor $v0, $v0, $t1
    v0 = v0 & s4;                                               // 0x006d052c: and $v0, $v0, $s4
    v1 = v0 << 8;  // 64-bit                                    // 0x006d0530: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d0534: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0538: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d053c: dsrl $v0, $t1, 1
    v0 = v0 ^ t0;                                               // 0x006d0540: xor $v0, $v0, $t0
    v0 = v0 & s1;                                               // 0x006d0544: and $v0, $v0, $s1
    v1 = v0 << 1;  // 64-bit                                    // 0x006d0548: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d054c: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0550: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d0554: sd $t0, 0($s0)
    func_006cfaa0();  // 6cfaa0                                 // 0x006d0558: jal 0x6cfaa0
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d055c: sd $t1, 8($s0)
    a1 = s2;                                                    // 0x006d0560: move $a1, $s2
    a0 = s0;                                                    // 0x006d0564: move $a0, $s0
    func_006cfaa0();  // 6cfaa0                                 // 0x006d0568: jal 0x6cfaa0
    a2 = 0;                                                     // 0x006d056c: move $a2, $zero
    a1 = s3;                                                    // 0x006d0570: move $a1, $s3
    a0 = s0;                                                    // 0x006d0574: move $a0, $s0
    func_006cfaa0();  // 6cfaa0                                 // 0x006d0578: jal 0x6cfaa0
    a2 = 1;                                                     // 0x006d057c: addiu $a2, $zero, 1
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d0580: ld $t1, 8($s0)
    t0 = *(int64_t*)(s0);                                       // 0x006d0584: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d0588: dsrl $v0, $t1, 1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d058c: ld $ra, 0x70($sp)
    v0 = v0 ^ t0;                                               // 0x006d0590: xor $v0, $v0, $t0
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d0594: ld $s3, 0x30($sp)
    v0 = v0 & s1;                                               // 0x006d0598: and $v0, $v0, $s1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d059c: ld $s2, 0x20($sp)
    v1 = v0 << 1;  // 64-bit                                    // 0x006d05a0: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d05a4: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d05a8: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d05ac: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d05b0: xor $v0, $v0, $t1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d05b4: ld $s1, 0x10($sp)
    v0 = v0 & s4;                                               // 0x006d05b8: and $v0, $v0, $s4
    v1 = v0 << 8;  // 64-bit                                    // 0x006d05bc: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d05c0: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d05c4: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d05c8: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d05cc: xor $v0, $v0, $t0
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d05d0: ld $s4, 0x40($sp)
    v0 = v0 & s5;                                               // 0x006d05d4: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d05d8: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d05dc: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d05e0: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d05e4: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d05e8: xor $v0, $v0, $t1
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d05ec: ld $s5, 0x50($sp)
    v0 = v0 & 0xffff;                                           // 0x006d05f0: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d05f4: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d05f8: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d05fc: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d0600: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d0604: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d0608: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d060c: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d0610: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0614: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d0618: sd $t0, 0($s0)
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d061c: sd $t1, 8($s0)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d0620: ld $s6, 0x60($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d0624: ld $s0, 0($sp)
    return;                                                     // 0x006d0628: jr $ra
    sp = sp + 0x80;                                             // 0x006d062c: addiu $sp, $sp, 0x80
}