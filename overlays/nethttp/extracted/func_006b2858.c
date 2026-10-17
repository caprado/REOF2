void func_006b2858() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b2858: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b285c: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b2860: sd $s0, 0x20($sp)
    s1 = a0;                                                    // 0x006b2864: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006b2868: sd $s3, 0x50($sp)
    s0 = a1;                                                    // 0x006b286c: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b2870: sd $ra, 0x60($sp)
    func_006b2828();  // 6b2828                                 // 0x006b2874: jal 0x6b2828
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b2878: sd $s2, 0x40($sp)
    s3 = v0;                                                    // 0x006b287c: move $s3, $v0
    if (s3 == 0) goto label_0x6b2898;                           // 0x006b2880: beqz $s3, 0x6b2898
    /* nop */                                                   // 0x006b2884: nop 
    func_006b3910();  // 6b3910                                 // 0x006b2888: jal 0x6b3910
    a0 = s1;                                                    // 0x006b288c: move $a0, $s1
    goto label_0x6b29dc;                                        // 0x006b2890: b 0x6b29dc
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b2894: ld $ra, 0x60($sp)
label_0x6b2898:
    if (s0 == 0) goto label_0x6b29d8;                           // 0x006b2898: beqz $s0, 0x6b29d8
    v0 = 0;                                                     // 0x006b289c: move $v0, $zero
    v0 = *(int8_t*)(s0);                                        // 0x006b28a0: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6b29d8;                           // 0x006b28a4: beqz $v0, 0x6b29d8
    v0 = 0;                                                     // 0x006b28a8: move $v0, $zero
    a0 = s0;                                                    // 0x006b28ac: move $a0, $s0
    func_006b2208();  // 6b2208                                 // 0x006b28b0: jal 0x6b2208
    a1 = 0x20;                                                  // 0x006b28b4: addiu $a1, $zero, 0x20
    s2 = v0;                                                    // 0x006b28b8: move $s2, $v0
    if (s2 == 0) goto label_0x6b29d8;                           // 0x006b28bc: beqz $s2, 0x6b29d8
    v0 = 0;                                                     // 0x006b28c0: move $v0, $zero
    /* ldl $v0, 7($s3) */                                       // 0x006b28c4: ldl $v0, 7($s3)
    /* ldr $v0, 0($s3) */                                       // 0x006b28c8: ldr $v0, 0($s3)
    /* ldl $v1, 0xf($s3) */                                     // 0x006b28cc: ldl $v1, 0xf($s3)
    /* ldr $v1, 8($s3) */                                       // 0x006b28d0: ldr $v1, 8($s3)
    /* ldl $a0, 0x17($s3) */                                    // 0x006b28d4: ldl $a0, 0x17($s3)
    /* ldr $a0, 0x10($s3) */                                    // 0x006b28d8: ldr $a0, 0x10($s3)
    /* lwl $a1, 0x1b($s3) */                                    // 0x006b28dc: lwl $a1, 0x1b($s3)
    /* lwr $a1, 0x18($s3) */                                    // 0x006b28e0: lwr $a1, 0x18($s3)
    /* sdl $v0, 7($sp) */                                       // 0x006b28e4: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x006b28e8: sdr $v0, 0($sp)
    /* sdl $v1, 0xf($sp) */                                     // 0x006b28ec: sdl $v1, 0xf($sp)
    /* sdr $v1, 8($sp) */                                       // 0x006b28f0: sdr $v1, 8($sp)
    /* sdl $a0, 0x17($sp) */                                    // 0x006b28f4: sdl $a0, 0x17($sp)
    /* sdr $a0, 0x10($sp) */                                    // 0x006b28f8: sdr $a0, 0x10($sp)
    /* swl $a1, 0x1b($sp) */                                    // 0x006b28fc: swl $a1, 0x1b($sp)
    /* swr $a1, 0x18($sp) */                                    // 0x006b2900: swr $a1, 0x18($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006b2904: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6b291c;                           // 0x006b2908: bnez $v0, 0x6b291c
    *(uint32_t*)(sp) = v0;                                      // 0x006b290c: sw $v0, 0($sp)
    v0 = 0x71 << 16;                                            // 0x006b2910: lui $v0, 0x71
    v0 = 0x00709338;  // v0 + -0x6cc8                           // 0x006b2914: addiu $v0, $v0, -0x6cc8
    *(uint32_t*)(sp) = v0;                                      // 0x006b2918: sw $v0, 0($sp)
