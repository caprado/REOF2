void func_006ce840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ce840: addiu $sp, $sp, -0xa0
    v0 = 0x74 << 16;                                            // 0x006ce844: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006ce848: sd $s5, 0x58($sp)
    s5 = 0x0073f340;  // v0 + -0xcc0                            // 0x006ce84c: addiu $s5, $v0, -0xcc0
    v1 = g_0073f43c;  // Global at 0x0073f43c                   // 0x006ce850: lw $v1, 0xfc($s5)
    v0 = 1 << 16;                                               // 0x006ce854: lui $v0, 1
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006ce858: sw $v0, 0xc($sp)
    v0 = v1 << 2;                                               // 0x006ce85c: sll $v0, $v1, 2
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006ce860: sw $a1, 4($sp)
    v0 = v0 + v1;                                               // 0x006ce864: addu $v0, $v0, $v1
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x006ce868: sw $a0, 0x14($sp)
    v1 = v0 << 4;                                               // 0x006ce86c: sll $v1, $v0, 4
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006ce870: lw $a0, 4($sp)
    v0 = v0 + v1;                                               // 0x006ce874: addu $v0, $v0, $v1
    v1 = 1 << 16;                                               // 0x006ce878: lui $v1, 1
    v0 = v0 << 2;                                               // 0x006ce87c: sll $v0, $v0, 2
    v1 = 0x000186a0;  // v1 | 0x86a0                            // 0x006ce880: ori $v1, $v1, 0x86a0
    v0 = v0 + s5;                                               // 0x006ce884: addu $v0, $v0, $s5
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006ce888: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ce88c: sd $s0, 0x30($sp)
    s1 = v0 + 0x100;                                            // 0x006ce890: addiu $s1, $v0, 0x100
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006ce894: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006ce898: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006ce89c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ce8a0: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x006ce8a4: sd $s7, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x006ce8a8: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x006ce8ac: sd $ra, 0x78($sp)
    *(float*)((sp) + 0x90) = FPU_F22;  // Store float           // 0x006ce8b0: swc1 $f22, 0x90($sp)
    *(float*)((sp) + 0x88) = FPU_F21;  // Store float           // 0x006ce8b4: swc1 $f21, 0x88($sp)
    *(float*)((sp) + 0x80) = FPU_F20;  // Store float           // 0x006ce8b8: swc1 $f20, 0x80($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006ce8bc: sw $v1, 0xc($sp)
    if (a0 == 0) goto label_0x6cf830;                           // 0x006ce8c0: beqz $a0, 0x6cf830
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006ce8c4: sw $a0, 8($sp)
    v0 = v0 + 0x104;                                            // 0x006ce8c8: addiu $v0, $v0, 0x104
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x006ce8cc: sw $v0, 0x1c($sp)
label_0x6ce8d0:
    v0 = 1 << 16;                                               // 0x006ce8d0: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce8d4: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006ce8d8: lw $v0, 0xe8c($v0)
    v1 = 1 << 16;                                               // 0x006ce8dc: lui $v1, 1
    v1 = v1 + s5;                                               // 0x006ce8e0: addu $v1, $v1, $s5
    v1 = *(int32_t*)((v1) + 0xe88);                             // 0x006ce8e4: lw $v1, 0xe88($v1)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006ce8e8: sltu $v0, $v1, $v0
    if (v0 == 0) { v0 = *(uint8_t*)((s1) + 0xbc); goto label_0x6ce988; }  // 0x006ce8ec: beqzl $v0, 0x6ce988
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce8f0: lbu $v0, 0xbc($s1)
    v0 = s5 + v1;                                               // 0x006ce8f4: addu $v0, $s5, $v1
    s3 = v1;                                                    // 0x006ce8f8: move $s3, $v1
    v0 = v0 + 0xe88;                                            // 0x006ce8fc: addiu $v0, $v0, 0xe88
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ce900: sw $v0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ce904: lw $v1, 0x10($sp)
label_0x6ce908:
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006ce908: lw $a0, 8($sp)
    v0 = *(uint8_t*)(v1);                                       // 0x006ce90c: lbu $v0, 0($v1)
    v1 = v1 + 1;                                                // 0x006ce910: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006ce914: sw $v1, 0x10($sp)
    a0 = a0 + -1;                                               // 0x006ce918: addiu $a0, $a0, -1
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x006ce91c: lw $v1, 0x14($sp)
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006ce920: sw $a0, 8($sp)
    *(uint8_t*)(v1) = v0;                                       // 0x006ce924: sb $v0, 0($v1)
    v1 = v1 + 1;                                                // 0x006ce928: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006ce92c: sw $v1, 0x14($sp)
    v0 = 1 << 16;                                               // 0x006ce930: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce934: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe88);                             // 0x006ce938: lw $v0, 0xe88($v0)
    v0 = v0 + 1;                                                // 0x006ce93c: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006ce940: lui $at, 1
    at = at + s5;                                               // 0x006ce944: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe88) = v0;                            // 0x006ce948: sw $v0, 0xe88($at)
    if (a0 == 0) goto label_0x6cf840;                           // 0x006ce94c: beqz $a0, 0x6cf840
    s3 = s3 + 1;                                                // 0x006ce950: addiu $s3, $s3, 1
    v0 = 1 << 16;                                               // 0x006ce954: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce958: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006ce95c: lw $v0, 0xe8c($v0)
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006ce960: sltu $v0, $s3, $v0
    if (v0 != 0) goto label_0x6ce908;                           // 0x006ce964: bnez $v0, 0x6ce908
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ce968: lw $v1, 0x10($sp)
    at = 1 << 16;                                               // 0x006ce96c: lui $at, 1
    at = at + s5;                                               // 0x006ce970: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe88) = 0;                             // 0x006ce974: sw $zero, 0xe88($at)
    at = 1 << 16;                                               // 0x006ce978: lui $at, 1
    at = at + s5;                                               // 0x006ce97c: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe8c) = 0;                             // 0x006ce980: sw $zero, 0xe8c($at)
    v0 = *(uint8_t*)((s1) + 0xbc);                              // 0x006ce984: lbu $v0, 0xbc($s1)
label_0x6ce988:
    if (v0 == 0) goto label_0x6ceb50;                           // 0x006ce988: beqz $v0, 0x6ceb50
    s0 = v0;                                                    // 0x006ce98c: move $s0, $v0
    s2 = 1 << 16;                                               // 0x006ce990: lui $s2, 1
    s2 = 0x00010ed8;  // s2 | 0xed8                             // 0x006ce994: ori $s2, $s2, 0xed8
    s2 = s2 + s5;                                               // 0x006ce998: addu $s2, $s2, $s5
    v1 = 0x6d << 16;                                            // 0x006ce99c: lui $v1, 0x6d
    v1 = 0x006ce9e8;  // v1 + -0x1618                           // 0x006ce9a0: addiu $v1, $v1, -0x1618
    v0 = g_006ce9e8;  // Global at 0x006ce9e8                   // 0x006ce9a4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ce9c8;                           // 0x006ce9a8: bnez $v0, 0x6ce9c8
    /* nop */                                                   // 0x006ce9ac: nop 
    a0 = 0x6d << 16;                                            // 0x006ce9b0: lui $a0, 0x6d
    a0 = 0x006ce9fc;  // a0 + -0x1604                           // 0x006ce9b4: addiu $a0, $a0, -0x1604
    a3 = g_006ce9f0;  // Global at 0x006ce9f0                   // 0x006ce9b8: lw $a3, 8($v1)
    a1 = g_006ce9f4;  // Global at 0x006ce9f4                   // 0x006ce9bc: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ce9c0: jal 0x6d80a8
    a2 = g_006ce9ec;  // Global at 0x006ce9ec                   // 0x006ce9c4: lw $a2, 4($v1)
label_0x6ce9c8:
    goto label_0x6ce9fc;                                        // 0x006ce9c8: b 0x6ce9fc
    /* nop */                                                   // 0x006ce9cc: nop 
    s7 = *(int32_t*)((ra) + 0x7ba5);                            // 0x006ce9d0: lw $s7, 0x7ba5($ra)
    t4 = *(int16_t*)((s6) + -0x45c5);                           // 0x006ce9d4: lh $t4, -0x45c5($s6)
    t1 = s6 + 0x22f0;                                           // 0x006ce9d8: addiu $t1, $s6, 0x22f0
    *(uint8_t*)((sp) + -0x36bf) = k1;                           // 0x006ce9dc: sb $k1, -0x36bf($sp)
    a2 = *(int16_t*)((s4) + 0x384b);                            // 0x006ce9e0: lh $a2, 0x384b($s4)
    t7 = *(int16_t*)((t1) + -0x424d);                           // 0x006ce9e4: lh $t7, -0x424d($t1)
    /* nop */                                                   // 0x006ce9e8: nop 
    /* swr $s2, 0x5adc($s0) */                                  // 0x006ce9ec: swr $s2, 0x5adc($s0)
    t0 = s0 + 0x6b4c;                                           // 0x006ce9f0: addi $t0, $s0, 0x6b4c
    /* swr $s2, 0x5a20($s0) */                                  // 0x006ce9f4: swr $s2, 0x5a20($s0)
    /* nop */                                                   // 0x006ce9f8: nop 
