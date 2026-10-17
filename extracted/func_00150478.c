void func_00150478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00150478: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015047c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00150480: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00150484: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00150488: sd $ra, 0x10($sp)
    func_00155af8();  // 155af8                                 // 0x0015048c: jal 0x155af8
    s1 = a1;                                                    // 0x00150490: move $s1, $a1
    if (v0 == 0) goto label_0x1504b8;                           // 0x00150494: beqz $v0, 0x1504b8
    a0 = 0;                                                     // 0x00150498: move $a0, $zero
    a1 = 0xff03 << 16;                                          // 0x0015049c: lui $a1, 0xff03
    s0 = *(int64_t*)(sp);                                       // 0x001504a0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001504a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001504a8: ld $ra, 0x10($sp)
    a1 = 0xff03020c;  // a1 | 0x20c                             // 0x001504ac: ori $a1, $a1, 0x20c
    return func_00150330();  // Tail call                       // 0x001504b0: j 0x150330
    sp = sp + 0x20;                                             // 0x001504b4: addiu $sp, $sp, 0x20
label_0x1504b8:
    a1 = s1;                                                    // 0x001504b8: move $a1, $s1
    v1 = s0 + 0x58;                                             // 0x001504bc: addiu $v1, $s0, 0x58
    v0 = v1 | a1;                                               // 0x001504c0: or $v0, $v1, $a1
    v0 = v0 & 7;                                                // 0x001504c4: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x150530;                           // 0x001504c8: beqz $v0, 0x150530
    a0 = s0 + 0x98;                                             // 0x001504cc: addiu $a0, $s0, 0x98
label_0x1504d0:
    /* ldl $v0, 7($v1) */                                       // 0x001504d0: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x001504d4: ldr $v0, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x001504d8: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x001504dc: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x001504e0: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x001504e4: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x001504e8: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x001504ec: ldr $t0, 0x18($v1)
    /* sdl $v0, 7($a1) */                                       // 0x001504f0: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x001504f4: sdr $v0, 0($a1)
    /* sdl $a2, 0xf($a1) */                                     // 0x001504f8: sdl $a2, 0xf($a1)
    /* sdr $a2, 8($a1) */                                       // 0x001504fc: sdr $a2, 8($a1)
    /* sdl $a3, 0x17($a1) */                                    // 0x00150500: sdl $a3, 0x17($a1)
    /* sdr $a3, 0x10($a1) */                                    // 0x00150504: sdr $a3, 0x10($a1)
    /* sdl $t0, 0x1f($a1) */                                    // 0x00150508: sdl $t0, 0x1f($a1)
    /* sdr $t0, 0x18($a1) */                                    // 0x0015050c: sdr $t0, 0x18($a1)
    v1 = v1 + 0x20;                                             // 0x00150510: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x00150514: nop 
    /* nop */                                                   // 0x00150518: nop 
    if (v1 != a0) goto label_0x1504d0;                          // 0x0015051c: bne $v1, $a0, 0x1504d0
    a1 = a1 + 0x20;                                             // 0x00150520: addiu $a1, $a1, 0x20
    goto label_0x150564;                                        // 0x00150524: b 0x150564
    /* nop */                                                   // 0x00150528: nop 
    /* nop */                                                   // 0x0015052c: nop 
label_0x150530:
    v0 = *(int64_t*)(v1);                                       // 0x00150530: ld $v0, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x00150534: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x00150538: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x0015053c: ld $t0, 0x18($v1)
    *(uint64_t*)(a1) = v0;                                      // 0x00150540: sd $v0, 0($a1)
    *(uint64_t*)((a1) + 8) = a2;                                // 0x00150544: sd $a2, 8($a1)
    *(uint64_t*)((a1) + 0x10) = a3;                             // 0x00150548: sd $a3, 0x10($a1)
    *(uint64_t*)((a1) + 0x18) = t0;                             // 0x0015054c: sd $t0, 0x18($a1)
    v1 = v1 + 0x20;                                             // 0x00150550: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x00150554: nop 
    /* nop */                                                   // 0x00150558: nop 
    if (v1 != a0) goto label_0x150530;                          // 0x0015055c: bne $v1, $a0, 0x150530
    a1 = a1 + 0x20;                                             // 0x00150560: addiu $a1, $a1, 0x20
label_0x150564:
    /* ldl $v0, 7($v1) */                                       // 0x00150564: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x00150568: ldr $v0, 0($v1)
    /* ldl $a0, 0xf($v1) */                                     // 0x0015056c: ldl $a0, 0xf($v1)
    /* ldr $a0, 8($v1) */                                       // 0x00150570: ldr $a0, 8($v1)
    a2 = *(int32_t*)((v1) + 0x10);                              // 0x00150574: lw $a2, 0x10($v1)
    /* sdl $v0, 7($a1) */                                       // 0x00150578: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x0015057c: sdr $v0, 0($a1)
    /* sdl $a0, 0xf($a1) */                                     // 0x00150580: sdl $a0, 0xf($a1)
    /* sdr $a0, 8($a1) */                                       // 0x00150584: sdr $a0, 8($a1)
    s0 = *(int64_t*)(sp);                                       // 0x00150588: ld $s0, 0($sp)
    *(uint32_t*)((a1) + 0x10) = a2;                             // 0x0015058c: sw $a2, 0x10($a1)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00150590: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00150594: ld $ra, 0x10($sp)
    return;                                                     // 0x00150598: jr $ra
    sp = sp + 0x20;                                             // 0x0015059c: addiu $sp, $sp, 0x20
}