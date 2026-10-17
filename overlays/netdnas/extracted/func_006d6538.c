void func_006d6538() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d6538: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d653c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6540: sd $s4, 0x40($sp)
    s2 = a0;                                                    // 0x006d6544: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6548: sd $s3, 0x30($sp)
    s4 = s2 + 0x18;                                             // 0x006d654c: addiu $s4, $s2, 0x18
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6550: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006d6554: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d6558: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x006d655c: move $s1, $a2
    if (s1 == 0) goto label_0x6d66e0;                           // 0x006d6560: beqz $s1, 0x6d66e0
    *(uint64_t*)(sp) = s0;                                      // 0x006d6564: sd $s0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x10);                             // 0x006d6568: lwu $v0, 0x10($s2)
    v1 = s1 << 3;  // 64-bit                                    // 0x006d656c: dsll $v1, $s1, 3
    a0 = 0xffff << 16;                                          // 0x006d6570: lui $a0, 0xffff
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006d6574: dsrl32 $a0, $a0, 0
    v1 = v0 + v1;  // 64-bit                                    // 0x006d6578: daddu $v1, $v0, $v1
    a0 = v1 & a0;                                               // 0x006d657c: and $a0, $v1, $a0
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006d6580: sltu $v0, $a0, $v0
    if (v0 == 0) goto label_0x6d6598;                           // 0x006d6584: beqz $v0, 0x6d6598
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x006d6588: lw $v0, 0x14($s2)
    v0 = v0 + 1;                                                // 0x006d658c: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0x14) = v0;                             // 0x006d6590: sw $v0, 0x14($s2)
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x006d6594: lw $v0, 0x14($s2)
label_0x6d6598:
    v1 = s1 << 3;  // 64-bit                                    // 0x006d6598: dsll $v1, $s1, 3
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d659c: dsra32 $v1, $v1, 0
    a0 = (int64_t)a0 << 0x20;                                   // 0x006d65a0: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006d65a4: dsra32 $a0, $a0, 0
    a1 = *(int32_t*)((s2) + 0x58);                              // 0x006d65a8: lw $a1, 0x58($s2)
    v0 = v0 + v1;                                               // 0x006d65ac: addu $v0, $v0, $v1
    *(uint32_t*)((s2) + 0x10) = a0;                             // 0x006d65b0: sw $a0, 0x10($s2)
    if (a1 == 0) goto label_0x6d66b8;                           // 0x006d65b4: beqz $a1, 0x6d66b8
    *(uint32_t*)((s2) + 0x14) = v0;                             // 0x006d65b8: sw $v0, 0x14($s2)
    v0 = a1;                                                    // 0x006d65bc: move $v0, $a1
    v0 = v0 + s1;  // 64-bit                                    // 0x006d65c0: daddu $v0, $v0, $s1
    v0 = ((unsigned)v0 < (unsigned)0x40) ? 1 : 0;               // 0x006d65c4: sltiu $v0, $v0, 0x40
    if (v0 == 0) goto label_0x6d65f4;                           // 0x006d65c8: beqz $v0, 0x6d65f4
    a0 = s4 + a1;                                               // 0x006d65cc: addu $a0, $s4, $a1
    s0 = (int64_t)s1 << 0x20;                                   // 0x006d65d0: dsll32 $s0, $s1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006d65d4: dsra32 $s0, $s0, 0
    a1 = s3;                                                    // 0x006d65d8: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x006d65dc: jal 0x107ab8
    a2 = s0;                                                    // 0x006d65e0: move $a2, $s0
    v1 = *(int32_t*)((s2) + 0x58);                              // 0x006d65e4: lw $v1, 0x58($s2)
    v1 = v1 + s0;                                               // 0x006d65e8: addu $v1, $v1, $s0
    goto label_0x6d66e0;                                        // 0x006d65ec: b 0x6d66e0
    *(uint32_t*)((s2) + 0x58) = v1;                             // 0x006d65f0: sw $v1, 0x58($s2)
label_0x6d65f4:
    s0 = 0x40;                                                  // 0x006d65f4: addiu $s0, $zero, 0x40
    s0 = s0 - a1;                                               // 0x006d65f8: subu $s0, $s0, $a1
    a1 = s3;                                                    // 0x006d65fc: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x006d6600: jal 0x107ab8
    a2 = s0;                                                    // 0x006d6604: move $a2, $s0
    s3 = s3 + s0;                                               // 0x006d6608: addu $s3, $s3, $s0
    a0 = s2;                                                    // 0x006d660c: move $a0, $s2
    func_006d6700();  // 6d6700                                 // 0x006d6610: jal 0x6d6700
    a1 = s4;                                                    // 0x006d6614: move $a1, $s4
    s1 = s1 - s0;  // 64-bit                                    // 0x006d6618: dsubu $s1, $s1, $s0
    goto label_0x6d66b8;                                        // 0x006d661c: b 0x6d66b8
    *(uint32_t*)((s2) + 0x58) = 0;                              // 0x006d6620: sw $zero, 0x58($s2)
    /* nop */                                                   // 0x006d6624: nop 
