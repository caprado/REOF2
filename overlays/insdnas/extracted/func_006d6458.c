void func_006d6458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d6458: addiu $sp, $sp, -0xe0
    v0 = 0x6e << 16;                                            // 0x006d645c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x006d6460: sd $s1, 0x98($sp)
    s1 = 0x006e00d0;  // v0 + 0xd0                              // 0x006d6464: addiu $s1, $v0, 0xd0
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006d6468: sd $s4, 0xb0($sp)
    s4 = a0;                                                    // 0x006d646c: move $s4, $a0
    *(uint64_t*)((sp) + 0xb8) = s5;                             // 0x006d6470: sd $s5, 0xb8($sp)
    s5 = a1;                                                    // 0x006d6474: move $s5, $a1
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x006d6478: sd $s6, 0xc0($sp)
    s6 = sp + 0x10;                                             // 0x006d647c: addiu $s6, $sp, 0x10
    *(uint64_t*)((sp) + 0xc8) = s7;                             // 0x006d6480: sd $s7, 0xc8($sp)
    s7 = sp + 0x20;                                             // 0x006d6484: addiu $s7, $sp, 0x20
    a0 = 0x6e << 16;                                            // 0x006d6488: lui $a0, 0x6e
    a1 = 0x6e << 16;                                            // 0x006d648c: lui $a1, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d6490: lui $v1, 0x6e
    v0 = 0x6e << 16;                                            // 0x006d6494: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x006d6498: sd $s2, 0xa0($sp)
    s2 = a2;                                                    // 0x006d649c: move $s2, $a2
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x006d64a0: sd $s3, 0xa8($sp)
    s3 = 0x6c << 16;                                            // 0x006d64a4: lui $s3, 0x6c
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006d64a8: sd $fp, 0xd0($sp)
    fp = 0x10;                                                  // 0x006d64ac: addiu $fp, $zero, 0x10
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x006d64b0: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xd8) = ra;                             // 0x006d64b4: sd $ra, 0xd8($sp)
    *(uint32_t*)((sp) + 0x8c) = a3;                             // 0x006d64b8: sw $a3, 0x8c($sp)
    t1 = 0x006e09d0;  // a0 + 0x9d0                             // 0x006d64bc: addiu $t1, $a0, 0x9d0
    /* ldl $a2, 7($t1) */                                       // 0x006d64c0: ldl $a2, 7($t1)
    /* ldr $a2, 0($t1) */                                       // 0x006d64c4: ldr $a2, 0($t1)
    /* sdl $a2, 7($sp) */                                       // 0x006d64c8: sdl $a2, 7($sp)
    /* sdr $a2, 0($sp) */                                       // 0x006d64cc: sdr $a2, 0($sp)
    t0 = 0x006e09d8;  // a1 + 0x9d8                             // 0x006d64d0: addiu $t0, $a1, 0x9d8
    /* ldl $a0, 7($t0) */                                       // 0x006d64d4: ldl $a0, 7($t0)
    /* ldr $a0, 0($t0) */                                       // 0x006d64d8: ldr $a0, 0($t0)
    /* sdl $a0, 7($s6) */                                       // 0x006d64dc: sdl $a0, 7($s6)
    /* sdr $a0, 0($s6) */                                       // 0x006d64e0: sdr $a0, 0($s6)
    a2 = 0x006e09e0;  // v1 + 0x9e0                             // 0x006d64e4: addiu $a2, $v1, 0x9e0
    /* ldl $t1, 7($a2) */                                       // 0x006d64e8: ldl $t1, 7($a2)
    /* ldr $t1, 0($a2) */                                       // 0x006d64ec: ldr $t1, 0($a2)
    /* sdl $t1, 7($s7) */                                       // 0x006d64f0: sdl $t1, 7($s7)
    /* sdr $t1, 0($s7) */                                       // 0x006d64f4: sdr $t1, 0($s7)
    v1 = 0x006e09e8;  // v0 + 0x9e8                             // 0x006d64f8: addiu $v1, $v0, 0x9e8
    /* ldl $a3, 7($v1) */                                       // 0x006d64fc: ldl $a3, 7($v1)
    /* ldr $a3, 0($v1) */                                       // 0x006d6500: ldr $a3, 0($v1)
    t0 = g_006e09f0;  // Global at 0x006e09f0                   // 0x006d6504: lw $t0, 8($v1)
    /* sdl $a3, 0x37($sp) */                                    // 0x006d6508: sdl $a3, 0x37($sp)
    /* sdr $a3, 0x30($sp) */                                    // 0x006d650c: sdr $a3, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = t0;                             // 0x006d6510: sw $t0, 0x38($sp)
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x006d6514: sw $zero, 0x84($sp)
    goto label_0x6d65a8;                                        // 0x006d6518: b 0x6d65a8
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x006d651c: sw $zero, 0x88($sp)
label_0x6d6520:
    *(uint32_t*)((sp) + 0x50) = s5;                             // 0x006d6520: sw $s5, 0x50($sp)
    *(uint32_t*)((sp) + 0x54) = fp;                             // 0x006d6524: sw $fp, 0x54($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6528: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x006d652c: sw $v0, 0x80($sp)
    v1 = sp + 0x80;                                             // 0x006d6530: addiu $v1, $sp, 0x80
    a0 = s1;                                                    // 0x006d6534: move $a0, $s1
    a1 = s6;                                                    // 0x006d6538: move $a1, $s6
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x006d653c: sw $v1, 0x64($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6540: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006d6544: sw $v0, 0x60($sp)
    v1 = sp + 0x50;                                             // 0x006d6548: addiu $v1, $sp, 0x50
    a0 = s1;                                                    // 0x006d654c: move $a0, $s1
    a1 = s7;                                                    // 0x006d6550: move $a1, $s7
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d6554: sw $v0, 0x68($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6558: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006d655c: sw $v1, 0x6c($sp)
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006d6560: lw $a0, 0x88($sp)
    a2 = 0x6b << 16;                                            // 0x006d6564: lui $a2, 0x6b
    a1 = 0x006b5148;  // a2 + 0x5148                            // 0x006d6568: addiu $a1, $a2, 0x5148
    a2 = sp + 0x60;                                             // 0x006d656c: addiu $a2, $sp, 0x60
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006d6570: sw $v0, 0x70($sp)
    func_006b5dc8();  // 6b5dc8                                 // 0x006d6574: jal 0x6b5dc8
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006d6578: sw $zero, 0x74($sp)
    a3 = sp + 0x30;                                             // 0x006d657c: addiu $a3, $sp, 0x30
    s0 = v0;                                                    // 0x006d6580: move $s0, $v0
    a2 = a3;                                                    // 0x006d6584: move $a2, $a3
    if (s0 != 0) goto label_0x6d65f8;                           // 0x006d6588: bnez $s0, 0x6d65f8
    a3 = 0;                                                     // 0x006d658c: move $a3, $zero
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006d6590: lw $a0, 0x88($sp)
    func_006c2a50();  // 6c2a50                                 // 0x006d6594: jal 0x6c2a50
    a1 = *(int32_t*)((sp) + 0x84);                              // 0x006d6598: lw $a1, 0x84($sp)
    goto label_0x6d65f8;                                        // 0x006d659c: b 0x6d65f8
    s0 = v0;                                                    // 0x006d65a0: move $s0, $v0
    /* nop */                                                   // 0x006d65a4: nop 
label_0x6d65a8:
    func_006c3a20();  // 6c3a20                                 // 0x006d65a8: jal 0x6c3a20
    a0 = sp + 0x84;                                             // 0x006d65ac: addiu $a0, $sp, 0x84
    a1 = s3 + 0x3ea8;                                           // 0x006d65b0: addiu $a1, $s3, 0x3ea8
    s0 = v0;                                                    // 0x006d65b4: move $s0, $v0
    if (s0 != 0) goto label_0x6d65f8;                           // 0x006d65b8: bnez $s0, 0x6d65f8
    a2 = sp + 0x40;                                             // 0x006d65bc: addiu $a2, $sp, 0x40
    a0 = *(int32_t*)((sp) + 0x84);                              // 0x006d65c0: lw $a0, 0x84($sp)
    *(uint32_t*)((sp) + 0x44) = s2;                             // 0x006d65c4: sw $s2, 0x44($sp)
    func_006c3b10();  // 6c3b10                                 // 0x006d65c8: jal 0x6c3b10
    *(uint32_t*)((sp) + 0x40) = s4;                             // 0x006d65cc: sw $s4, 0x40($sp)
    s0 = v0;                                                    // 0x006d65d0: move $s0, $v0
    if (s0 != 0) goto label_0x6d65f8;                           // 0x006d65d4: bnez $s0, 0x6d65f8
    a0 = sp + 0x88;                                             // 0x006d65d8: addiu $a0, $sp, 0x88
    func_006b5c98();  // 6b5c98                                 // 0x006d65dc: jal 0x6b5c98
    /* nop */                                                   // 0x006d65e0: nop 
    a0 = s1;                                                    // 0x006d65e4: move $a0, $s1
    s0 = v0;                                                    // 0x006d65e8: move $s0, $v0
    v0 = 0x14;                                                  // 0x006d65ec: addiu $v0, $zero, 0x14
    if (s0 == 0) goto label_0x6d6520;                           // 0x006d65f0: beqz $s0, 0x6d6520
    a1 = sp;                                                    // 0x006d65f4: move $a1, $sp
label_0x6d65f8:
    func_006c3aa8();  // 6c3aa8                                 // 0x006d65f8: jal 0x6c3aa8
    a0 = sp + 0x84;                                             // 0x006d65fc: addiu $a0, $sp, 0x84
    v0 = s0;                                                    // 0x006d6600: move $v0, $s0
    v1 = *(int32_t*)((sp) + 0x88);                              // 0x006d6604: lw $v1, 0x88($sp)
    t0 = *(int32_t*)((sp) + 0x8c);                              // 0x006d6608: lw $t0, 0x8c($sp)
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006d660c: ld $s0, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x006d6610: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x006d6614: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x006d6618: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006d661c: ld $s4, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xb8);                              // 0x006d6620: ld $s5, 0xb8($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x006d6624: ld $s6, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xc8);                              // 0x006d6628: ld $s7, 0xc8($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006d662c: ld $fp, 0xd0($sp)
    ra = *(int64_t*)((sp) + 0xd8);                              // 0x006d6630: ld $ra, 0xd8($sp)
    *(uint32_t*)(t0) = v1;                                      // 0x006d6634: sw $v1, 0($t0)
    return;                                                     // 0x006d6638: jr $ra
    sp = sp + 0xe0;                                             // 0x006d663c: addiu $sp, $sp, 0xe0
}