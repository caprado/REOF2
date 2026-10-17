void func_006f2868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f2868: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f286c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f2870: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006f2874: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2878: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006f287c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f2880: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f2884: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f2888: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006f288c: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f2890: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f2894: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f2898: sd $s0, 0($sp)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f289c: lw $t0, 0x54($s1)
    a2 = *(int32_t*)((t0) + 0x8c);                              // 0x006f28a0: lw $a2, 0x8c($t0)
    v0 = (a2 < s2) ? 1 : 0;                                     // 0x006f28a4: slt $v0, $a2, $s2
    if (v0 != 0) goto label_0x6f28fc;                           // 0x006f28a8: bnez $v0, 0x6f28fc
    a0 = t0;                                                    // 0x006f28ac: move $a0, $t0
    if (s4 == 0) { v1 = *(int32_t*)((t0) + 0x90); goto label_0x6f28c8; }  // 0x006f28b0: beqzl $s4, 0x6f28c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f28b4: lw $v1, 0x90($t0)
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006f28b8: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006f28bc: addu $v0, $v0, $s2
    goto label_0x6f28d8;                                        // 0x006f28c0: b 0x6f28d8
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006f28c4: sw $v0, 0x4c($s1)
label_0x6f28c8:
    v0 = *(int32_t*)((t0) + 0x94);                              // 0x006f28c8: lw $v0, 0x94($t0)
    *(uint32_t*)((s1) + 0x4c) = s2;                             // 0x006f28cc: sw $s2, 0x4c($s1)
    v0 = v0 + v1;                                               // 0x006f28d0: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006f28d4: sw $v0, 0x48($s1)
label_0x6f28d8:
    v1 = *(int32_t*)((a0) + 0x8c);                              // 0x006f28d8: lw $v1, 0x8c($a0)
    v0 = s2;                                                    // 0x006f28dc: move $v0, $s2
    v1 = v1 - s2;                                               // 0x006f28e0: subu $v1, $v1, $s2
    *(uint32_t*)((a0) + 0x8c) = v1;                             // 0x006f28e4: sw $v1, 0x8c($a0)
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f28e8: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((a0) + 0x90);                              // 0x006f28ec: lw $v1, 0x90($a0)
    v1 = v1 + s2;                                               // 0x006f28f0: addu $v1, $v1, $s2
    goto label_0x6f2a60;                                        // 0x006f28f4: b 0x6f2a60
    *(uint32_t*)((a0) + 0x90) = v1;                             // 0x006f28f8: sw $v1, 0x90($a0)
label_0x6f28fc:
    a0 = *(int32_t*)((s1) + 0x58);                              // 0x006f28fc: lw $a0, 0x58($s1)
    s5 = 0;                                                     // 0x006f2900: move $s5, $zero
    v1 = *(int32_t*)((t0) + 0x98);                              // 0x006f2904: lw $v1, 0x98($t0)
    if (a0 == 0) s3 = s2;                                       // 0x006f2908: movz $s3, $s2, $a0
    v0 = (v1 < s3) ? 1 : 0;                                     // 0x006f290c: slt $v0, $v1, $s3
    if (a2 != 0) goto label_0x6f292c;                           // 0x006f2910: bnez $a2, 0x6f292c
    if (v0 != 0) s3 = v1;                                       // 0x006f2914: movn $s3, $v1, $v0
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006f2918: lw $v0, 0x4c($s1)
    if (v0 == 0) goto label_0x6f2980;                           // 0x006f291c: beqz $v0, 0x6f2980
    s0 = 0;                                                     // 0x006f2920: move $s0, $zero
    if (s4 == 0) { v0 = *(int32_t*)((t0) + 0x94); goto label_0x6f2984; }  // 0x006f2924: beqzl $s4, 0x6f2984
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2928: lw $v0, 0x94($t0)
label_0x6f292c:
    if (s4 == 0) goto label_0x6f2954;                           // 0x006f292c: beqz $s4, 0x6f2954
    s0 = a2;                                                    // 0x006f2930: move $s0, $a2
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x006f2934: lw $a1, 0x48($s1)
    a0 = *(int32_t*)((t0) + 0x94);                              // 0x006f2938: lw $a0, 0x94($t0)
    if (a1 == a0) goto label_0x6f2978;                          // 0x006f293c: beq $a1, $a0, 0x6f2978
    s5 = *(int32_t*)((s1) + 0x4c);                              // 0x006f2940: lw $s5, 0x4c($s1)
    func_00107ab8();  // 107ab8                                 // 0x006f2944: jal 0x107ab8
    a2 = s0 + s5;                                               // 0x006f2948: addu $a2, $s0, $s5
    goto label_0x6f2978;                                        // 0x006f294c: b 0x6f2978
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2950: lw $t0, 0x54($s1)
label_0x6f2954:
    v0 = *(int32_t*)((t0) + 0x90);                              // 0x006f2954: lw $v0, 0x90($t0)
    if (v0 == 0) goto label_0x6f2978;                           // 0x006f2958: beqz $v0, 0x6f2978
    a2 = s0;                                                    // 0x006f295c: move $a2, $s0
    a0 = *(int32_t*)((t0) + 0x94);                              // 0x006f2960: lw $a0, 0x94($t0)
    func_00107ab8();  // 107ab8                                 // 0x006f2964: jal 0x107ab8
    a1 = a0 + v0;                                               // 0x006f2968: addu $a1, $a0, $v0
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f296c: lw $v1, 0x54($s1)
    *(uint32_t*)((v1) + 0x90) = 0;                              // 0x006f2970: sw $zero, 0x90($v1)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2974: lw $t0, 0x54($s1)
