void func_006d6768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d6768: addiu $sp, $sp, -0xe0
    v0 = 0x6e << 16;                                            // 0x006d676c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x006d6770: sd $s1, 0x98($sp)
    s1 = 0x006e00d0;  // v0 + 0xd0                              // 0x006d6774: addiu $s1, $v0, 0xd0
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006d6778: sd $s4, 0xb0($sp)
    s4 = a0;                                                    // 0x006d677c: move $s4, $a0
    *(uint64_t*)((sp) + 0xb8) = s5;                             // 0x006d6780: sd $s5, 0xb8($sp)
    s5 = a1;                                                    // 0x006d6784: move $s5, $a1
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x006d6788: sd $s6, 0xc0($sp)
    s6 = sp + 0x10;                                             // 0x006d678c: addiu $s6, $sp, 0x10
    *(uint64_t*)((sp) + 0xc8) = s7;                             // 0x006d6790: sd $s7, 0xc8($sp)
    s7 = sp + 0x20;                                             // 0x006d6794: addiu $s7, $sp, 0x20
    a0 = 0x6e << 16;                                            // 0x006d6798: lui $a0, 0x6e
    a1 = 0x6e << 16;                                            // 0x006d679c: lui $a1, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d67a0: lui $v1, 0x6e
    v0 = 0x6e << 16;                                            // 0x006d67a4: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x006d67a8: sd $s2, 0xa0($sp)
    s2 = a2;                                                    // 0x006d67ac: move $s2, $a2
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x006d67b0: sd $s3, 0xa8($sp)
    s3 = 0x6c << 16;                                            // 0x006d67b4: lui $s3, 0x6c
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006d67b8: sd $fp, 0xd0($sp)
    fp = 0x10;                                                  // 0x006d67bc: addiu $fp, $zero, 0x10
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x006d67c0: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xd8) = ra;                             // 0x006d67c4: sd $ra, 0xd8($sp)
    *(uint32_t*)((sp) + 0x8c) = a3;                             // 0x006d67c8: sw $a3, 0x8c($sp)
    t1 = 0x006e09f8;  // a0 + 0x9f8                             // 0x006d67cc: addiu $t1, $a0, 0x9f8
    /* ldl $a2, 7($t1) */                                       // 0x006d67d0: ldl $a2, 7($t1)
    /* ldr $a2, 0($t1) */                                       // 0x006d67d4: ldr $a2, 0($t1)
    /* sdl $a2, 7($sp) */                                       // 0x006d67d8: sdl $a2, 7($sp)
    /* sdr $a2, 0($sp) */                                       // 0x006d67dc: sdr $a2, 0($sp)
    t0 = 0x006e0a00;  // a1 + 0xa00                             // 0x006d67e0: addiu $t0, $a1, 0xa00
    /* ldl $a0, 7($t0) */                                       // 0x006d67e4: ldl $a0, 7($t0)
    /* ldr $a0, 0($t0) */                                       // 0x006d67e8: ldr $a0, 0($t0)
    /* sdl $a0, 7($s6) */                                       // 0x006d67ec: sdl $a0, 7($s6)
    /* sdr $a0, 0($s6) */                                       // 0x006d67f0: sdr $a0, 0($s6)
    a2 = 0x006e0a08;  // v1 + 0xa08                             // 0x006d67f4: addiu $a2, $v1, 0xa08
    /* ldl $t1, 7($a2) */                                       // 0x006d67f8: ldl $t1, 7($a2)
    /* ldr $t1, 0($a2) */                                       // 0x006d67fc: ldr $t1, 0($a2)
    /* sdl $t1, 7($s7) */                                       // 0x006d6800: sdl $t1, 7($s7)
    /* sdr $t1, 0($s7) */                                       // 0x006d6804: sdr $t1, 0($s7)
    v1 = 0x006e0a10;  // v0 + 0xa10                             // 0x006d6808: addiu $v1, $v0, 0xa10
    /* ldl $a3, 7($v1) */                                       // 0x006d680c: ldl $a3, 7($v1)
    /* ldr $a3, 0($v1) */                                       // 0x006d6810: ldr $a3, 0($v1)
    t0 = g_006e0a18;  // Global at 0x006e0a18                   // 0x006d6814: lw $t0, 8($v1)
    /* sdl $a3, 0x37($sp) */                                    // 0x006d6818: sdl $a3, 0x37($sp)
    /* sdr $a3, 0x30($sp) */                                    // 0x006d681c: sdr $a3, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = t0;                             // 0x006d6820: sw $t0, 0x38($sp)
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x006d6824: sw $zero, 0x84($sp)
    goto label_0x6d68b8;                                        // 0x006d6828: b 0x6d68b8
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x006d682c: sw $zero, 0x88($sp)
label_0x6d6830:
    *(uint32_t*)((sp) + 0x50) = s5;                             // 0x006d6830: sw $s5, 0x50($sp)
    *(uint32_t*)((sp) + 0x54) = fp;                             // 0x006d6834: sw $fp, 0x54($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6838: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x006d683c: sw $v0, 0x80($sp)
    v1 = sp + 0x80;                                             // 0x006d6840: addiu $v1, $sp, 0x80
    a0 = s1;                                                    // 0x006d6844: move $a0, $s1
    a1 = s6;                                                    // 0x006d6848: move $a1, $s6
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x006d684c: sw $v1, 0x64($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6850: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006d6854: sw $v0, 0x60($sp)
    v1 = sp + 0x50;                                             // 0x006d6858: addiu $v1, $sp, 0x50
    a0 = s1;                                                    // 0x006d685c: move $a0, $s1
    a1 = s7;                                                    // 0x006d6860: move $a1, $s7
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d6864: sw $v0, 0x68($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6868: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006d686c: sw $v1, 0x6c($sp)
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006d6870: lw $a0, 0x88($sp)
    a2 = 0x6b << 16;                                            // 0x006d6874: lui $a2, 0x6b
    a1 = 0x006b5148;  // a2 + 0x5148                            // 0x006d6878: addiu $a1, $a2, 0x5148
    a2 = sp + 0x60;                                             // 0x006d687c: addiu $a2, $sp, 0x60
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006d6880: sw $v0, 0x70($sp)
    func_006b5dc8();  // 6b5dc8                                 // 0x006d6884: jal 0x6b5dc8
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006d6888: sw $zero, 0x74($sp)
    a3 = sp + 0x30;                                             // 0x006d688c: addiu $a3, $sp, 0x30
    s0 = v0;                                                    // 0x006d6890: move $s0, $v0
    a2 = a3;                                                    // 0x006d6894: move $a2, $a3
    if (s0 != 0) goto label_0x6d6908;                           // 0x006d6898: bnez $s0, 0x6d6908
    a3 = 0;                                                     // 0x006d689c: move $a3, $zero
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006d68a0: lw $a0, 0x88($sp)
    func_006c2c78();  // 6c2c78                                 // 0x006d68a4: jal 0x6c2c78
    a1 = *(int32_t*)((sp) + 0x84);                              // 0x006d68a8: lw $a1, 0x84($sp)
    goto label_0x6d6908;                                        // 0x006d68ac: b 0x6d6908
    s0 = v0;                                                    // 0x006d68b0: move $s0, $v0
    /* nop */                                                   // 0x006d68b4: nop 
label_0x6d68b8:
    func_006c3a20();  // 6c3a20                                 // 0x006d68b8: jal 0x6c3a20
    a0 = sp + 0x84;                                             // 0x006d68bc: addiu $a0, $sp, 0x84
    a1 = s3 + 0x3ea8;                                           // 0x006d68c0: addiu $a1, $s3, 0x3ea8
    s0 = v0;                                                    // 0x006d68c4: move $s0, $v0
    if (s0 != 0) goto label_0x6d6908;                           // 0x006d68c8: bnez $s0, 0x6d6908
    a2 = sp + 0x40;                                             // 0x006d68cc: addiu $a2, $sp, 0x40
    a0 = *(int32_t*)((sp) + 0x84);                              // 0x006d68d0: lw $a0, 0x84($sp)
    *(uint32_t*)((sp) + 0x44) = s2;                             // 0x006d68d4: sw $s2, 0x44($sp)
    func_006c3b10();  // 6c3b10                                 // 0x006d68d8: jal 0x6c3b10
    *(uint32_t*)((sp) + 0x40) = s4;                             // 0x006d68dc: sw $s4, 0x40($sp)
    s0 = v0;                                                    // 0x006d68e0: move $s0, $v0
    if (s0 != 0) goto label_0x6d6908;                           // 0x006d68e4: bnez $s0, 0x6d6908
    a0 = sp + 0x88;                                             // 0x006d68e8: addiu $a0, $sp, 0x88
    func_006b5c98();  // 6b5c98                                 // 0x006d68ec: jal 0x6b5c98
    /* nop */                                                   // 0x006d68f0: nop 
    a0 = s1;                                                    // 0x006d68f4: move $a0, $s1
    s0 = v0;                                                    // 0x006d68f8: move $s0, $v0
    v0 = 0x14;                                                  // 0x006d68fc: addiu $v0, $zero, 0x14
    if (s0 == 0) goto label_0x6d6830;                           // 0x006d6900: beqz $s0, 0x6d6830
    a1 = sp;                                                    // 0x006d6904: move $a1, $sp
label_0x6d6908:
    func_006c3aa8();  // 6c3aa8                                 // 0x006d6908: jal 0x6c3aa8
    a0 = sp + 0x84;                                             // 0x006d690c: addiu $a0, $sp, 0x84
    v0 = s0;                                                    // 0x006d6910: move $v0, $s0
    v1 = *(int32_t*)((sp) + 0x88);                              // 0x006d6914: lw $v1, 0x88($sp)
    t0 = *(int32_t*)((sp) + 0x8c);                              // 0x006d6918: lw $t0, 0x8c($sp)
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006d691c: ld $s0, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x006d6920: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x006d6924: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x006d6928: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006d692c: ld $s4, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xb8);                              // 0x006d6930: ld $s5, 0xb8($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x006d6934: ld $s6, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xc8);                              // 0x006d6938: ld $s7, 0xc8($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006d693c: ld $fp, 0xd0($sp)
    ra = *(int64_t*)((sp) + 0xd8);                              // 0x006d6940: ld $ra, 0xd8($sp)
    *(uint32_t*)(t0) = v1;                                      // 0x006d6944: sw $v1, 0($t0)
    return;                                                     // 0x006d6948: jr $ra
    sp = sp + 0xe0;                                             // 0x006d694c: addiu $sp, $sp, 0xe0
}