label_0x6b291c:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006b291c: lw $v0, 0xc($s2)
    if (v0 == 0) goto label_0x6b29cc;                           // 0x006b2920: beqz $v0, 0x6b29cc
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006b2924: sw $v0, 0xc($sp)
    if (s1 == 0) goto label_0x6b294c;                           // 0x006b2928: beqz $s1, 0x6b294c
    v0 = 0x2f;                                                  // 0x006b292c: addiu $v0, $zero, 0x2f
    v1 = *(int8_t*)(s1);                                        // 0x006b2930: lb $v1, 0($s1)
    if (v1 != v0) { a0 = *(int32_t*)((s2) + 0x14); goto label_0x6b2950; }  // 0x006b2934: bnel $v1, $v0, 0x6b2950
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2938: lw $a0, 0x14($s2)
    func_006b3910();  // 6b3910                                 // 0x006b293c: jal 0x6b3910
    a0 = s1;                                                    // 0x006b2940: move $a0, $s1
    goto label_0x6b29a8;                                        // 0x006b2944: b 0x6b29a8
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b2948: sw $v0, 0x14($sp)
label_0x6b294c:
    a0 = *(int32_t*)((s2) + 0x14);                              // 0x006b294c: lw $a0, 0x14($s2)
label_0x6b2950:
    if (a0 == 0) goto label_0x6b2964;                           // 0x006b2950: beqz $a0, 0x6b2964
    v0 = 0x2f;                                                  // 0x006b2954: addiu $v0, $zero, 0x2f
    v1 = *(int8_t*)(a0);                                        // 0x006b2958: lb $v1, 0($a0)
    if (v1 != v0) goto label_0x6b29cc;                          // 0x006b295c: bne $v1, $v0, 0x6b29cc
    /* nop */                                                   // 0x006b2960: nop 
label_0x6b2964:
    func_006b3910();  // 6b3910                                 // 0x006b2964: jal 0x6b3910
    /* nop */                                                   // 0x006b2968: nop 
    s0 = v0;                                                    // 0x006b296c: move $s0, $v0
    if (s0 == 0) goto label_0x6b29cc;                           // 0x006b2970: beqz $s0, 0x6b29cc
    a0 = s0;                                                    // 0x006b2974: move $a0, $s0
    func_0010b460();  // 10b460                                 // 0x006b2978: jal 0x10b460
    a1 = 0x2f;                                                  // 0x006b297c: addiu $a1, $zero, 0x2f
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x006b2980: sb $zero, 1($v0)
    a1 = s1;                                                    // 0x006b2984: move $a1, $s1
    func_006b39f8();  // 6b39f8                                 // 0x006b2988: jal 0x6b39f8
    a0 = s0;                                                    // 0x006b298c: move $a0, $s0
    if (v0 != 0) goto label_0x6b29a8;                           // 0x006b2990: bnez $v0, 0x6b29a8
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b2994: sw $v0, 0x14($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b2998: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b299c: move $a0, $s0
    goto label_0x6b29cc;                                        // 0x006b29a0: b 0x6b29cc
    /* nop */                                                   // 0x006b29a4: nop 
label_0x6b29a8:
    func_006b2660();  // 6b2660                                 // 0x006b29a8: jal 0x6b2660
    a0 = sp;                                                    // 0x006b29ac: move $a0, $sp
    s0 = v0;                                                    // 0x006b29b0: move $s0, $v0
    func_006b25b8();  // 6b25b8                                 // 0x006b29b4: jal 0x6b25b8
    a0 = s2;                                                    // 0x006b29b8: move $a0, $s2
    func_006b97f8();  // 6b97f8                                 // 0x006b29bc: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006b29c0: lw $a0, 0x14($sp)
    goto label_0x6b29d8;                                        // 0x006b29c4: b 0x6b29d8
    v0 = s0;                                                    // 0x006b29c8: move $v0, $s0
label_0x6b29cc:
    func_006b25b8();  // 6b25b8                                 // 0x006b29cc: jal 0x6b25b8
    a0 = s2;                                                    // 0x006b29d0: move $a0, $s2
    v0 = 0;                                                     // 0x006b29d4: move $v0, $zero
label_0x6b29d8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b29d8: ld $ra, 0x60($sp)
label_0x6b29dc:
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006b29dc: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b29e0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006b29e4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b29e8: ld $s0, 0x20($sp)
    return;                                                     // 0x006b29ec: jr $ra
    sp = sp + 0x70;                                             // 0x006b29f0: addiu $sp, $sp, 0x70
}