label_0x6ce9fc:
    /* sdl $s7, -0xe13($zero) */                                // 0x006ce9fc: sdl $s7, -0xe13($zero)
    /* .word 0xf197bded (not an instruction) */                 // 0x006cea00: .word 0xf197bded
    return func_005c3794();  // Tail call                       // 0x006cea04: j 0x5c3794
    *(vec128_t*)((t2) + -0x7247) = VPU_VF23;  // Store 128-bit vector  // 0x006cea08: sqc2 $vf23, -0x7247($t2)
    /* .word 0xc92a1be5 (not an instruction) */                 // 0x006cea0c: .word 0xc92a1be5
    *(vec128_t*)((t7) + 0x2dee) = VPU_VF23;  // Store 128-bit vector  // 0x006cea10: sqc2 $vf23, 0x2dee($t7)
    /* ldl $s7, 0x49f9($zero) */                                // 0x006cea14: ldl $s7, 0x49f9($zero)
    *(vec128_t*)((t4) + -0x4213) = VPU_VF23;  // Store 128-bit vector  // 0x006cea18: sqc2 $vf23, -0x4213($t4)
    /* ldl $s7, 0x49e5($zero) */                                // 0x006cea1c: ldl $s7, 0x49e5($zero)
    /* swl $t9, 0x21e5($s0) */                                  // 0x006cea20: swl $t9, 0x21e5($s0)
    *(vec128_t*)((s2) + -0x4213) = VPU_VF23;  // Store 128-bit vector  // 0x006cea24: sqc2 $vf23, -0x4213($s2)
    *(vec128_t*)((v1) + -0x4211) = VPU_VF23;  // Store 128-bit vector  // 0x006cea28: sqc2 $vf23, -0x4211($v1)
    return func_005c36b4();  // Tail call                       // 0x006cea2c: j 0x5c36b4
    t2 = at + 0x9ad;                                            // 0x006cea30: addi $t2, $at, 0x9ad
    /* .word 0xf0178dbb (not an instruction) */                 // 0x006cea34: .word 0xf0178dbb
    /* ldl $s6, 0x9b5($zero) */                                 // 0x006cea38: ldl $s6, 0x9b5($zero)
    /* ldl $s7, 0x1bd($zero) */                                 // 0x006cea3c: ldl $s7, 0x1bd($zero)
    /* .word 0xc0170be1 (not an instruction) */                 // 0x006cea40: .word 0xc0170be1
    *(vec128_t*)0x9ed = VPU_VF23;  // Store 128-bit vector      // 0x006cea44: sqc2 $vf23, 0x9ed($zero)
    /* .word 0xf1578da1 (not an instruction) */                 // 0x006cea48: .word 0xf1578da1
    /* swr $s7, 0xbfd($t0) */                                   // 0x006cea4c: swr $s7, 0xbfd($t0)
    *(vec128_t*)((t2) + -0x72c7) = VPU_VF23;  // Store 128-bit vector  // 0x006cea50: sqc2 $vf23, -0x72c7($t2)
    /* ldl $s7, 0xd61($t0) */                                   // 0x006cea54: ldl $s7, 0xd61($t0)
    return func_005c37a4();  // Tail call                       // 0x006cea58: j 0x5c37a4
    *(vec128_t*)((at) + -0x729b) = VPU_VF23;  // Store 128-bit vector  // 0x006cea5c: sqc2 $vf23, -0x729b($at)
    t3 = *(vec128_t*)((at) + 0xb7d);                            // 0x006cea60: lq $t3, 0xb7d($at)
    s7 = COP0_REG1;  // Read system control register            // 0x006cea64: mfc0 $s7, $1
    return func_005c3794();  // Tail call                       // 0x006cea68: j 0x5c3794
    *(vec128_t*)((t2) + -0x7247) = VPU_VF23;  // Store 128-bit vector  // 0x006cea6c: sqc2 $vf23, -0x7247($t2)
    /* .word 0xc92a0be5 (not an instruction) */                 // 0x006cea70: .word 0xc92a0be5
    /* swl $s7, 0x3db5($t0) */                                  // 0x006cea74: swl $s7, 0x3db5($t0)
    s7 = t0 + 0xd21;                                            // 0x006cea78: daddi $s7, $t0, 0xd21
    /* .word 0xc0159b71 (not an instruction) */                 // 0x006cea7c: .word 0xc0159b71
    return func_005c37f4();  // Tail call                       // 0x006cea80: j 0x5c37f4
    t3 = (s1 < 0x9fd) ? 1 : 0;                                  // 0x006cea84: slti $t3, $s1, 0x9fd
    *(vec128_t*)((s4) + -0x7247) = VPU_VF23;  // Store 128-bit vector  // 0x006cea88: sqc2 $vf23, -0x7247($s4)
    /* sdl $s5, 0x3b4d($zero) */                                // 0x006cea8c: sdl $s5, 0x3b4d($zero)
    /* ldl $s6, 0x9f9($zero) */                                 // 0x006cea90: ldl $s6, 0x9f9($zero)
    func_006d55f0();  // 6d55f0                                 // 0x006cea94: jal 0x6d55f0
    s5 = 0x3d75;                                                // 0x006cea98: daddi $s5, $zero, 0x3d75
    /* .word 0x70153b3d (not an instruction) */                 // 0x006cea9c: .word 0x70153b3d
    return func_005c37a4();  // Tail call                       // 0x006ceaa0: j 0x5c37a4
    *(vec128_t*)((at) + -0x72c7) = VPU_VF23;  // Store 128-bit vector  // 0x006ceaa4: sqc2 $vf23, -0x72c7($at)
    t2 = VPU_VF1;  // 128-bit move from VU0                     // 0x006ceaa8: qmfc2.i $t2, $vf1
    if (!COP0_cond) { /* swl $t0, -0x6312($t7) */ goto label_0x6e1044; }  // 0x006ceaac: bc0? 0x6e1044
    /* (delay slot executed only when the branch above is taken) */  // 0x006ceab0: swl $t0, -0x6312($t7)
    /* .word 0xc0170be1 (not an instruction) */                 // 0x006ceab4: .word 0xc0170be1
    /* .word 0xf1b7bded (not an instruction) */                 // 0x006ceab8: .word 0xf1b7bded
    return func_005c37f4();  // Tail call                       // 0x006ceabc: j 0x5c37f4
    *(vec128_t*)((s4) + -0x7247) = VPU_VF23;  // Store 128-bit vector  // 0x006ceac0: sqc2 $vf23, -0x7247($s4)
    /* .word 0xca2dcbfd (not an instruction) */                 // 0x006ceac4: .word 0xca2dcbfd
    *(vec128_t*)((s6) + -0x4293) = VPU_VF23;  // Store 128-bit vector  // 0x006ceac8: sqc2 $vf23, -0x4293($s6)
    func_006d69b0();  // 6d69b0                                 // 0x006ceacc: jal 0x6d69b0
    /* ldl $s7, 0xdf1($zero) */                                 // 0x006cead0: ldl $s7, 0xdf1($zero)
    *(vec128_t*)((t4) + -0x4213) = VPU_VF23;  // Store 128-bit vector  // 0x006cead4: sqc2 $vf23, -0x4213($t4)
    /* swl $k0, 0x79ed($s0) */                                  // 0x006cead8: swl $k0, 0x79ed($s0)
    *(vec128_t*)((s2) + -0x4213) = VPU_VF23;  // Store 128-bit vector  // 0x006ceadc: sqc2 $vf23, -0x4213($s2)
    /* sdl $s5, -0x49b($zero) */                                // 0x006ceae0: sdl $s5, -0x49b($zero)
    /* .word 0xc0172b61 (not an instruction) */                 // 0x006ceae4: .word 0xc0172b61
    /* ldl $s4, -0xa1b($t0) */                                  // 0x006ceae8: ldl $s4, -0xa1b($t0)
    /* ldl $s7, 0x4961($t0) */                                  // 0x006ceaec: ldl $s7, 0x4961($t0)
    /* .word 0x7015fb65 (not an instruction) */                 // 0x006ceaf0: .word 0x7015fb65
    s7 = COP0_REG5;  // Read system control register            // 0x006ceaf4: mfc0 $s7, $5
    goto label_0x6ceb28;                                        // 0x006ceaf8: b 0x6ceb28
    /* nop */                                                   // 0x006ceafc: nop 
    v0 = v0 + 0x4d48;                                           // 0x006ceb00: addiu $v0, $v0, 0x4d48
    *(uint8_t*)((t4) + -0x4747) = t2;                           // 0x006ceb04: sb $t2, -0x4747($t4)
    s4 = v0 + 0x5f20;                                           // 0x006ceb08: addiu $s4, $v0, 0x5f20
    s1 = *(int32_t*)((fp) + 0x5c95);                            // 0x006ceb0c: lw $s1, 0x5c95($fp)
    s7 = v0 + t1;                                               // 0x006ceb10: add $s7, $v0, $t1
    a2 = *(int32_t*)((s2) + 0x1f0d);                            // 0x006ceb14: lw $a2, 0x1f0d($s2)
    /* swr $s2, 0x5cda($s0) */                                  // 0x006ceb18: swr $s2, 0x5cda($s0)
    t0 = s0 + 0x6b4d;                                           // 0x006ceb1c: addi $t0, $s0, 0x6b4d
    /* swr $s2, 0x5c26($s0) */                                  // 0x006ceb20: swr $s2, 0x5c26($s0)
    /* nop */                                                   // 0x006ceb24: nop 
label_0x6ceb28:
    v0 = 0x6d << 16;                                            // 0x006ceb28: lui $v0, 0x6d
    v0 = 0x006ceb18;  // v0 + -0x14e8                           // 0x006ceb2c: addiu $v0, $v0, -0x14e8
    a0 = 0x6d << 16;                                            // 0x006ceb30: lui $a0, 0x6d
    a0 = 0x006ceaf8;  // a0 + -0x1508                           // 0x006ceb34: addiu $a0, $a0, -0x1508
    a3 = g_006ceb1c;  // Global at 0x006ceb1c                   // 0x006ceb38: lw $a3, 4($v0)
    a1 = g_006ceb20;  // Global at 0x006ceb20                   // 0x006ceb3c: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ceb40: jal 0x6d80a8
    a2 = g_006ceb18;  // Global at 0x006ceb18                   // 0x006ceb44: lw $a2, 0($v0)
    goto label_0x6cf828;                                        // 0x006ceb48: b 0x6cf828
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006ceb4c: lw $v0, 8($sp)
label_0x6ceb50:
    v0 = *(uint8_t*)((s1) + 0xbd);                              // 0x006ceb50: lbu $v0, 0xbd($s1)
    if (v0 == 0) goto label_0x6cec58;                           // 0x006ceb54: beqz $v0, 0x6cec58
    s0 = v0;                                                    // 0x006ceb58: move $s0, $v0
    if (s0 == 0) { v0 = *(int32_t*)((sp) + 8); goto label_0x6cf828; }  // 0x006ceb5c: beqzl $s0, 0x6cf828
    /* (delay slot executed only when the branch above is taken) */  // 0x006ceb60: lw $v0, 8($sp)
    at = 0x4eff << 16;                                          // 0x006ceb64: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006ceb68: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006ceb6c: mtc1 $at, $f22
    s3 = 0;                                                     // 0x006ceb70: move $s3, $zero
    at = 0x4380 << 16;                                          // 0x006ceb74: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006ceb78: mtc1 $at, $f21
    s2 = 0x8000 << 16;                                          // 0x006ceb7c: lui $s2, 0x8000
    at = 0x4f00 << 16;                                          // 0x006ceb80: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006ceb84: mtc1 $at, $f20
    s0 = 1 << 16;                                               // 0x006ceb88: lui $s0, 1
    s0 = 0x00010eec;  // s0 | 0xeec                             // 0x006ceb8c: ori $s0, $s0, 0xeec
    s0 = s0 + s5;                                               // 0x006ceb90: addu $s0, $s0, $s5
    /* nop */                                                   // 0x006ceb94: nop 
