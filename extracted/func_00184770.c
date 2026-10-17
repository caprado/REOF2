void func_00184770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00184770: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x00184774: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00184778: sd $s3, 0x40($sp)
    s5 = 0x8101 << 16;                                          // 0x0018477c: lui $s5, 0x8101
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00184780: sd $s2, 0x30($sp)
    s3 = 0xffff << 16;                                          // 0x00184784: lui $s3, 0xffff
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x00184788: sd $s6, 0x70($sp)
    s2 = 0x7fff << 16;                                          // 0x0018478c: lui $s2, 0x7fff
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00184790: sd $s4, 0x50($sp)
    s6 = a1;                                                    // 0x00184794: move $s6, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00184798: sd $s1, 0x20($sp)
    s4 = a0;                                                    // 0x0018479c: move $s4, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001847a0: sd $s0, 0x10($sp)
    s1 = a3;                                                    // 0x001847a4: move $s1, $a3
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x001847a8: sd $ra, 0x80($sp)
    s0 = a2;                                                    // 0x001847ac: move $s0, $a2
    *(uint32_t*)(sp) = 0;                                       // 0x001847b0: sw $zero, 0($sp)
    s5 = 0x8101006f;  // s5 | 0x6f                              // 0x001847b4: ori $s5, $s5, 0x6f
    s3 = 0xffffffff;  // s3 | 0xffff                            // 0x001847b8: ori $s3, $s3, 0xffff
    s2 = 0x7fffffff;  // s2 | 0xffff                            // 0x001847bc: ori $s2, $s2, 0xffff
label_0x1847c0:
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x001847c0: slti $v0, $s1, 2
    if (v0 == 0) goto label_0x1848b4;                           // 0x001847c4: beqz $v0, 0x1848b4
    a0 = s4;                                                    // 0x001847c8: move $a0, $s4
    s3 = 0x28 << 16;                                            // 0x001847cc: lui $s3, 0x28
    s2 = 0x00278400;  // s3 + -0x7c00                           // 0x001847d0: addiu $s2, $s3, -0x7c00
    a2 = s0;                                                    // 0x001847d4: move $a2, $s0
    a1 = s2;                                                    // 0x001847d8: move $a1, $s2
    func_00187390();  // 187390                                 // 0x001847dc: jal 0x187390
    a3 = 1;                                                     // 0x001847e0: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x1848e4;                           // 0x001847e4: beqz $v0, 0x1848e4
    v1 = s1 << 9;                                               // 0x001847e8: sll $v1, $s1, 9
    a1 = s6;                                                    // 0x001847ec: move $a1, $s6
    v1 = v1 + s2;                                               // 0x001847f0: addu $v1, $v1, $s2
    v0 = a1 | v1;                                               // 0x001847f4: or $v0, $a1, $v1
    v0 = v0 & 7;                                                // 0x001847f8: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x184860;                           // 0x001847fc: beqz $v0, 0x184860
    v0 = a1 + 0x200;                                            // 0x00184800: addiu $v0, $a1, 0x200
label_0x184804:
    /* ldl $a0, 7($a1) */                                       // 0x00184804: ldl $a0, 7($a1)
    /* ldr $a0, 0($a1) */                                       // 0x00184808: ldr $a0, 0($a1)
    /* ldl $a2, 0xf($a1) */                                     // 0x0018480c: ldl $a2, 0xf($a1)
    /* ldr $a2, 8($a1) */                                       // 0x00184810: ldr $a2, 8($a1)
    /* ldl $a3, 0x17($a1) */                                    // 0x00184814: ldl $a3, 0x17($a1)
    /* ldr $a3, 0x10($a1) */                                    // 0x00184818: ldr $a3, 0x10($a1)
    /* ldl $t0, 0x1f($a1) */                                    // 0x0018481c: ldl $t0, 0x1f($a1)
    /* ldr $t0, 0x18($a1) */                                    // 0x00184820: ldr $t0, 0x18($a1)
    /* sdl $a0, 7($v1) */                                       // 0x00184824: sdl $a0, 7($v1)
    /* sdr $a0, 0($v1) */                                       // 0x00184828: sdr $a0, 0($v1)
    /* sdl $a2, 0xf($v1) */                                     // 0x0018482c: sdl $a2, 0xf($v1)
    /* sdr $a2, 8($v1) */                                       // 0x00184830: sdr $a2, 8($v1)
    /* sdl $a3, 0x17($v1) */                                    // 0x00184834: sdl $a3, 0x17($v1)
    /* sdr $a3, 0x10($v1) */                                    // 0x00184838: sdr $a3, 0x10($v1)
    /* sdl $t0, 0x1f($v1) */                                    // 0x0018483c: sdl $t0, 0x1f($v1)
    /* sdr $t0, 0x18($v1) */                                    // 0x00184840: sdr $t0, 0x18($v1)
    a1 = a1 + 0x20;                                             // 0x00184844: addiu $a1, $a1, 0x20
    v1 = v1 + 0x20;                                             // 0x00184848: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x0018484c: nop 
    if (a1 != v0) goto label_0x184804;                          // 0x00184850: bne $a1, $v0, 0x184804
    /* nop */                                                   // 0x00184854: nop 
    goto label_0x184898;                                        // 0x00184858: b 0x184898
    a0 = s4;                                                    // 0x0018485c: move $a0, $s4