label_0x6d6628:
    /* ldl $v0, 7($s3) */                                       // 0x006d6628: ldl $v0, 7($s3)
    /* ldr $v0, 0($s3) */                                       // 0x006d662c: ldr $v0, 0($s3)
    /* ldl $v1, 0xf($s3) */                                     // 0x006d6630: ldl $v1, 0xf($s3)
    /* ldr $v1, 8($s3) */                                       // 0x006d6634: ldr $v1, 8($s3)
    /* ldl $a0, 0x17($s3) */                                    // 0x006d6638: ldl $a0, 0x17($s3)
    /* ldr $a0, 0x10($s3) */                                    // 0x006d663c: ldr $a0, 0x10($s3)
    /* ldl $a1, 0x1f($s3) */                                    // 0x006d6640: ldl $a1, 0x1f($s3)
    /* ldr $a1, 0x18($s3) */                                    // 0x006d6644: ldr $a1, 0x18($s3)
    /* sdl $v0, 7($s4) */                                       // 0x006d6648: sdl $v0, 7($s4)
    /* sdr $v0, 0($s4) */                                       // 0x006d664c: sdr $v0, 0($s4)
    /* sdl $v1, 0xf($s4) */                                     // 0x006d6650: sdl $v1, 0xf($s4)
    /* sdr $v1, 8($s4) */                                       // 0x006d6654: sdr $v1, 8($s4)
    /* sdl $a0, 0x17($s4) */                                    // 0x006d6658: sdl $a0, 0x17($s4)
    /* sdr $a0, 0x10($s4) */                                    // 0x006d665c: sdr $a0, 0x10($s4)
    /* sdl $a1, 0x1f($s4) */                                    // 0x006d6660: sdl $a1, 0x1f($s4)
    /* sdr $a1, 0x18($s4) */                                    // 0x006d6664: sdr $a1, 0x18($s4)
    /* ldl $v0, 0x27($s3) */                                    // 0x006d6668: ldl $v0, 0x27($s3)
    /* ldr $v0, 0x20($s3) */                                    // 0x006d666c: ldr $v0, 0x20($s3)
    /* ldl $v1, 0x2f($s3) */                                    // 0x006d6670: ldl $v1, 0x2f($s3)
    /* ldr $v1, 0x28($s3) */                                    // 0x006d6674: ldr $v1, 0x28($s3)
    /* ldl $a0, 0x37($s3) */                                    // 0x006d6678: ldl $a0, 0x37($s3)
    /* ldr $a0, 0x30($s3) */                                    // 0x006d667c: ldr $a0, 0x30($s3)
    /* ldl $a1, 0x3f($s3) */                                    // 0x006d6680: ldl $a1, 0x3f($s3)
    /* ldr $a1, 0x38($s3) */                                    // 0x006d6684: ldr $a1, 0x38($s3)
    /* sdl $v0, 0x27($s4) */                                    // 0x006d6688: sdl $v0, 0x27($s4)
    /* sdr $v0, 0x20($s4) */                                    // 0x006d668c: sdr $v0, 0x20($s4)
    /* sdl $v1, 0x2f($s4) */                                    // 0x006d6690: sdl $v1, 0x2f($s4)
    /* sdr $v1, 0x28($s4) */                                    // 0x006d6694: sdr $v1, 0x28($s4)
    /* sdl $a0, 0x37($s4) */                                    // 0x006d6698: sdl $a0, 0x37($s4)
    /* sdr $a0, 0x30($s4) */                                    // 0x006d669c: sdr $a0, 0x30($s4)
    /* sdl $a1, 0x3f($s4) */                                    // 0x006d66a0: sdl $a1, 0x3f($s4)
    /* sdr $a1, 0x38($s4) */                                    // 0x006d66a4: sdr $a1, 0x38($s4)
    a0 = s2;                                                    // 0x006d66a8: move $a0, $s2
    func_006d6700();  // 6d6700                                 // 0x006d66ac: jal 0x6d6700
    a1 = s4;                                                    // 0x006d66b0: move $a1, $s4
    s3 = s3 + 0x40;                                             // 0x006d66b4: addiu $s3, $s3, 0x40
label_0x6d66b8:
    v0 = ((unsigned)s1 < (unsigned)0x40) ? 1 : 0;               // 0x006d66b8: sltiu $v0, $s1, 0x40
    if (v0 == 0) { s1 = s1 + -0x40; goto label_0x6d6628; }      // 0x006d66bc: beqzl $v0, 0x6d6628
    /* (delay slot executed only when the branch above is taken) */  // 0x006d66c0: daddiu $s1, $s1, -0x40
    a2 = (int64_t)s1 << 0x20;                                   // 0x006d66c4: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d66c8: dsra32 $a2, $a2, 0
    if (s1 == 0) goto label_0x6d66e0;                           // 0x006d66cc: beqz $s1, 0x6d66e0
    *(uint32_t*)((s2) + 0x58) = a2;                             // 0x006d66d0: sw $a2, 0x58($s2)
    a0 = s4;                                                    // 0x006d66d4: move $a0, $s4
    func_00107ab8();  // 107ab8                                 // 0x006d66d8: jal 0x107ab8
    a1 = s3;                                                    // 0x006d66dc: move $a1, $s3
label_0x6d66e0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d66e0: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d66e4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d66e8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d66ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d66f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d66f4: ld $s0, 0($sp)
    return;                                                     // 0x006d66f8: jr $ra
    sp = sp + 0x60;                                             // 0x006d66fc: addiu $sp, $sp, 0x60
}