label_0x6ceb98:
    func_006d36a0();  // 6d36a0                                 // 0x006ceb98: jal 0x6d36a0
    /* nop */                                                   // 0x006ceb9c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ceba0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ceba4: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006ceba8: nop 
    /* nop */                                                   // 0x006cebac: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006cebb0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006cebb4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006cebb8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cebbc: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cebc0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6cebdc;                         // 0x006cebc4: bc1f 0x6cebdc
    s3 = s3 + 1;                                                // 0x006cebc8: addiu $s3, $s3, 1
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006cebcc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cebd0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cebd4: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006cebd8: or $v0, $v0, $s2
label_0x6cebdc:
    *(uint8_t*)(s0) = v0;                                       // 0x006cebdc: sb $v0, 0($s0)
    v0 = ((unsigned)s3 < (unsigned)0x10) ? 1 : 0;               // 0x006cebe0: sltiu $v0, $s3, 0x10
    if (v0 != 0) goto label_0x6ceb98;                           // 0x006cebe4: bnez $v0, 0x6ceb98
    s0 = s0 + 1;                                                // 0x006cebe8: addiu $s0, $s0, 1
    a2 = 1 << 16;                                               // 0x006cebec: lui $a2, 1
    a2 = a2 + s5;                                               // 0x006cebf0: addu $a2, $a2, $s5
    a2 = *(int32_t*)((a2) + 0xe8c);                             // 0x006cebf4: lw $a2, 0xe8c($a2)
    a1 = 1 << 16;                                               // 0x006cebf8: lui $a1, 1
    a1 = 0x00010eec;  // a1 | 0xeec                             // 0x006cebfc: ori $a1, $a1, 0xeec
    a1 = a1 + s5;                                               // 0x006cec00: addu $a1, $a1, $s5
    a0 = 1 << 16;                                               // 0x006cec04: lui $a0, 1
    a0 = a0 + s5;                                               // 0x006cec08: addu $a0, $a0, $s5
    a0 = *(int32_t*)((a0) + 0xed4);                             // 0x006cec0c: lw $a0, 0xed4($a0)
    a3 = 1;                                                     // 0x006cec10: addiu $a3, $zero, 1
    a2 = s5 + a2;                                               // 0x006cec14: addu $a2, $s5, $a2
    func_006d66a0();  // 6d66a0                                 // 0x006cec18: jal 0x6d66a0
    a2 = a2 + 0xe88;                                            // 0x006cec1c: addiu $a2, $a2, 0xe88
    a0 = v0;                                                    // 0x006cec20: move $a0, $v0
    if (a0 != 0) goto label_0x6cf84c;                           // 0x006cec24: bnez $a0, 0x6cf84c
    v0 = a0;                                                    // 0x006cec28: move $v0, $a0
    v0 = 1 << 16;                                               // 0x006cec2c: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cec30: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006cec34: lw $v0, 0xe8c($v0)
    v0 = v0 + 0x10;                                             // 0x006cec38: addiu $v0, $v0, 0x10
    at = 1 << 16;                                               // 0x006cec3c: lui $at, 1
    at = at + s5;                                               // 0x006cec40: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe8c) = v0;                            // 0x006cec44: sw $v0, 0xe8c($at)
    v1 = *(uint8_t*)((s1) + 0xbd);                              // 0x006cec48: lbu $v1, 0xbd($s1)
    v1 = v1 + 0xff;                                             // 0x006cec4c: addiu $v1, $v1, 0xff
    goto label_0x6cf824;                                        // 0x006cec50: b 0x6cf824
    *(uint8_t*)((s1) + 0xbd) = v1;                              // 0x006cec54: sb $v1, 0xbd($s1)
label_0x6cec58:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006cec58: lw $v0, 8($s1)
    v1 = *(int32_t*)((s1) + 0xa4);                              // 0x006cec5c: lw $v1, 0xa4($s1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006cec60: sltu $v0, $v0, $v1
    if (v0 == 0) { v0 = *(uint8_t*)((s1) + 0xbf); goto label_0x6ced68; }  // 0x006cec64: beqzl $v0, 0x6ced68
    /* (delay slot executed only when the branch above is taken) */  // 0x006cec68: lbu $v0, 0xbf($s1)
    v0 = 1 << 16;                                               // 0x006cec6c: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cec70: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xf44);                             // 0x006cec74: lw $v0, 0xf44($v0)
    a0 = sp;                                                    // 0x006cec78: move $a0, $sp
    /* call function at address in v0 */                        // 0x006cec7c: jalr $v0
    a1 = 1;                                                     // 0x006cec80: addiu $a1, $zero, 1
    a0 = v0;                                                    // 0x006cec84: move $a0, $v0
    v0 = 1;                                                     // 0x006cec88: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x6cf84c;                          // 0x006cec8c: bne $a0, $v0, 0x6cf84c
    v0 = a0;                                                    // 0x006cec90: move $v0, $a0
    v0 = *(uint8_t*)((s1) + 0xb8);                              // 0x006cec94: lbu $v0, 0xb8($s1)
    v1 = *(int32_t*)((s1) + 0xa8);                              // 0x006cec98: lw $v1, 0xa8($s1)
    v0 = v0 << 4;                                               // 0x006cec9c: sll $v0, $v0, 4
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006ceca0: lw $a1, 8($s1)
    v0 = v0 + v1;                                               // 0x006ceca4: addu $v0, $v0, $v1
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006ceca8: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x6cecd4;                           // 0x006cecac: bnez $v0, 0x6cecd4
    v0 = a1 + 1;                                                // 0x006cecb0: addiu $v0, $a1, 1
    v0 = *(uint8_t*)((s1) + 0x108);                             // 0x006cecb4: lbu $v0, 0x108($s1)
    if (v0 != 0) goto label_0x6cecd4;                           // 0x006cecb8: bnez $v0, 0x6cecd4
    v0 = a1 + 1;                                                // 0x006cecbc: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0x108) = a0;                             // 0x006cecc0: sb $a0, 0x108($s1)
    v1 = 1 << 16;                                               // 0x006cecc4: lui $v1, 1
    v1 = v1 + s5;                                               // 0x006cecc8: addu $v1, $v1, $s5
    v1 = *(int32_t*)((v1) + 0xee8);                             // 0x006ceccc: lw $v1, 0xee8($v1)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006cecd0: sw $v1, 0xc($sp)
label_0x6cecd4:
    a1 = 0x40;                                                  // 0x006cecd4: addiu $a1, $zero, 0x40
    a0 = *(uint8_t*)(sp);                                       // 0x006cecd8: lbu $a0, 0($sp)
    v1 = 0x75 << 16;                                            // 0x006cecdc: lui $v1, 0x75
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006cece0: sw $v0, 8($s1)
    v1 = 0x00750228;  // v1 + 0x228                             // 0x006cece4: addiu $v1, $v1, 0x228
    fp = s5 + 8;                                                // 0x006cece8: addiu $fp, $s5, 8
    s0 = 1 << 16;                                               // 0x006cecec: lui $s0, 1
    s0 = 0x00010f40;  // s0 | 0xf40                             // 0x006cecf0: ori $s0, $s0, 0xf40
    s0 = s0 + s5;                                               // 0x006cecf4: addu $s0, $s0, $s5
    v0 = g_00750228;  // Global at 0x00750228                   // 0x006cecf8: lw $v0, 0($v1)
    v1 = v0 + fp;                                               // 0x006cecfc: addu $v1, $v0, $fp
    v0 = v0 + 1;                                                // 0x006ced00: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006ced04: lui $at, 1
    at = at + v1;                                               // 0x006ced08: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xed0) = a0;                             // 0x006ced0c: sb $a0, 0xed0($at)
    v1 = 0x75 << 16;                                            // 0x006ced10: lui $v1, 0x75
    v1 = 0x00750228;  // v1 + 0x228                             // 0x006ced14: addiu $v1, $v1, 0x228
    g_00750228 = v0;  // Global at 0x00750228                   // 0x006ced18: sw $v0, 0($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006ced1c: lw $v1, 0($s0)
    v0 = v1 + s5;                                               // 0x006ced20: addu $v0, $v1, $s5
    v1 = v1 + 1;                                                // 0x006ced24: addiu $v1, $v1, 1
    at = 1 << 16;                                               // 0x006ced28: lui $at, 1
    at = at + v0;                                               // 0x006ced2c: addu $at, $at, $v0
    *(uint8_t*)((at) + 0xf00) = a0;                             // 0x006ced30: sb $a0, 0xf00($at)
    if (v1 != a1) goto label_0x6cee48;                          // 0x006ced34: bne $v1, $a1, 0x6cee48
    *(uint32_t*)(s0) = v1;                                      // 0x006ced38: sw $v1, 0($s0)
    a3 = *(int32_t*)((s1) + 0xa4);                              // 0x006ced3c: lw $a3, 0xa4($s1)
    a0 = 1 << 16;                                               // 0x006ced40: lui $a0, 1
    a0 = 0x00010f00;  // a0 | 0xf00                             // 0x006ced44: ori $a0, $a0, 0xf00
    a0 = a0 + s5;                                               // 0x006ced48: addu $a0, $a0, $s5
    t0 = *(uint8_t*)((s1) + 0x8c);                              // 0x006ced4c: lbu $t0, 0x8c($s1)
    func_006d55f0();  // 6d55f0                                 // 0x006ced50: jal 0x6d55f0
    a2 = s1 + 0x8d;                                             // 0x006ced54: addiu $a2, $s1, 0x8d
    v0 = 2;                                                     // 0x006ced58: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x8c) = v0;                              // 0x006ced5c: sb $v0, 0x8c($s1)
    goto label_0x6cee48;                                        // 0x006ced60: b 0x6cee48
    *(uint32_t*)(s0) = 0;                                       // 0x006ced64: sw $zero, 0($s0)
label_0x6ced68:
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x006ced68: sltiu $v0, $v0, 0x11
    if (v0 == 0) goto label_0x6cf848;                           // 0x006ced6c: beqz $v0, 0x6cf848
    a0 = -1;                                                    // 0x006ced70: addiu $a0, $zero, -1
    v0 = *(int32_t*)((s1) + 0x14c);                             // 0x006ced74: lw $v0, 0x14c($s1)
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006ced78: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6ceda0;                           // 0x006ced7c: beqz $v0, 0x6ceda0
    a1 = s1 + 0x14c;                                            // 0x006ced80: addiu $a1, $s1, 0x14c
    v0 = *(int32_t*)(a1);                                       // 0x006ced84: lw $v0, 0($a1)
    v1 = v0 + s1;                                               // 0x006ced88: addu $v1, $v0, $s1
    v0 = v0 + 1;                                                // 0x006ced8c: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x109);                             // 0x006ced90: lbu $a0, 0x109($v1)
    *(uint32_t*)(a1) = v0;                                      // 0x006ced94: sw $v0, 0($a1)
    goto label_0x6cee14;                                        // 0x006ced98: b 0x6cee14
    *(uint8_t*)(sp) = a0;                                       // 0x006ced9c: sb $a0, 0($sp)
label_0x6ceda0:
    func_006d36a0();  // 6d36a0                                 // 0x006ceda0: jal 0x6d36a0
    /* nop */                                                   // 0x006ceda4: nop 
    at = 0x4eff << 16;                                          // 0x006ceda8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006cedac: ori $at, $at, 0xffff
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x006cedb0: mtc1 $at, $f0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006cedb4: mtc1 $v0, $f1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006cedb8: cvt.s.w $f1, $f1
    at = 0x4380 << 16;                                          // 0x006cedbc: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x006cedc0: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x006cedc4: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x006cedc8: mtc1 $at, $f3
    /* nop */                                                   // 0x006cedcc: nop 
    /* nop */                                                   // 0x006cedd0: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006cedd4: div.s $f1, $f1, $f0
    FPU_F0 = FPU_F1 * FPU_F2;                                   // 0x006cedd8: mul.s $f0, $f1, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006ceddc: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cede0: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cede4: mfc1 $v1, $f1
    if (!FPU_cond) { v0 = *(uint8_t*)((s1) + 0xbf); goto label_0x6cee08; }  // 0x006cede8: bc1fl 0x6cee08
    /* (delay slot executed only when the branch above is taken) */  // 0x006cedec: lbu $v0, 0xbf($s1)
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x006cedf0: sub.s $f0, $f0, $f3
    v0 = 0x8000 << 16;                                          // 0x006cedf4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cedf8: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cedfc: mfc1 $v1, $f1
    v1 = v1 | v0;                                               // 0x006cee00: or $v1, $v1, $v0
    v0 = *(uint8_t*)((s1) + 0xbf);                              // 0x006cee04: lbu $v0, 0xbf($s1)