label_0x184860:
    a0 = *(int64_t*)(a1);                                       // 0x00184860: ld $a0, 0($a1)
    a2 = *(int64_t*)((a1) + 8);                                 // 0x00184864: ld $a2, 8($a1)
    a3 = *(int64_t*)((a1) + 0x10);                              // 0x00184868: ld $a3, 0x10($a1)
    t0 = *(int64_t*)((a1) + 0x18);                              // 0x0018486c: ld $t0, 0x18($a1)
    *(uint64_t*)(v1) = a0;                                      // 0x00184870: sd $a0, 0($v1)
    *(uint64_t*)((v1) + 8) = a2;                                // 0x00184874: sd $a2, 8($v1)
    *(uint64_t*)((v1) + 0x10) = a3;                             // 0x00184878: sd $a3, 0x10($v1)
    *(uint64_t*)((v1) + 0x18) = t0;                             // 0x0018487c: sd $t0, 0x18($v1)
    a1 = a1 + 0x20;                                             // 0x00184880: addiu $a1, $a1, 0x20
    v1 = v1 + 0x20;                                             // 0x00184884: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x00184888: nop 
    if (a1 != v0) goto label_0x184860;                          // 0x0018488c: bne $a1, $v0, 0x184860
    /* nop */                                                   // 0x00184890: nop 
    a0 = s4;                                                    // 0x00184894: move $a0, $s4
label_0x184898:
    a1 = s3 + -0x7c00;                                          // 0x00184898: addiu $a1, $s3, -0x7c00
    a2 = s0;                                                    // 0x0018489c: move $a2, $s0
    func_001873b0();  // 1873b0                                 // 0x001848a0: jal 0x1873b0
    a3 = 1;                                                     // 0x001848a4: addiu $a3, $zero, 1
    if (v0 != 0) s5 = 0;                                        // 0x001848a8: movn $s5, $zero, $v0
    goto label_0x1848ec;                                        // 0x001848ac: b 0x1848ec
    v0 = s5;                                                    // 0x001848b0: move $v0, $s5
label_0x1848b4:
    a1 = s0;                                                    // 0x001848b4: move $a1, $s0
    func_00182b88();  // 182b88                                 // 0x001848b8: jal 0x182b88
    a2 = sp;                                                    // 0x001848bc: move $a2, $sp
    v1 = *(int32_t*)(sp);                                       // 0x001848c0: lw $v1, 0($sp)
    if (v1 == 0) goto label_0x1848d4;                           // 0x001848c4: beqz $v1, 0x1848d4
    s0 = v0;                                                    // 0x001848c8: move $s0, $v0
    goto label_0x1848ec;                                        // 0x001848cc: b 0x1848ec
    v0 = v1;                                                    // 0x001848d0: move $v0, $v1
label_0x1848d4:
    if (s0 == s3) goto label_0x1848e4;                          // 0x001848d4: beq $s0, $s3, 0x1848e4
    s0 = s0 & s2;                                               // 0x001848d8: and $s0, $s0, $s2
    goto label_0x1847c0;                                        // 0x001848dc: b 0x1847c0
    s1 = s1 + -2;                                               // 0x001848e0: addiu $s1, $s1, -2
label_0x1848e4:
    v0 = 0x8101 << 16;                                          // 0x001848e4: lui $v0, 0x8101
    v0 = 0x8101006f;  // v0 | 0x6f                              // 0x001848e8: ori $v0, $v0, 0x6f
label_0x1848ec:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x001848ec: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x001848f0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x001848f4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x001848f8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x001848fc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00184900: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00184904: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00184908: ld $s0, 0x10($sp)
    return;                                                     // 0x0018490c: jr $ra
    sp = sp + 0x90;                                             // 0x00184910: addiu $sp, $sp, 0x90
}