void func_00178104() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x00178104: addiu $sp, $sp, -0x140
    v1 = v1 + -0x6c20;                                          // 0x00178108: addiu $v1, $v1, -0x6c20
    *(uint64_t*)((sp) + 0x120) = s0;                            // 0x0017810c: sd $s0, 0x120($sp)
    v0 = v1 & 7;                                                // 0x00178110: andi $v0, $v1, 7
    *(uint64_t*)((sp) + 0x128) = s1;                            // 0x00178114: sd $s1, 0x128($sp)
    *(uint64_t*)((sp) + 0x130) = ra;                            // 0x00178118: sd $ra, 0x130($sp)
    if (v0 == 0) goto label_0x178188;                           // 0x0017811c: beqz $v0, 0x178188
    a0 = sp;                                                    // 0x00178120: move $a0, $sp
    v0 = v1 + 0x100;                                            // 0x00178124: addiu $v0, $v1, 0x100
label_0x178128:
    /* ldl $a1, 7($v1) */                                       // 0x00178128: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x0017812c: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x00178130: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x00178134: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x00178138: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x0017813c: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x00178140: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x00178144: ldr $t0, 0x18($v1)
    /* sdl $a1, 7($a0) */                                       // 0x00178148: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x0017814c: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x00178150: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x00178154: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x00178158: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x0017815c: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x00178160: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x00178164: sdr $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x00178168: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x0017816c: nop 
    /* nop */                                                   // 0x00178170: nop 
    if (v1 != v0) goto label_0x178128;                          // 0x00178174: bne $v1, $v0, 0x178128
    a0 = a0 + 0x20;                                             // 0x00178178: addiu $a0, $a0, 0x20
    goto label_0x1781c0;                                        // 0x0017817c: b 0x1781c0
    /* nop */                                                   // 0x00178180: nop 
    /* nop */                                                   // 0x00178184: nop 
label_0x178188:
    v0 = v1 + 0x100;                                            // 0x00178188: addiu $v0, $v1, 0x100
label_0x17818c:
    a1 = *(int64_t*)(v1);                                       // 0x0017818c: ld $a1, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x00178190: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x00178194: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x00178198: ld $t0, 0x18($v1)
    *(uint64_t*)(a0) = a1;                                      // 0x0017819c: sd $a1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x001781a0: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x001781a4: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x001781a8: sd $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x001781ac: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x001781b0: nop 
    /* nop */                                                   // 0x001781b4: nop 
    if (v1 != v0) goto label_0x17818c;                          // 0x001781b8: bne $v1, $v0, 0x17818c
    a0 = a0 + 0x20;                                             // 0x001781bc: addiu $a0, $a0, 0x20
label_0x1781c0:
    /* ldl $a1, 7($v1) */                                       // 0x001781c0: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x001781c4: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x001781c8: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x001781cc: ldr $a2, 8($v1)
    a3 = *(int8_t*)((v1) + 0x10);                               // 0x001781d0: lb $a3, 0x10($v1)
    t0 = *(int8_t*)((v1) + 0x11);                               // 0x001781d4: lb $t0, 0x11($v1)
    /* sdl $a1, 7($a0) */                                       // 0x001781d8: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x001781dc: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x001781e0: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x001781e4: sdr $a2, 8($a0)
    *(uint8_t*)((a0) + 0x10) = a3;                              // 0x001781e8: sb $a3, 0x10($a0)
    v0 = 0x21 << 16;                                            // 0x001781ec: lui $v0, 0x21
    s1 = 0x002157dc;  // v0 + 0x57dc                            // 0x001781f0: addiu $s1, $v0, 0x57dc
    *(uint8_t*)((a0) + 0x11) = t0;                              // 0x001781f4: sb $t0, 0x11($a0)
    a0 = g_002157dc;  // Global at 0x002157dc                   // 0x001781f8: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x178248;                           // 0x001781fc: beqz $a0, 0x178248
    v0 = 0x21 << 16;                                            // 0x00178200: lui $v0, 0x21
    a1 = 0;                                                     // 0x00178204: move $a1, $zero
    a2 = g_002157d8;  // Global at 0x002157d8                   // 0x00178208: lw $a2, 0x57d8($v0)
    s0 = 0x21 << 16;                                            // 0x0017820c: lui $s0, 0x21
    func_00107c70();  // 107c70                                 // 0x00178210: jal 0x107c70
    s0 = 0x002157e4;  // s0 + 0x57e4                            // 0x00178214: addiu $s0, $s0, 0x57e4
    v0 = g_002157dc;  // Global at 0x002157dc                   // 0x00178218: lw $v0, 0($s1)
    a1 = sp;                                                    // 0x0017821c: move $a1, $sp
    g_002157e4 = v0;  // Global at 0x002157e4                   // 0x00178220: sw $v0, 0($s0)
    func_0010ac68();  // 10ac68                                 // 0x00178224: jal 0x10ac68
    a0 = v0;                                                    // 0x00178228: move $a0, $v0
    func_0010ae00();  // 10ae00                                 // 0x0017822c: jal 0x10ae00
    a0 = sp;                                                    // 0x00178230: move $a0, $sp
    v1 = g_002157e4;  // Global at 0x002157e4                   // 0x00178234: lw $v1, 0($s0)
    a0 = 0x21 << 16;                                            // 0x00178238: lui $a0, 0x21
    v1 = v1 + v0;                                               // 0x0017823c: addu $v1, $v1, $v0
    g_002157e8 = v1;  // Global at 0x002157e8                   // 0x00178240: sw $v1, 0x57e8($a0)
    g_002157e4 = v1;  // Global at 0x002157e4                   // 0x00178244: sw $v1, 0($s0)
label_0x178248:
    s0 = *(int64_t*)((sp) + 0x120);                             // 0x00178248: ld $s0, 0x120($sp)
    s1 = *(int64_t*)((sp) + 0x128);                             // 0x0017824c: ld $s1, 0x128($sp)
    ra = *(int64_t*)((sp) + 0x130);                             // 0x00178250: ld $ra, 0x130($sp)
    return;                                                     // 0x00178254: jr $ra
    sp = sp + 0x140;                                            // 0x00178258: addiu $sp, $sp, 0x140
}