label_0x6f2978:
    *(uint32_t*)((t0) + 0x8c) = 0;                              // 0x006f2978: sw $zero, 0x8c($t0)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f297c: lw $t0, 0x54($s1)
label_0x6f2980:
    v0 = *(int32_t*)((t0) + 0x94);                              // 0x006f2980: lw $v0, 0x94($t0)
label_0x6f2984:
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x006f2984: slt $v1, $s0, $s2
    if (v1 == 0) goto label_0x6f2a08;                           // 0x006f2988: beqz $v1, 0x6f2a08
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006f298c: sw $v0, 0x48($s1)
    s6 = 3;                                                     // 0x006f2990: addiu $s6, $zero, 3
    /* nop */                                                   // 0x006f2994: nop 
label_0x6f2998:
    func_00104ef8();  // 104ef8                                 // 0x006f2998: jal 0x104ef8
    /* nop */                                                   // 0x006f299c: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006f29a0: sw $zero, 0($v0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006f29a4: lw $a0, 0xc($s1)
    if (a0 == 0) goto label_0x6f29d0;                           // 0x006f29a8: beqz $a0, 0x6f29d0
    a1 = s5 + s0;                                               // 0x006f29ac: addu $a1, $s5, $s0
    *(uint32_t*)((s1) + 0x18) = s6;                             // 0x006f29b0: sw $s6, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f29b4: lw $v1, 0x54($s1)
    a2 = s3 - s0;                                               // 0x006f29b8: subu $a2, $s3, $s0
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006f29bc: lw $v0, 0x94($v1)
    func_006c2cd0();  // 6c2cd0                                 // 0x006f29c0: jal 0x6c2cd0
    a1 = v0 + a1;                                               // 0x006f29c4: addu $a1, $v0, $a1
    goto label_0x6f29ec;                                        // 0x006f29c8: b 0x6f29ec
    /* nop */                                                   // 0x006f29cc: nop 
label_0x6f29d0:
    a0 = 0x14;                                                  // 0x006f29d0: addiu $a0, $zero, 0x14
    a1 = 0x96;                                                  // 0x006f29d4: addiu $a1, $zero, 0x96
    a2 = 0xd3;                                                  // 0x006f29d8: addiu $a2, $zero, 0xd3
    a3 = 0;                                                     // 0x006f29dc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f29e0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f29e4: move $t0, $zero
    v0 = -1;                                                    // 0x006f29e8: addiu $v0, $zero, -1
label_0x6f29ec:
    if (v0 <= 0) { a0 = *(int32_t*)((s1) + 0x54); goto label_0x6f2a38; }  // 0x006f29ec: blezl $v0, 0x6f2a38
    /* (delay slot executed only when the branch above is taken) */  // 0x006f29f0: lw $a0, 0x54($s1)
    s0 = s0 + v0;                                               // 0x006f29f4: addu $s0, $s0, $v0
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006f29f8: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6f2998;                           // 0x006f29fc: bnez $v0, 0x6f2998
    /* nop */                                                   // 0x006f2a00: nop 
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2a04: lw $t0, 0x54($s1)
label_0x6f2a08:
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x006f2a08: slt $v0, $s2, $s0
    if (v0 == 0) goto label_0x6f2a28;                           // 0x006f2a0c: beqz $v0, 0x6f2a28
    v0 = s2 + s5;                                               // 0x006f2a10: addu $v0, $s2, $s5
    a0 = s0 - s2;                                               // 0x006f2a14: subu $a0, $s0, $s2
    *(uint32_t*)((t0) + 0x90) = v0;                             // 0x006f2a18: sw $v0, 0x90($t0)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f2a1c: lw $v1, 0x54($s1)
    goto label_0x6f2a48;                                        // 0x006f2a20: b 0x6f2a48
    *(uint32_t*)((v1) + 0x8c) = a0;                             // 0x006f2a24: sw $a0, 0x8c($v1)
label_0x6f2a28:
    *(uint32_t*)((t0) + 0x90) = 0;                              // 0x006f2a28: sw $zero, 0x90($t0)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2a2c: lw $v0, 0x54($s1)
    goto label_0x6f2a48;                                        // 0x006f2a30: b 0x6f2a48
    *(uint32_t*)((v0) + 0x8c) = 0;                              // 0x006f2a34: sw $zero, 0x8c($v0)
label_0x6f2a38:
    v1 = *(int32_t*)((a0) + 0x8c);                              // 0x006f2a38: lw $v1, 0x8c($a0)
    v1 = v1 + s0;                                               // 0x006f2a3c: addu $v1, $v1, $s0
    goto label_0x6f2a60;                                        // 0x006f2a40: b 0x6f2a60
    *(uint32_t*)((a0) + 0x8c) = v1;                             // 0x006f2a44: sw $v1, 0x8c($a0)
label_0x6f2a48:
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006f2a48: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006f2a4c: addu $v0, $v0, $s2
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006f2a50: sw $v0, 0x4c($s1)
    v1 = 1;                                                     // 0x006f2a54: addiu $v1, $zero, 1
    v0 = s2;                                                    // 0x006f2a58: move $v0, $s2
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f2a5c: sw $v1, 0x18($s1)
label_0x6f2a60:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f2a60: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f2a64: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f2a68: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f2a6c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f2a70: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2a74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2a78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2a7c: ld $s0, 0($sp)
    return;                                                     // 0x006f2a80: jr $ra
    sp = sp + 0x80;                                             // 0x006f2a84: addiu $sp, $sp, 0x80
}