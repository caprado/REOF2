void func_006d0630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d0630: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d0634: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d0638: sd $s5, 0x50($sp)
    s6 = 0xf0f << 16;                                           // 0x006d063c: lui $s6, 0xf0f
    s6 = 0x0f0f0f0f;  // s6 | 0xf0f                             // 0x006d0640: ori $s6, $s6, 0xf0f
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d0644: sd $s4, 0x40($sp)
    s5 = 0x3333 << 16;                                          // 0x006d0648: lui $s5, 0x3333
    s5 = 0x33333333;  // s5 | 0x3333                            // 0x006d064c: ori $s5, $s5, 0x3333
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d0650: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006d0654: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d0658: sd $s2, 0x20($sp)
    s3 = 0xff << 16;                                            // 0x006d065c: lui $s3, 0xff
    s3 = 0x00ff00ff;  // s3 | 0xff                              // 0x006d0660: ori $s3, $s3, 0xff
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d0664: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d0668: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d066c: sd $s0, 0($sp)
    s1 = 0x5555 << 16;                                          // 0x006d0670: lui $s1, 0x5555
    s1 = 0x55555555;  // s1 | 0x5555                            // 0x006d0674: ori $s1, $s1, 0x5555
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d0678: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006d067c: move $s0, $a0
    a1 = a3;                                                    // 0x006d0680: move $a1, $a3
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d0684: ld $t1, 8($s0)
    a2 = 0;                                                     // 0x006d0688: move $a2, $zero
    t0 = *(int64_t*)(s0);                                       // 0x006d068c: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d0690: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d0694: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d0698: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d069c: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d06a0: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d06a4: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d06a8: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d06ac: xor $v0, $v0, $t1
    v0 = v0 & 0xffff;                                           // 0x006d06b0: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d06b4: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d06b8: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d06bc: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d06c0: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d06c4: xor $v0, $v0, $t0
    v0 = v0 & s5;                                               // 0x006d06c8: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d06cc: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d06d0: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d06d4: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d06d8: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d06dc: xor $v0, $v0, $t1
    v0 = v0 & s3;                                               // 0x006d06e0: and $v0, $v0, $s3
    v1 = v0 << 8;  // 64-bit                                    // 0x006d06e4: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d06e8: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d06ec: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d06f0: dsrl $v0, $t1, 1
    v0 = v0 ^ t0;                                               // 0x006d06f4: xor $v0, $v0, $t0
    v0 = v0 & s1;                                               // 0x006d06f8: and $v0, $v0, $s1
    v1 = v0 << 1;  // 64-bit                                    // 0x006d06fc: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d0700: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0704: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d0708: sd $t0, 0($s0)
    func_006cfaa0();  // 6cfaa0                                 // 0x006d070c: jal 0x6cfaa0
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d0710: sd $t1, 8($s0)
    a1 = s2;                                                    // 0x006d0714: move $a1, $s2
    a0 = s0;                                                    // 0x006d0718: move $a0, $s0
    func_006cfaa0();  // 6cfaa0                                 // 0x006d071c: jal 0x6cfaa0
    a2 = 1;                                                     // 0x006d0720: addiu $a2, $zero, 1
    a1 = s4;                                                    // 0x006d0724: move $a1, $s4
    a0 = s0;                                                    // 0x006d0728: move $a0, $s0
    func_006cfaa0();  // 6cfaa0                                 // 0x006d072c: jal 0x6cfaa0
    a2 = 0;                                                     // 0x006d0730: move $a2, $zero
    t1 = *(int64_t*)((s0) + 8);                                 // 0x006d0734: ld $t1, 8($s0)
    t0 = *(int64_t*)(s0);                                       // 0x006d0738: ld $t0, 0($s0)
    v0 = (unsigned)t1 >> 1;  // 64-bit                          // 0x006d073c: dsrl $v0, $t1, 1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d0740: ld $ra, 0x70($sp)
    v0 = v0 ^ t0;                                               // 0x006d0744: xor $v0, $v0, $t0
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d0748: ld $s4, 0x40($sp)
    v0 = v0 & s1;                                               // 0x006d074c: and $v0, $v0, $s1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d0750: ld $s2, 0x20($sp)
    v1 = v0 << 1;  // 64-bit                                    // 0x006d0754: dsll $v1, $v0, 1
    t0 = t0 ^ v0;                                               // 0x006d0758: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d075c: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006d0760: dsrl $v0, $t0, 8
    v0 = v0 ^ t1;                                               // 0x006d0764: xor $v0, $v0, $t1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d0768: ld $s1, 0x10($sp)
    v0 = v0 & s3;                                               // 0x006d076c: and $v0, $v0, $s3
    v1 = v0 << 8;  // 64-bit                                    // 0x006d0770: dsll $v1, $v0, 8
    t1 = t1 ^ v0;                                               // 0x006d0774: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d0778: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 2;  // 64-bit                          // 0x006d077c: dsrl $v0, $t1, 2
    v0 = v0 ^ t0;                                               // 0x006d0780: xor $v0, $v0, $t0
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d0784: ld $s3, 0x30($sp)
    v0 = v0 & s5;                                               // 0x006d0788: and $v0, $v0, $s5
    v1 = v0 << 2;  // 64-bit                                    // 0x006d078c: dsll $v1, $v0, 2
    t0 = t0 ^ v0;                                               // 0x006d0790: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d0794: xor $t1, $t1, $v1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006d0798: dsrl $v0, $t0, 0x10
    v0 = v0 ^ t1;                                               // 0x006d079c: xor $v0, $v0, $t1
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d07a0: ld $s5, 0x50($sp)
    v0 = v0 & 0xffff;                                           // 0x006d07a4: andi $v0, $v0, 0xffff
    v1 = v0 << 0x10;  // 64-bit                                 // 0x006d07a8: dsll $v1, $v0, 0x10
    t1 = t1 ^ v0;                                               // 0x006d07ac: xor $t1, $t1, $v0
    t0 = t0 ^ v1;                                               // 0x006d07b0: xor $t0, $t0, $v1
    v0 = (unsigned)t1 >> 4;  // 64-bit                          // 0x006d07b4: dsrl $v0, $t1, 4
    v0 = v0 ^ t0;                                               // 0x006d07b8: xor $v0, $v0, $t0
    v0 = v0 & s6;                                               // 0x006d07bc: and $v0, $v0, $s6
    v1 = v0 << 4;  // 64-bit                                    // 0x006d07c0: dsll $v1, $v0, 4
    t0 = t0 ^ v0;                                               // 0x006d07c4: xor $t0, $t0, $v0
    t1 = t1 ^ v1;                                               // 0x006d07c8: xor $t1, $t1, $v1
    *(uint64_t*)(s0) = t0;                                      // 0x006d07cc: sd $t0, 0($s0)
    *(uint64_t*)((s0) + 8) = t1;                                // 0x006d07d0: sd $t1, 8($s0)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d07d4: ld $s6, 0x60($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d07d8: ld $s0, 0($sp)
    return;                                                     // 0x006d07dc: jr $ra
    sp = sp + 0x80;                                             // 0x006d07e0: addiu $sp, $sp, 0x80
}