label_0x6cee08:
    *(uint8_t*)(sp) = v1;                                       // 0x006cee08: sb $v1, 0($sp)
    v0 = v0 + 1;                                                // 0x006cee0c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xbf) = v0;                              // 0x006cee10: sb $v0, 0xbf($s1)
label_0x6cee14:
    v1 = 0x75 << 16;                                            // 0x006cee14: lui $v1, 0x75
    a0 = *(uint8_t*)(sp);                                       // 0x006cee18: lbu $a0, 0($sp)
    v1 = 0x00750228;  // v1 + 0x228                             // 0x006cee1c: addiu $v1, $v1, 0x228
    fp = s5 + 8;                                                // 0x006cee20: addiu $fp, $s5, 8
    v0 = g_00750228;  // Global at 0x00750228                   // 0x006cee24: lw $v0, 0($v1)
    v1 = v0 + fp;                                               // 0x006cee28: addu $v1, $v0, $fp
    v0 = v0 + 1;                                                // 0x006cee2c: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cee30: lui $at, 1
    at = at + v1;                                               // 0x006cee34: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xed0) = a0;                             // 0x006cee38: sb $a0, 0xed0($at)
    a0 = 0x75 << 16;                                            // 0x006cee3c: lui $a0, 0x75
    a0 = 0x00750228;  // a0 + 0x228                             // 0x006cee40: addiu $a0, $a0, 0x228
    g_00750228 = v0;  // Global at 0x00750228                   // 0x006cee44: sw $v0, 0($a0)
label_0x6cee48:
    v0 = 1 << 16;                                               // 0x006cee48: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cee4c: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xee8);                             // 0x006cee50: lw $v0, 0xee8($v0)
    v1 = 0x10;                                                  // 0x006cee54: addiu $v1, $zero, 0x10
    if (v0 != v1) goto label_0x6cf828;                          // 0x006cee58: bne $v0, $v1, 0x6cf828
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006cee5c: lw $v0, 8($sp)
    v0 = 1 << 16;                                               // 0x006cee60: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cee64: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006cee68: lw $v0, 0xe8c($v0)
    v1 = *(uint8_t*)((s1) + 0x108);                             // 0x006cee6c: lbu $v1, 0x108($s1)
    v0 = s5 + v0;                                               // 0x006cee70: addu $v0, $s5, $v0
    v0 = v0 + 0xe88;                                            // 0x006cee74: addiu $v0, $v0, 0xe88
    v1 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006cee78: sltiu $v1, $v1, 3
    if (v1 == 0) goto label_0x6ceeb4;                           // 0x006cee7c: beqz $v1, 0x6ceeb4
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006cee80: sw $v0, 0x10($sp)
    a1 = 1 << 16;                                               // 0x006cee84: lui $a1, 1
    a1 = 0x00010ed8;  // a1 | 0xed8                             // 0x006cee88: ori $a1, $a1, 0xed8
    a1 = a1 + s5;                                               // 0x006cee8c: addu $a1, $a1, $s5
    a0 = 1 << 16;                                               // 0x006cee90: lui $a0, 1
    a0 = a0 + s5;                                               // 0x006cee94: addu $a0, $a0, $s5
    a0 = *(int32_t*)((a0) + 0xeb0);                             // 0x006cee98: lw $a0, 0xeb0($a0)
    a3 = 1;                                                     // 0x006cee9c: addiu $a3, $zero, 1
    func_006d69b0();  // 6d69b0                                 // 0x006ceea0: jal 0x6d69b0
    a2 = a1;                                                    // 0x006ceea4: move $a2, $a1
    a0 = v0;                                                    // 0x006ceea8: move $a0, $v0
    if (a0 != 0) goto label_0x6cf84c;                           // 0x006ceeac: bnez $a0, 0x6cf84c
    v0 = a0;                                                    // 0x006ceeb0: move $v0, $a0
label_0x6ceeb4:
    at = 1 << 16;                                               // 0x006ceeb4: lui $at, 1
    at = at + s5;                                               // 0x006ceeb8: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xee8) = 0;                             // 0x006ceebc: sw $zero, 0xee8($at)
    v0 = *(uint8_t*)((s1) + 0xbb);                              // 0x006ceec0: lbu $v0, 0xbb($s1)
    if (v0 == 0) { a1 = *(uint8_t*)((s1) + 0xbb); goto label_0x6ceee0; }  // 0x006ceec4: beqzl $v0, 0x6ceee0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ceec8: lbu $a1, 0xbb($s1)
    at = 1 << 16;                                               // 0x006ceecc: lui $at, 1
    at = at + s5;                                               // 0x006ceed0: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xee8) = v0;                            // 0x006ceed4: sw $v0, 0xee8($at)
    *(uint8_t*)((s1) + 0xbb) = 0;                               // 0x006ceed8: sb $zero, 0xbb($s1)
    a1 = *(uint8_t*)((s1) + 0xbb);                              // 0x006ceedc: lbu $a1, 0xbb($s1)
label_0x6ceee0:
    a0 = 1 << 16;                                               // 0x006ceee0: lui $a0, 1
    a0 = a0 + s5;                                               // 0x006ceee4: addu $a0, $a0, $s5
    a0 = *(int32_t*)((a0) + 0xefc);                             // 0x006ceee8: lw $a0, 0xefc($a0)
    s3 = a1;                                                    // 0x006ceeec: move $s3, $a1
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006ceef0: sltu $v0, $a0, $a1
    if (v0 == 0) s3 = a0;                                       // 0x006ceef4: movz $s3, $a0, $v0
    v1 = ((unsigned)s3 < (unsigned)0x10) ? 1 : 0;               // 0x006ceef8: sltiu $v1, $s3, 0x10
    if (v1 == 0) { v0 = *(int32_t*)((s1) + 0x104); goto label_0x6cf358; }  // 0x006ceefc: beqzl $v1, 0x6cf358
    /* (delay slot executed only when the branch above is taken) */  // 0x006cef00: lw $v0, 0x104($s1)
    v0 = s3 + s5;                                               // 0x006cef04: addu $v0, $s3, $s5
    a0 = s1 + 9;                                                // 0x006cef08: addiu $a0, $s1, 9
    at = 1 << 16;                                               // 0x006cef0c: lui $at, 1
    at = 0x00010eec;  // at | 0xeec                             // 0x006cef10: ori $at, $at, 0xeec
    v0 = at + v0;                                               // 0x006cef14: addu $v0, $at, $v0
    at = 0x4eff << 16;                                          // 0x006cef18: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006cef1c: ori $at, $at, 0xffff
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006cef20: mtc1 $at, $f21
    at = 0x4380 << 16;                                          // 0x006cef24: lui $at, 0x4380
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006cef28: mtc1 $at, $f20
    s7 = s5 + 0xc;                                              // 0x006cef2c: addiu $s7, $s5, 0xc
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006cef30: sw $v0, 0x28($sp)
    s2 = 1 << 16;                                               // 0x006cef34: lui $s2, 1
    s2 = 0x00010ee8;  // s2 | 0xee8                             // 0x006cef38: ori $s2, $s2, 0xee8
    s2 = s2 + s5;                                               // 0x006cef3c: addu $s2, $s2, $s5
    *(uint32_t*)((sp) + 0x18) = a0;                             // 0x006cef40: sw $a0, 0x18($sp)
    s0 = 1 << 16;                                               // 0x006cef44: lui $s0, 1
    s0 = 0x00010efc;  // s0 | 0xefc                             // 0x006cef48: ori $s0, $s0, 0xefc
    s0 = s0 + s5;                                               // 0x006cef4c: addu $s0, $s0, $s5
    s4 = s1 + 0x14c;                                            // 0x006cef50: addiu $s4, $s1, 0x14c
    s6 = s1 + 0x104;                                            // 0x006cef54: addiu $s6, $s1, 0x104
label_0x6cef58:
    v1 = *(uint8_t*)((s1) + 0x108);                             // 0x006cef58: lbu $v1, 0x108($s1)
    if (v1 != 0) goto label_0x6cef90;                           // 0x006cef5c: bnez $v1, 0x6cef90
    v0 = 1;                                                     // 0x006cef60: addiu $v0, $zero, 1
    v0 = *(int32_t*)(s2);                                       // 0x006cef64: lw $v0, 0($s2)
    a0 = v0 + fp;                                               // 0x006cef68: addu $a0, $v0, $fp
    v0 = v0 + 1;                                                // 0x006cef6c: addiu $v0, $v0, 1
    v1 = 1 << 16;                                               // 0x006cef70: lui $v1, 1
    v1 = v1 + a0;                                               // 0x006cef74: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 0xed0);                             // 0x006cef78: lbu $v1, 0xed0($v1)
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006cef7c: lw $a0, 0x28($sp)
    *(uint8_t*)(a0) = v1;                                       // 0x006cef80: sb $v1, 0($a0)
    goto label_0x6cf33c;                                        // 0x006cef84: b 0x6cf33c
    *(uint32_t*)(s2) = v0;                                      // 0x006cef88: sw $v0, 0($s2)
    /* nop */                                                   // 0x006cef8c: nop 
label_0x6cef90:
    if (v1 != v0) goto label_0x6cf0c8;                          // 0x006cef90: bne $v1, $v0, 0x6cf0c8
    v0 = 2;                                                     // 0x006cef94: addiu $v0, $zero, 2
    v0 = 1 << 16;                                               // 0x006cef98: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cef9c: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xee8);                             // 0x006cefa0: lw $v0, 0xee8($v0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006cefa4: lw $v1, 0xc($sp)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006cefa8: sltu $v0, $v0, $v1
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x14c); goto label_0x6ceff0; }  // 0x006cefac: beqzl $v0, 0x6ceff0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cefb0: lw $v0, 0x14c($s1)
    a0 = *(int32_t*)(s2);                                       // 0x006cefb4: lw $a0, 0($s2)
    a1 = *(int32_t*)(s0);                                       // 0x006cefb8: lw $a1, 0($s0)
    v0 = a0 + fp;                                               // 0x006cefbc: addu $v0, $a0, $fp
    a0 = a0 + 1;                                                // 0x006cefc0: addiu $a0, $a0, 1
    a2 = 1 << 16;                                               // 0x006cefc4: lui $a2, 1
    a2 = a2 + v0;                                               // 0x006cefc8: addu $a2, $a2, $v0
    a2 = *(uint8_t*)((a2) + 0xed0);                             // 0x006cefcc: lbu $a2, 0xed0($a2)
    v1 = a1 + s7;                                               // 0x006cefd0: addu $v1, $a1, $s7
    a1 = a1 + 1;                                                // 0x006cefd4: addiu $a1, $a1, 1
    at = 1 << 16;                                               // 0x006cefd8: lui $at, 1
    at = at + v1;                                               // 0x006cefdc: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a2;                             // 0x006cefe0: sb $a2, 0xee0($at)
    *(uint32_t*)(s2) = a0;                                      // 0x006cefe4: sw $a0, 0($s2)
    goto label_0x6cf33c;                                        // 0x006cefe8: b 0x6cf33c
    *(uint32_t*)(s0) = a1;                                      // 0x006cefec: sw $a1, 0($s0)
label_0x6ceff0:
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006ceff0: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6cf018;                           // 0x006ceff4: beqz $v0, 0x6cf018
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006ceff8: lw $a0, 0x18($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006ceffc: lw $v0, 0($s4)
    v1 = v0 + a0;                                               // 0x006cf000: addu $v1, $v0, $a0
    v0 = v0 + 1;                                                // 0x006cf004: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x100);                             // 0x006cf008: lbu $a0, 0x100($v1)
    *(uint32_t*)(s4) = v0;                                      // 0x006cf00c: sw $v0, 0($s4)
    goto label_0x6cf06c;                                        // 0x006cf010: b 0x6cf06c
    *(uint8_t*)(sp) = a0;                                       // 0x006cf014: sb $a0, 0($sp)
label_0x6cf018:
    func_006d36a0();  // 6d36a0                                 // 0x006cf018: jal 0x6d36a0
    /* nop */                                                   // 0x006cf01c: nop 
    at = 0x4f00 << 16;                                          // 0x006cf020: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006cf024: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf028: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf02c: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006cf030: nop 
    /* nop */                                                   // 0x006cf034: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cf038: div.s $f0, $f0, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006cf03c: mul.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cf040: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf044: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cf048: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(sp) = v0; goto label_0x6cf06c; }  // 0x006cf04c: bc1fl 0x6cf06c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf050: sb $v0, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cf054: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf058: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cf05c: mfc1 $v0, $f1
    v1 = 0x8000 << 16;                                          // 0x006cf060: lui $v1, 0x8000
    v0 = v0 | v1;                                               // 0x006cf064: or $v0, $v0, $v1
    *(uint8_t*)(sp) = v0;                                       // 0x006cf068: sb $v0, 0($sp)
label_0x6cf06c:
    v0 = *(int32_t*)(s0);                                       // 0x006cf06c: lw $v0, 0($s0)
    a0 = *(uint8_t*)(sp);                                       // 0x006cf070: lbu $a0, 0($sp)
    v1 = v0 + s7;                                               // 0x006cf074: addu $v1, $v0, $s7
    v0 = v0 + 1;                                                // 0x006cf078: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cf07c: lui $at, 1
    at = at + v1;                                               // 0x006cf080: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a0;                             // 0x006cf084: sb $a0, 0xee0($at)
    *(uint32_t*)(s0) = v0;                                      // 0x006cf088: sw $v0, 0($s0)
    a0 = *(int32_t*)(s2);                                       // 0x006cf08c: lw $a0, 0($s2)
    a1 = *(int32_t*)(s6);                                       // 0x006cf090: lw $a1, 0($s6)
    v0 = a0 + fp;                                               // 0x006cf094: addu $v0, $a0, $fp
    a0 = a0 + 1;                                                // 0x006cf098: addiu $a0, $a0, 1
    a2 = 1 << 16;                                               // 0x006cf09c: lui $a2, 1
    a2 = a2 + v0;                                               // 0x006cf0a0: addu $a2, $a2, $v0
    a2 = *(uint8_t*)((a2) + 0xed0);                             // 0x006cf0a4: lbu $a2, 0xed0($a2)
    v0 = *(int32_t*)((sp) + 0x1c);                              // 0x006cf0a8: lw $v0, 0x1c($sp)
    v1 = a1 + v0;                                               // 0x006cf0ac: addu $v1, $a1, $v0
    a1 = a1 + 1;                                                // 0x006cf0b0: addiu $a1, $a1, 1
    *(uint8_t*)((v1) + 0xc0) = a2;                              // 0x006cf0b4: sb $a2, 0xc0($v1)
    *(uint32_t*)(s2) = a0;                                      // 0x006cf0b8: sw $a0, 0($s2)
    goto label_0x6cf33c;                                        // 0x006cf0bc: b 0x6cf33c
    *(uint32_t*)(s6) = a1;                                      // 0x006cf0c0: sw $a1, 0($s6)
    /* nop */                                                   // 0x006cf0c4: nop 
label_0x6cf0c8:
    if (v1 != v0) goto label_0x6cf290;                          // 0x006cf0c8: bne $v1, $v0, 0x6cf290
    v0 = 3;                                                     // 0x006cf0cc: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s1) + 0x14c);                             // 0x006cf0d0: lw $v0, 0x14c($s1)
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006cf0d4: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6cf100;                           // 0x006cf0d8: beqz $v0, 0x6cf100
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006cf0dc: lw $a0, 0x18($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006cf0e0: lw $v0, 0($s4)
    v1 = v0 + a0;                                               // 0x006cf0e4: addu $v1, $v0, $a0
    v0 = v0 + 1;                                                // 0x006cf0e8: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x100);                             // 0x006cf0ec: lbu $a0, 0x100($v1)
    *(uint32_t*)(s4) = v0;                                      // 0x006cf0f0: sw $v0, 0($s4)
    goto label_0x6cf154;                                        // 0x006cf0f4: b 0x6cf154
    *(uint8_t*)(sp) = a0;                                       // 0x006cf0f8: sb $a0, 0($sp)
    /* nop */                                                   // 0x006cf0fc: nop 
label_0x6cf100:
    func_006d36a0();  // 6d36a0                                 // 0x006cf100: jal 0x6d36a0
    /* nop */                                                   // 0x006cf104: nop 
    at = 0x4f00 << 16;                                          // 0x006cf108: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006cf10c: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf110: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf114: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006cf118: nop 
    /* nop */                                                   // 0x006cf11c: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cf120: div.s $f0, $f0, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006cf124: mul.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cf128: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf12c: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cf130: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(sp) = v0; goto label_0x6cf154; }  // 0x006cf134: bc1fl 0x6cf154
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf138: sb $v0, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cf13c: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf140: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cf144: mfc1 $v0, $f1
    v1 = 0x8000 << 16;                                          // 0x006cf148: lui $v1, 0x8000
    v0 = v0 | v1;                                               // 0x006cf14c: or $v0, $v0, $v1
    *(uint8_t*)(sp) = v0;                                       // 0x006cf150: sb $v0, 0($sp)
label_0x6cf154:
    v0 = *(int32_t*)(s0);                                       // 0x006cf154: lw $v0, 0($s0)
    a0 = *(uint8_t*)(sp);                                       // 0x006cf158: lbu $a0, 0($sp)
    v1 = v0 + s7;                                               // 0x006cf15c: addu $v1, $v0, $s7
    v0 = v0 + 1;                                                // 0x006cf160: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cf164: lui $at, 1
    at = at + v1;                                               // 0x006cf168: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a0;                             // 0x006cf16c: sb $a0, 0xee0($at)
    *(uint32_t*)(s0) = v0;                                      // 0x006cf170: sw $v0, 0($s0)
    a1 = *(int32_t*)(s2);                                       // 0x006cf174: lw $a1, 0($s2)
    v0 = *(int32_t*)(s6);                                       // 0x006cf178: lw $v0, 0($s6)
    v1 = a1 + fp;                                               // 0x006cf17c: addu $v1, $a1, $fp
    a1 = a1 + 1;                                                // 0x006cf180: addiu $a1, $a1, 1
    a2 = 1 << 16;                                               // 0x006cf184: lui $a2, 1
    a2 = a2 + v1;                                               // 0x006cf188: addu $a2, $a2, $v1
    a2 = *(uint8_t*)((a2) + 0xed0);                             // 0x006cf18c: lbu $a2, 0xed0($a2)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x006cf190: lw $v1, 0x1c($sp)
    a0 = v0 + v1;                                               // 0x006cf194: addu $a0, $v0, $v1
    v0 = v0 + 1;                                                // 0x006cf198: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xc0) = a2;                              // 0x006cf19c: sb $a2, 0xc0($a0)
    a0 = 0x10;                                                  // 0x006cf1a0: addiu $a0, $zero, 0x10
    *(uint32_t*)(s2) = a1;                                      // 0x006cf1a4: sw $a1, 0($s2)
    if (v0 != a0) goto label_0x6cf33c;                          // 0x006cf1a8: bne $v0, $a0, 0x6cf33c
    *(uint32_t*)(s6) = v0;                                      // 0x006cf1ac: sw $v0, 0($s6)
    v1 = 0x6d << 16;                                            // 0x006cf1b0: lui $v1, 0x6d
    v1 = 0x006cf1fc;  // v1 + -0xe04                            // 0x006cf1b4: addiu $v1, $v1, -0xe04
    v0 = g_006cf1fc;  // Global at 0x006cf1fc                   // 0x006cf1b8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cf1dc;                           // 0x006cf1bc: bnez $v0, 0x6cf1dc
    /* nop */                                                   // 0x006cf1c0: nop 
    a0 = 0x6d << 16;                                            // 0x006cf1c4: lui $a0, 0x6d
    a0 = 0x006cf210;  // a0 + -0xdf0                            // 0x006cf1c8: addiu $a0, $a0, -0xdf0
    a3 = g_006cf204;  // Global at 0x006cf204                   // 0x006cf1cc: lw $a3, 8($v1)
    a1 = g_006cf208;  // Global at 0x006cf208                   // 0x006cf1d0: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cf1d4: jal 0x6d80a8
    a2 = g_006cf200;  // Global at 0x006cf200                   // 0x006cf1d8: lw $a2, 4($v1)
label_0x6cf1dc:
    goto label_0x6cf210;                                        // 0x006cf1dc: b 0x6cf210
    /* nop */                                                   // 0x006cf1e0: nop 
    t5 = t4 + 0x5878;                                           // 0x006cf1e4: addiu $t5, $t4, 0x5878
    s2 = *(int32_t*)((s6) + 0x2bfd);                            // 0x006cf1e8: lw $s2, 0x2bfd($s6)
    a1 = s4 + s4;                                               // 0x006cf1ec: add $a1, $s4, $s4
    s1 = *(int16_t*)((ra) + -0x2715);                           // 0x006cf1f0: lh $s1, -0x2715($ra)
    t3 = *(int16_t*)((fp) + 0xb9b);                             // 0x006cf1f4: lh $t3, 0xb9b($fp)
    *(uint8_t*)((t6) + 0x3061) = s7;                            // 0x006cf1f8: sb $s7, 0x3061($t6)
    /* nop */                                                   // 0x006cf1fc: nop 
    /* ldr $k0, 0x69da($s7) */                                  // 0x006cf200: ldr $k0, 0x69da($s7)
    t0 = s0 + 0x6bf8;                                           // 0x006cf204: addi $t0, $s0, 0x6bf8
    /* ldr $k0, 0x69fe($s7) */                                  // 0x006cf208: ldr $k0, 0x69fe($s7)
    /* nop */                                                   // 0x006cf20c: nop 
label_0x6cf210:
    /* .word 0x4f84bcb0 (not an instruction) */                 // 0x006cf210: .word 0x4f84bcb0
    v0 = 0x6e << 16;                                            // 0x006cf214: lui $v0, 0x6e
    /* .word 0x4fa691f0 (not an instruction) */                 // 0x006cf218: .word 0x4fa691f0
    func_00107a20();  // 107a20                                 // 0x006cf21c: jal 0x107a20
    a1 = 0x006e07c8;  // v0 + 0x7c8                             // 0x006cf220: addiu $a1, $v0, 0x7c8
    if (a0 <= 0) { /* pref 8, -0x603f($gp) */ goto label_0x6c46e8; }  // 0x006cf224: blezl $a0, 0x6c46e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf228: pref 8, -0x603f($gp)
    /* .word 0x4f84fd80 (not an instruction) */                 // 0x006cf22c: .word 0x4f84fd80
    if (ra > 0) { goto label_0x6cf264; goto label_0x6ce714; }   // 0x006cf230: bgtzl $ra, 0x6ce714
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf234: b 0x6cf264
    /* nop */                                                   // 0x006cf238: nop 
    t5 = *(int16_t*)((s1) + 0x3feb);                            // 0x006cf23c: lh $t5, 0x3feb($s1)
    *(uint8_t*)((a0) + -0x7d7) = t8;                            // 0x006cf240: sb $t8, -0x7d7($a0)
    func_028546d8();  // 28546d8                                // 0x006cf244: jal 0x28546d8
    func_014b35a0();  // 14b35a0                                // 0x006cf248: jal 0x14b35a0
    v1 = *(int64_t*)((s2) + 0x307);                             // 0x006cf24c: ld $v1, 0x307($s2)
    s2 = *(int16_t*)((k0) + -0xd35);                            // 0x006cf250: lh $s2, -0xd35($k0)
    /* ldr $t5, -0x6951($s5) */                                 // 0x006cf254: ldr $t5, -0x6951($s5)
    t0 = s0 + 0x6bf9;                                           // 0x006cf258: addi $t0, $s0, 0x6bf9
    /* ldr $t5, -0x6975($s5) */                                 // 0x006cf25c: ldr $t5, -0x6975($s5)
    /* nop */                                                   // 0x006cf260: nop 
label_0x6cf264:
    v0 = 0x6d << 16;                                            // 0x006cf264: lui $v0, 0x6d
    v0 = 0x006cf254;  // v0 + -0xdac                            // 0x006cf268: addiu $v0, $v0, -0xdac
    a0 = 0x6d << 16;                                            // 0x006cf26c: lui $a0, 0x6d
    a0 = 0x006cf234;  // a0 + -0xdcc                            // 0x006cf270: addiu $a0, $a0, -0xdcc
    a3 = g_006cf258;  // Global at 0x006cf258                   // 0x006cf274: lw $a3, 4($v0)
    a1 = g_006cf25c;  // Global at 0x006cf25c                   // 0x006cf278: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cf27c: jal 0x6d80a8
    a2 = g_006cf254;  // Global at 0x006cf254                   // 0x006cf280: lw $a2, 0($v0)
    goto label_0x6cf340;                                        // 0x006cf284: b 0x6cf340
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006cf288: lw $a0, 0x28($sp)
    /* nop */                                                   // 0x006cf28c: nop 
label_0x6cf290:
    if (v1 != v0) goto label_0x6cf340;                          // 0x006cf290: bne $v1, $v0, 0x6cf340
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006cf294: lw $a0, 0x28($sp)
    v0 = *(int32_t*)((s1) + 0x14c);                             // 0x006cf298: lw $v0, 0x14c($s1)
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006cf29c: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6cf2c8;                           // 0x006cf2a0: beqz $v0, 0x6cf2c8
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006cf2a4: lw $a0, 0x18($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006cf2a8: lw $v0, 0($s4)
    v1 = v0 + a0;                                               // 0x006cf2ac: addu $v1, $v0, $a0
    v0 = v0 + 1;                                                // 0x006cf2b0: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x100);                             // 0x006cf2b4: lbu $a0, 0x100($v1)
    *(uint32_t*)(s4) = v0;                                      // 0x006cf2b8: sw $v0, 0($s4)
    goto label_0x6cf31c;                                        // 0x006cf2bc: b 0x6cf31c
    *(uint8_t*)(sp) = a0;                                       // 0x006cf2c0: sb $a0, 0($sp)
    /* nop */                                                   // 0x006cf2c4: nop 
label_0x6cf2c8:
    func_006d36a0();  // 6d36a0                                 // 0x006cf2c8: jal 0x6d36a0
    /* nop */                                                   // 0x006cf2cc: nop 
    at = 0x4f00 << 16;                                          // 0x006cf2d0: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006cf2d4: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf2d8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf2dc: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006cf2e0: nop 
    /* nop */                                                   // 0x006cf2e4: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cf2e8: div.s $f0, $f0, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006cf2ec: mul.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cf2f0: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf2f4: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cf2f8: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(sp) = v0; goto label_0x6cf31c; }  // 0x006cf2fc: bc1fl 0x6cf31c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf300: sb $v0, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cf304: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf308: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cf30c: mfc1 $v0, $f1
    v1 = 0x8000 << 16;                                          // 0x006cf310: lui $v1, 0x8000
    v0 = v0 | v1;                                               // 0x006cf314: or $v0, $v0, $v1
    *(uint8_t*)(sp) = v0;                                       // 0x006cf318: sb $v0, 0($sp)
label_0x6cf31c:
    v0 = *(int32_t*)(s0);                                       // 0x006cf31c: lw $v0, 0($s0)
    a0 = *(uint8_t*)(sp);                                       // 0x006cf320: lbu $a0, 0($sp)
    v1 = v0 + s7;                                               // 0x006cf324: addu $v1, $v0, $s7
    v0 = v0 + 1;                                                // 0x006cf328: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cf32c: lui $at, 1
    at = at + v1;                                               // 0x006cf330: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a0;                             // 0x006cf334: sb $a0, 0xee0($at)
    *(uint32_t*)(s0) = v0;                                      // 0x006cf338: sw $v0, 0($s0)
label_0x6cf33c:
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006cf33c: lw $a0, 0x28($sp)
label_0x6cf340:
    s3 = s3 + 1;                                                // 0x006cf340: addiu $s3, $s3, 1
    v0 = ((unsigned)s3 < (unsigned)0x10) ? 1 : 0;               // 0x006cf344: sltiu $v0, $s3, 0x10
    a0 = a0 + 1;                                                // 0x006cf348: addiu $a0, $a0, 1
    if (v0 != 0) goto label_0x6cef58;                           // 0x006cf34c: bnez $v0, 0x6cef58
    *(uint32_t*)((sp) + 0x28) = a0;                             // 0x006cf350: sw $a0, 0x28($sp)
    v0 = *(int32_t*)((s1) + 0x104);                             // 0x006cf354: lw $v0, 0x104($s1)
label_0x6cf358:
    if (v0 == 0) goto label_0x6cf370;                           // 0x006cf358: beqz $v0, 0x6cf370
    v1 = 1;                                                     // 0x006cf35c: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0x108);                             // 0x006cf360: lbu $v0, 0x108($s1)
    if (v0 != v1) goto label_0x6cf370;                          // 0x006cf364: bne $v0, $v1, 0x6cf370
    v0 = 2;                                                     // 0x006cf368: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x108) = v0;                             // 0x006cf36c: sb $v0, 0x108($s1)
label_0x6cf370:
    a0 = 1 << 16;                                               // 0x006cf370: lui $a0, 1
    a0 = a0 + s5;                                               // 0x006cf374: addu $a0, $a0, $s5
    a0 = *(int32_t*)((a0) + 0xed4);                             // 0x006cf378: lw $a0, 0xed4($a0)
    a1 = 1 << 16;                                               // 0x006cf37c: lui $a1, 1
    a1 = 0x00010eec;  // a1 | 0xeec                             // 0x006cf380: ori $a1, $a1, 0xeec
    a1 = a1 + s5;                                               // 0x006cf384: addu $a1, $a1, $s5
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006cf388: lw $a2, 0x10($sp)
    func_006d66a0();  // 6d66a0                                 // 0x006cf38c: jal 0x6d66a0
    a3 = 1;                                                     // 0x006cf390: addiu $a3, $zero, 1
    a0 = v0;                                                    // 0x006cf394: move $a0, $v0
    if (a0 != 0) goto label_0x6cf84c;                           // 0x006cf398: bnez $a0, 0x6cf84c
    v0 = a0;                                                    // 0x006cf39c: move $v0, $a0
    v0 = 1 << 16;                                               // 0x006cf3a0: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cf3a4: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006cf3a8: lw $v0, 0xe8c($v0)
    s3 = 1 << 16;                                               // 0x006cf3ac: lui $s3, 1
    s3 = s3 + s5;                                               // 0x006cf3b0: addu $s3, $s3, $s5
    s3 = *(int32_t*)((s3) + 0xee8);                             // 0x006cf3b4: lw $s3, 0xee8($s3)
    v0 = v0 + 0x10;                                             // 0x006cf3b8: addiu $v0, $v0, 0x10
    at = 1 << 16;                                               // 0x006cf3bc: lui $at, 1
    at = at + s5;                                               // 0x006cf3c0: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xefc) = 0;                             // 0x006cf3c4: sw $zero, 0xefc($at)
    v1 = ((unsigned)s3 < (unsigned)0x10) ? 1 : 0;               // 0x006cf3c8: sltiu $v1, $s3, 0x10
    at = 1 << 16;                                               // 0x006cf3cc: lui $at, 1
    at = at + s5;                                               // 0x006cf3d0: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe8c) = v0;                            // 0x006cf3d4: sw $v0, 0xe8c($at)
    if (v1 == 0) { v0 = *(int32_t*)((s1) + 0x104); goto label_0x6cf800; }  // 0x006cf3d8: beqzl $v1, 0x6cf800
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf3dc: lw $v0, 0x104($s1)
    a0 = s1 + 9;                                                // 0x006cf3e0: addiu $a0, $s1, 9
    v0 = s1 + 0x104;                                            // 0x006cf3e4: addiu $v0, $s1, 0x104
    at = 0x4eff << 16;                                          // 0x006cf3e8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006cf3ec: ori $at, $at, 0xffff
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006cf3f0: mtc1 $at, $f21
    s2 = 1 << 16;                                               // 0x006cf3f4: lui $s2, 1
    s2 = 0x00010efc;  // s2 | 0xefc                             // 0x006cf3f8: ori $s2, $s2, 0xefc
    s2 = s2 + s5;                                               // 0x006cf3fc: addu $s2, $s2, $s5
    at = 0x4380 << 16;                                          // 0x006cf400: lui $at, 0x4380
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006cf404: mtc1 $at, $f20
    s7 = s5 + 0xc;                                              // 0x006cf408: addiu $s7, $s5, 0xc
    *(uint32_t*)((sp) + 0x20) = a0;                             // 0x006cf40c: sw $a0, 0x20($sp)
    s4 = 1 << 16;                                               // 0x006cf410: lui $s4, 1
    s4 = 0x00010ee8;  // s4 | 0xee8                             // 0x006cf414: ori $s4, $s4, 0xee8
    s4 = s4 + s5;                                               // 0x006cf418: addu $s4, $s4, $s5
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cf41c: sw $v0, 0x24($sp)
    s6 = s1 + 0x14c;                                            // 0x006cf420: addiu $s6, $s1, 0x14c
    v1 = *(uint8_t*)((s1) + 0x108);                             // 0x006cf424: lbu $v1, 0x108($s1)
label_0x6cf428:
    if (v1 == 0) goto label_0x6cf454;                           // 0x006cf428: beqz $v1, 0x6cf454
    a0 = 1;                                                     // 0x006cf42c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x6cf570;                          // 0x006cf430: bne $v1, $a0, 0x6cf570
    v0 = 2;                                                     // 0x006cf434: addiu $v0, $zero, 2
    v0 = 1 << 16;                                               // 0x006cf438: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006cf43c: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xee8);                             // 0x006cf440: lw $v0, 0xee8($v0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006cf444: lw $v1, 0xc($sp)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006cf448: sltu $v0, $v0, $v1
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x14c); goto label_0x6cf490; }  // 0x006cf44c: beqzl $v0, 0x6cf490
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf450: lw $v0, 0x14c($s1)
label_0x6cf454:
    a0 = *(int32_t*)(s4);                                       // 0x006cf454: lw $a0, 0($s4)
    a1 = *(int32_t*)(s2);                                       // 0x006cf458: lw $a1, 0($s2)
    v0 = a0 + fp;                                               // 0x006cf45c: addu $v0, $a0, $fp
    a0 = a0 + 1;                                                // 0x006cf460: addiu $a0, $a0, 1
    a2 = 1 << 16;                                               // 0x006cf464: lui $a2, 1
    a2 = a2 + v0;                                               // 0x006cf468: addu $a2, $a2, $v0
    a2 = *(uint8_t*)((a2) + 0xed0);                             // 0x006cf46c: lbu $a2, 0xed0($a2)
    v1 = a1 + s7;                                               // 0x006cf470: addu $v1, $a1, $s7
    a1 = a1 + 1;                                                // 0x006cf474: addiu $a1, $a1, 1
    at = 1 << 16;                                               // 0x006cf478: lui $at, 1
    at = at + v1;                                               // 0x006cf47c: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a2;                             // 0x006cf480: sb $a2, 0xee0($at)
    *(uint32_t*)(s4) = a0;                                      // 0x006cf484: sw $a0, 0($s4)
    goto label_0x6cf7ec;                                        // 0x006cf488: b 0x6cf7ec
    *(uint32_t*)(s2) = a1;                                      // 0x006cf48c: sw $a1, 0($s2)
label_0x6cf490:
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006cf490: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6cf4b8;                           // 0x006cf494: beqz $v0, 0x6cf4b8
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006cf498: lw $a0, 0x20($sp)
    v0 = *(int32_t*)(s6);                                       // 0x006cf49c: lw $v0, 0($s6)
    v1 = v0 + a0;                                               // 0x006cf4a0: addu $v1, $v0, $a0
    v0 = v0 + 1;                                                // 0x006cf4a4: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x100);                             // 0x006cf4a8: lbu $a0, 0x100($v1)
    *(uint32_t*)(s6) = v0;                                      // 0x006cf4ac: sw $v0, 0($s6)
    goto label_0x6cf50c;                                        // 0x006cf4b0: b 0x6cf50c
    *(uint8_t*)(sp) = a0;                                       // 0x006cf4b4: sb $a0, 0($sp)
label_0x6cf4b8:
    func_006d36a0();  // 6d36a0                                 // 0x006cf4b8: jal 0x6d36a0
    /* nop */                                                   // 0x006cf4bc: nop 
    at = 0x4f00 << 16;                                          // 0x006cf4c0: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006cf4c4: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf4c8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf4cc: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006cf4d0: nop 
    /* nop */                                                   // 0x006cf4d4: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cf4d8: div.s $f0, $f0, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006cf4dc: mul.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cf4e0: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf4e4: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cf4e8: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(sp) = v0; goto label_0x6cf50c; }  // 0x006cf4ec: bc1fl 0x6cf50c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf4f0: sb $v0, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cf4f4: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf4f8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cf4fc: mfc1 $v0, $f1
    v1 = 0x8000 << 16;                                          // 0x006cf500: lui $v1, 0x8000
    v0 = v0 | v1;                                               // 0x006cf504: or $v0, $v0, $v1
    *(uint8_t*)(sp) = v0;                                       // 0x006cf508: sb $v0, 0($sp)
label_0x6cf50c:
    v0 = *(int32_t*)(s2);                                       // 0x006cf50c: lw $v0, 0($s2)
    a0 = *(uint8_t*)(sp);                                       // 0x006cf510: lbu $a0, 0($sp)
    v1 = v0 + s7;                                               // 0x006cf514: addu $v1, $v0, $s7
    v0 = v0 + 1;                                                // 0x006cf518: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cf51c: lui $at, 1
    at = at + v1;                                               // 0x006cf520: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a0;                             // 0x006cf524: sb $a0, 0xee0($at)
    *(uint32_t*)(s2) = v0;                                      // 0x006cf528: sw $v0, 0($s2)
    a0 = *(int32_t*)(s4);                                       // 0x006cf52c: lw $a0, 0($s4)
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006cf530: lw $v0, 0x24($sp)
    a1 = *(int32_t*)(v0);                                       // 0x006cf534: lw $a1, 0($v0)
    v0 = a0 + fp;                                               // 0x006cf538: addu $v0, $a0, $fp
    a2 = 1 << 16;                                               // 0x006cf53c: lui $a2, 1
    a2 = a2 + v0;                                               // 0x006cf540: addu $a2, $a2, $v0
    a2 = *(uint8_t*)((a2) + 0xed0);                             // 0x006cf544: lbu $a2, 0xed0($a2)
    a0 = a0 + 1;                                                // 0x006cf548: addiu $a0, $a0, 1
    v0 = *(int32_t*)((sp) + 0x1c);                              // 0x006cf54c: lw $v0, 0x1c($sp)
    v1 = a1 + v0;                                               // 0x006cf550: addu $v1, $a1, $v0
    a1 = a1 + 1;                                                // 0x006cf554: addiu $a1, $a1, 1
    *(uint8_t*)((v1) + 0xc0) = a2;                              // 0x006cf558: sb $a2, 0xc0($v1)
    *(uint32_t*)(s4) = a0;                                      // 0x006cf55c: sw $a0, 0($s4)
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006cf560: lw $v1, 0x24($sp)
    goto label_0x6cf7ec;                                        // 0x006cf564: b 0x6cf7ec
    *(uint32_t*)(v1) = a1;                                      // 0x006cf568: sw $a1, 0($v1)
    /* nop */                                                   // 0x006cf56c: nop 
label_0x6cf570:
    if (v1 != v0) goto label_0x6cf740;                          // 0x006cf570: bne $v1, $v0, 0x6cf740
    v0 = 3;                                                     // 0x006cf574: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s1) + 0x14c);                             // 0x006cf578: lw $v0, 0x14c($s1)
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006cf57c: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6cf5a8;                           // 0x006cf580: beqz $v0, 0x6cf5a8
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006cf584: lw $a0, 0x20($sp)
    v0 = *(int32_t*)(s6);                                       // 0x006cf588: lw $v0, 0($s6)
    v1 = v0 + a0;                                               // 0x006cf58c: addu $v1, $v0, $a0
    v0 = v0 + 1;                                                // 0x006cf590: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x100);                             // 0x006cf594: lbu $a0, 0x100($v1)
    *(uint32_t*)(s6) = v0;                                      // 0x006cf598: sw $v0, 0($s6)
    goto label_0x6cf5fc;                                        // 0x006cf59c: b 0x6cf5fc
    *(uint8_t*)(sp) = a0;                                       // 0x006cf5a0: sb $a0, 0($sp)
    /* nop */                                                   // 0x006cf5a4: nop 
label_0x6cf5a8:
    func_006d36a0();  // 6d36a0                                 // 0x006cf5a8: jal 0x6d36a0
    /* nop */                                                   // 0x006cf5ac: nop 
    at = 0x4f00 << 16;                                          // 0x006cf5b0: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006cf5b4: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf5b8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf5bc: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006cf5c0: nop 
    /* nop */                                                   // 0x006cf5c4: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cf5c8: div.s $f0, $f0, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006cf5cc: mul.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cf5d0: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf5d4: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cf5d8: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(sp) = v0; goto label_0x6cf5fc; }  // 0x006cf5dc: bc1fl 0x6cf5fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf5e0: sb $v0, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cf5e4: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf5e8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cf5ec: mfc1 $v0, $f1
    v1 = 0x8000 << 16;                                          // 0x006cf5f0: lui $v1, 0x8000
    v0 = v0 | v1;                                               // 0x006cf5f4: or $v0, $v0, $v1
    *(uint8_t*)(sp) = v0;                                       // 0x006cf5f8: sb $v0, 0($sp)
label_0x6cf5fc:
    v0 = *(int32_t*)(s2);                                       // 0x006cf5fc: lw $v0, 0($s2)
    s0 = s1 + 0x104;                                            // 0x006cf600: addiu $s0, $s1, 0x104
    a0 = *(uint8_t*)(sp);                                       // 0x006cf604: lbu $a0, 0($sp)
    v1 = v0 + s7;                                               // 0x006cf608: addu $v1, $v0, $s7
    v0 = v0 + 1;                                                // 0x006cf60c: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cf610: lui $at, 1
    at = at + v1;                                               // 0x006cf614: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a0;                             // 0x006cf618: sb $a0, 0xee0($at)
    *(uint32_t*)(s2) = v0;                                      // 0x006cf61c: sw $v0, 0($s2)
    a0 = *(int32_t*)(s4);                                       // 0x006cf620: lw $a0, 0($s4)
    a1 = *(int32_t*)(s0);                                       // 0x006cf624: lw $a1, 0($s0)
    v0 = a0 + fp;                                               // 0x006cf628: addu $v0, $a0, $fp
    a0 = a0 + 1;                                                // 0x006cf62c: addiu $a0, $a0, 1
    a2 = 1 << 16;                                               // 0x006cf630: lui $a2, 1
    a2 = a2 + v0;                                               // 0x006cf634: addu $a2, $a2, $v0
    a2 = *(uint8_t*)((a2) + 0xed0);                             // 0x006cf638: lbu $a2, 0xed0($a2)
    v0 = *(int32_t*)((sp) + 0x1c);                              // 0x006cf63c: lw $v0, 0x1c($sp)
    v1 = a1 + v0;                                               // 0x006cf640: addu $v1, $a1, $v0
    a1 = a1 + 1;                                                // 0x006cf644: addiu $a1, $a1, 1
    *(uint8_t*)((v1) + 0xc0) = a2;                              // 0x006cf648: sb $a2, 0xc0($v1)
    *(uint32_t*)(s4) = a0;                                      // 0x006cf64c: sw $a0, 0($s4)
    *(uint32_t*)(s0) = a1;                                      // 0x006cf650: sw $a1, 0($s0)
    v1 = 0x6d << 16;                                            // 0x006cf654: lui $v1, 0x6d
    v1 = 0x006cf6a0;  // v1 + -0x960                            // 0x006cf658: addiu $v1, $v1, -0x960
    v0 = g_006cf6a0;  // Global at 0x006cf6a0                   // 0x006cf65c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cf680;                           // 0x006cf660: bnez $v0, 0x6cf680
    /* nop */                                                   // 0x006cf664: nop 
    a0 = 0x6d << 16;                                            // 0x006cf668: lui $a0, 0x6d
    a0 = 0x006cf6b4;  // a0 + -0x94c                            // 0x006cf66c: addiu $a0, $a0, -0x94c
    a3 = g_006cf6a8;  // Global at 0x006cf6a8                   // 0x006cf670: lw $a3, 8($v1)
    a1 = g_006cf6ac;  // Global at 0x006cf6ac                   // 0x006cf674: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cf678: jal 0x6d80a8
    a2 = g_006cf6a4;  // Global at 0x006cf6a4                   // 0x006cf67c: lw $a2, 4($v1)
label_0x6cf680:
    goto label_0x6cf6b4;                                        // 0x006cf680: b 0x6cf6b4
    /* nop */                                                   // 0x006cf684: nop 
    func_019ff84c();  // 19ff84c                                // 0x006cf688: jal 0x19ff84c
    s7 = *(int32_t*)((s1) + -0x3ab3);                           // 0x006cf68c: lw $s7, -0x3ab3($s1)
    *(uint8_t*)((a1) + 0x3851) = a2;                            // 0x006cf690: sb $a2, 0x3851($a1)
    *(uint64_t*)((s3) + 0x7b1a) = s7;                           // 0x006cf694: sd $s7, 0x7b1a($s3)
    t3 = *(int16_t*)((sp) + 0x6feb);                            // 0x006cf698: lh $t3, 0x6feb($sp)
    t1 = s3 + -0x2fd0;                                          // 0x006cf69c: addiu $t1, $s3, -0x2fd0
    /* nop */                                                   // 0x006cf6a0: nop 
    t7 = *(int8_t*)((v1) + 0x2ef7);                             // 0x006cf6a4: lb $t7, 0x2ef7($v1)
    t0 = s0 + 0x6ca2;                                           // 0x006cf6a8: addi $t0, $s0, 0x6ca2
    t7 = *(int8_t*)((v1) + 0x2ec7);                             // 0x006cf6ac: lb $t7, 0x2ec7($v1)
    /* nop */                                                   // 0x006cf6b0: nop 
label_0x6cf6b4:
    if (0 > 0) goto label_0x6bc494;                             // 0x006cf6b4: bgtz $zero, 0x6bc494
    func_0002c758();  // 2c758                                  // 0x006cf6b8: jal 0x2c758
    t8 = *(uint32_t*)0xffffb476;                                // 0x006cf6bc: lwu $t8, -0x4b8a($zero)
    v0 = 0x6e << 16;                                            // 0x006cf6c0: lui $v0, 0x6e
    t2 = COP0_REG26;  // Read system control register           // 0x006cf6c4: mfc0 $t2, $26
    a1 = 0x006e07c8;  // v0 + 0x7c8                             // 0x006cf6c8: addiu $a1, $v0, 0x7c8
    func_00107a20();  // 107a20                                 // 0x006cf6cc: jal 0x107a20
    func_0023cddc();  // 23cddc                                 // 0x006cf6d0: jal 0x23cddc
    /* .word 0xc8089477 (not an instruction) */                 // 0x006cf6d4: .word 0xc8089477
    /* ldr $t8, -0x2c88($t4) */                                 // 0x006cf6d8: ldr $t8, -0x2c88($t4)
    t8 = ((unsigned)0 < (unsigned)-0x4c8a) ? 1 : 0;             // 0x006cf6dc: sltiu $t8, $zero, -0x4c8a
    v0 = *(int32_t*)0xffffa316;                                 // 0x006cf6e0: lw $v0, -0x5cea($zero)
    goto label_0x6cf714;                                        // 0x006cf6e4: b 0x6cf714
    /* nop */                                                   // 0x006cf6e8: nop 
    *(uint64_t*)((s2) + 0x38f2) = a2;                           // 0x006cf6ec: sd $a2, 0x38f2($s2)
    s0 = *(int16_t*)((t4) + -0x413d);                           // 0x006cf6f0: lh $s0, -0x413d($t4)
    t7 = *(int64_t*)((a3) + 0x288f);                            // 0x006cf6f4: ld $t7, 0x288f($a3)
    *(uint64_t*)((t6) + -0x22f6) = s6;                          // 0x006cf6f8: sd $s6, -0x22f6($t6)
    s1 = *(int64_t*)((s5) + 0x5c57);                            // 0x006cf6fc: ld $s1, 0x5c57($s5)
    *(uint64_t*)((s6) + 0x72ca) = t6;                           // 0x006cf700: sd $t6, 0x72ca($s6)
    a3 = *(int8_t*)((v1) + -0x1d1);                             // 0x006cf704: lb $a3, -0x1d1($v1)
    t0 = s0 + 0x6ca3;                                           // 0x006cf708: addi $t0, $s0, 0x6ca3
    a3 = *(int8_t*)((v1) + -0x1e1);                             // 0x006cf70c: lb $a3, -0x1e1($v1)
    /* nop */                                                   // 0x006cf710: nop 
label_0x6cf714:
    v0 = 0x6d << 16;                                            // 0x006cf714: lui $v0, 0x6d
    v0 = 0x006cf704;  // v0 + -0x8fc                            // 0x006cf718: addiu $v0, $v0, -0x8fc
    a0 = 0x6d << 16;                                            // 0x006cf71c: lui $a0, 0x6d
    a0 = 0x006cf6e4;  // a0 + -0x91c                            // 0x006cf720: addiu $a0, $a0, -0x91c
    a3 = g_006cf708;  // Global at 0x006cf708                   // 0x006cf724: lw $a3, 4($v0)
    a1 = g_006cf70c;  // Global at 0x006cf70c                   // 0x006cf728: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cf72c: jal 0x6d80a8
    a2 = g_006cf704;  // Global at 0x006cf704                   // 0x006cf730: lw $a2, 0($v0)
    goto label_0x6cf7f0;                                        // 0x006cf734: b 0x6cf7f0
    s3 = s3 + 1;                                                // 0x006cf738: addiu $s3, $s3, 1
    /* nop */                                                   // 0x006cf73c: nop 
label_0x6cf740:
    if (v1 != v0) { s3 = s3 + 1; goto label_0x6cf7f0; }         // 0x006cf740: bnel $v1, $v0, 0x6cf7f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf744: addiu $s3, $s3, 1
    v0 = *(int32_t*)((s1) + 0x14c);                             // 0x006cf748: lw $v0, 0x14c($s1)
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006cf74c: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6cf778;                           // 0x006cf750: beqz $v0, 0x6cf778
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006cf754: lw $a0, 0x20($sp)
    v0 = *(int32_t*)(s6);                                       // 0x006cf758: lw $v0, 0($s6)
    v1 = v0 + a0;                                               // 0x006cf75c: addu $v1, $v0, $a0
    v0 = v0 + 1;                                                // 0x006cf760: addiu $v0, $v0, 1
    a0 = *(uint8_t*)((v1) + 0x100);                             // 0x006cf764: lbu $a0, 0x100($v1)
    *(uint32_t*)(s6) = v0;                                      // 0x006cf768: sw $v0, 0($s6)
    goto label_0x6cf7cc;                                        // 0x006cf76c: b 0x6cf7cc
    *(uint8_t*)(sp) = a0;                                       // 0x006cf770: sb $a0, 0($sp)
    /* nop */                                                   // 0x006cf774: nop 
label_0x6cf778:
    func_006d36a0();  // 6d36a0                                 // 0x006cf778: jal 0x6d36a0
    /* nop */                                                   // 0x006cf77c: nop 
    at = 0x4f00 << 16;                                          // 0x006cf780: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006cf784: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf788: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf78c: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006cf790: nop 
    /* nop */                                                   // 0x006cf794: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cf798: div.s $f0, $f0, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006cf79c: mul.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cf7a0: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf7a4: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cf7a8: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(sp) = v0; goto label_0x6cf7cc; }  // 0x006cf7ac: bc1fl 0x6cf7cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf7b0: sb $v0, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cf7b4: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cf7b8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cf7bc: mfc1 $v0, $f1
    v1 = 0x8000 << 16;                                          // 0x006cf7c0: lui $v1, 0x8000
    v0 = v0 | v1;                                               // 0x006cf7c4: or $v0, $v0, $v1
    *(uint8_t*)(sp) = v0;                                       // 0x006cf7c8: sb $v0, 0($sp)
label_0x6cf7cc:
    v0 = *(int32_t*)(s2);                                       // 0x006cf7cc: lw $v0, 0($s2)
    a0 = *(uint8_t*)(sp);                                       // 0x006cf7d0: lbu $a0, 0($sp)
    v1 = v0 + s7;                                               // 0x006cf7d4: addu $v1, $v0, $s7
    v0 = v0 + 1;                                                // 0x006cf7d8: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006cf7dc: lui $at, 1
    at = at + v1;                                               // 0x006cf7e0: addu $at, $at, $v1
    *(uint8_t*)((at) + 0xee0) = a0;                             // 0x006cf7e4: sb $a0, 0xee0($at)
    *(uint32_t*)(s2) = v0;                                      // 0x006cf7e8: sw $v0, 0($s2)
label_0x6cf7ec:
    s3 = s3 + 1;                                                // 0x006cf7ec: addiu $s3, $s3, 1
label_0x6cf7f0:
    v0 = ((unsigned)s3 < (unsigned)0x10) ? 1 : 0;               // 0x006cf7f0: sltiu $v0, $s3, 0x10
    if (v0 != 0) { v1 = *(uint8_t*)((s1) + 0x108); goto label_0x6cf428; }  // 0x006cf7f4: bnezl $v0, 0x6cf428
    /* (delay slot executed only when the branch above is taken) */  // 0x006cf7f8: lbu $v1, 0x108($s1)
    v0 = *(int32_t*)((s1) + 0x104);                             // 0x006cf7fc: lw $v0, 0x104($s1)
label_0x6cf800:
    if (v0 == 0) goto label_0x6cf818;                           // 0x006cf800: beqz $v0, 0x6cf818
    a0 = 1;                                                     // 0x006cf804: addiu $a0, $zero, 1
    v0 = *(uint8_t*)((s1) + 0x108);                             // 0x006cf808: lbu $v0, 0x108($s1)
    if (v0 != a0) goto label_0x6cf818;                          // 0x006cf80c: bne $v0, $a0, 0x6cf818
    v0 = 2;                                                     // 0x006cf810: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x108) = v0;                             // 0x006cf814: sb $v0, 0x108($s1)
label_0x6cf818:
    at = 1 << 16;                                               // 0x006cf818: lui $at, 1
    at = at + s5;                                               // 0x006cf81c: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xee8) = 0;                             // 0x006cf820: sw $zero, 0xee8($at)
label_0x6cf824:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006cf824: lw $v0, 8($sp)
label_0x6cf828:
    if (v0 != 0) goto label_0x6ce8d0;                           // 0x006cf828: bnez $v0, 0x6ce8d0
    /* nop */                                                   // 0x006cf82c: nop 
label_0x6cf830:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006cf830: lw $v1, 4($sp)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006cf834: lw $a0, 8($sp)
    goto label_0x6cf84c;                                        // 0x006cf838: b 0x6cf84c
    v0 = v1 - a0;                                               // 0x006cf83c: subu $v0, $v1, $a0
label_0x6cf840:
    goto label_0x6cf84c;                                        // 0x006cf840: b 0x6cf84c
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cf844: lw $v0, 4($sp)
label_0x6cf848:
    v0 = a0;                                                    // 0x006cf848: move $v0, $a0
label_0x6cf84c:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006cf84c: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006cf850: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cf854: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006cf858: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006cf85c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006cf860: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006cf864: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x006cf868: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x006cf86c: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x006cf870: ld $ra, 0x78($sp)
    FPU_F22 = *(float*)((sp) + 0x90);  // Load float            // 0x006cf874: lwc1 $f22, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 0x88);  // Load float            // 0x006cf878: lwc1 $f21, 0x88($sp)
    FPU_F20 = *(float*)((sp) + 0x80);  // Load float            // 0x006cf87c: lwc1 $f20, 0x80($sp)
    return;                                                     // 0x006cf880: jr $ra
    sp = sp + 0xa0;                                             // 0x006cf884: addiu $sp, $sp, 0xa0
}