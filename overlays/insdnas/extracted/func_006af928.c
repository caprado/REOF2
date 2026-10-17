void func_006af928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6e << 16;                                            // 0x006af928: lui $v1, 0x6e
    sp = sp + -0x20;                                            // 0x006af92c: addiu $sp, $sp, -0x20
    v0 = g_006e0ad0;  // Global at 0x006e0ad0                   // 0x006af930: lw $v0, 0xad0($v1)
    *(uint64_t*)(sp) = s0;                                      // 0x006af934: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006af938: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006af93c: sd $s1, 8($sp)
    if (v0 == 0) goto label_0x6af968;                           // 0x006af940: beqz $v0, 0x6af968
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af944: sd $ra, 0x10($sp)
label_0x6af948:
    /* nop */                                                   // 0x006af948: nop 
    /* nop */                                                   // 0x006af94c: nop 
    /* nop */                                                   // 0x006af950: nop 
    /* nop */                                                   // 0x006af954: nop 
    /* nop */                                                   // 0x006af958: nop 
    goto label_0x6af948;                                        // 0x006af95c: b 0x6af948
    /* nop */                                                   // 0x006af960: nop 
    /* nop */                                                   // 0x006af964: nop 
label_0x6af968:
    v1 = 0x6e << 16;                                            // 0x006af968: lui $v1, 0x6e
    v1 = *(int32_t*)((v1) + 0xa8c);                             // 0x006af96c: lw $v1, 0xa8c($v1)
    v0 = s0 + v1;                                               // 0x006af970: addu $v0, $s0, $v1
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006af974: sltu $v0, $v0, $s0
    if (v0 != 0) goto label_0x6af9ac;                           // 0x006af978: bnez $v0, 0x6af9ac
    s1 = 0;                                                     // 0x006af97c: move $s1, $zero
    v0 = (unsigned)v1 >> 1;                                     // 0x006af980: srl $v0, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006af984: sltu $v0, $v0, $s0
    if (v0 != 0) goto label_0x6af9a0;                           // 0x006af988: bnez $v0, 0x6af9a0
    /* nop */                                                   // 0x006af98c: nop 
    func_006af5a8();  // 6af5a8                                 // 0x006af990: jal 0x6af5a8
    a0 = s0;                                                    // 0x006af994: move $a0, $s0
    goto label_0x6af9ac;                                        // 0x006af998: b 0x6af9ac
    s1 = v0;                                                    // 0x006af99c: move $s1, $v0
label_0x6af9a0:
    func_006af398();  // 6af398                                 // 0x006af9a0: jal 0x6af398
    a0 = s0;                                                    // 0x006af9a4: move $a0, $s0
    s1 = v0;                                                    // 0x006af9a8: move $s1, $v0
label_0x6af9ac:
    v0 = 0x6e << 16;                                            // 0x006af9ac: lui $v0, 0x6e
    v1 = g_006e0acc;  // Global at 0x006e0acc                   // 0x006af9b0: lw $v1, 0xacc($v0)
    if (v1 == 0) goto label_0x6afa90;                           // 0x006af9b4: beqz $v1, 0x6afa90
    v0 = 0x6e << 16;                                            // 0x006af9b8: lui $v0, 0x6e
    if (s1 != 0) goto label_0x6afa94;                           // 0x006af9bc: bnez $s1, 0x6afa94
    v1 = g_006e0ae0;  // Global at 0x006e0ae0                   // 0x006af9c0: lw $v1, 0xae0($v0)
    v1 = 0x6b << 16;                                            // 0x006af9c4: lui $v1, 0x6b
    v1 = 0x006afa10;  // v1 + -0x5f0                            // 0x006af9c8: addiu $v1, $v1, -0x5f0
    v0 = g_006afa10;  // Global at 0x006afa10                   // 0x006af9cc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6af9f0;                           // 0x006af9d0: bnez $v0, 0x6af9f0
    /* nop */                                                   // 0x006af9d4: nop 
    a0 = 0x6b << 16;                                            // 0x006af9d8: lui $a0, 0x6b
    a0 = 0x006afa24;  // a0 + -0x5dc                            // 0x006af9dc: addiu $a0, $a0, -0x5dc
    a3 = g_006afa18;  // Global at 0x006afa18                   // 0x006af9e0: lw $a3, 8($v1)
    a1 = g_006afa1c;  // Global at 0x006afa1c                   // 0x006af9e4: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006af9e8: jal 0x6b1ab8
    a2 = g_006afa14;  // Global at 0x006afa14                   // 0x006af9ec: lw $a2, 4($v1)
label_0x6af9f0:
    goto label_0x6afa24;                                        // 0x006af9f0: b 0x6afa24
    /* nop */                                                   // 0x006af9f4: nop 
    s3 = s3 + t6;                                               // 0x006af9f8: add $s3, $s3, $t6
    a2 = *(int64_t*)((v1) + 0x1f4f);                            // 0x006af9fc: ld $a2, 0x1f4f($v1)
    func_02221304();  // 2221304                                // 0x006afa00: jal 0x2221304
    func_00c901bc();  // c901bc                                 // 0x006afa04: jal 0xc901bc
    func_000b9278();  // b9278                                  // 0x006afa08: jal 0xb9278
    *(uint64_t*)((a2) + 0x5a2a) = t7;                           // 0x006afa0c: sd $t7, 0x5a2a($a2)
    /* nop */                                                   // 0x006afa10: nop 
    v1 = *(vec128_t*)((t4) + 0x1896);                           // 0x006afa14: lq $v1, 0x1896($t4)
    /* sdl $a2, 0x2698($t0) */                                  // 0x006afa18: sdl $a2, 0x2698($t0)
    v1 = *(vec128_t*)((t4) + 0x18ae);                           // 0x006afa1c: lq $v1, 0x18ae($t4)
    /* nop */                                                   // 0x006afa20: nop 
label_0x6afa24:
    v1 = v1 + -0x6b71;                                          // 0x006afa24: daddi $v1, $v1, -0x6b71
    /* ldl $v1, -0x6b61($v1) */                                 // 0x006afa28: ldl $v1, -0x6b61($v1)
    /* ldl $v1, -0x6b61($v1) */                                 // 0x006afa2c: ldl $v1, -0x6b61($v1)
    /* ldl $v1, -0x6b61($v1) */                                 // 0x006afa30: ldl $v1, -0x6b61($v1)
    return func_043fe3c0();  // Tail call                       // 0x006afa34: j 0x43fe3c0
    return func_0c5fd7d8();  // Tail call                       // 0x006afa38: j 0xc5fd7d8
    if (k0 >= 0) { return func_043ff7e8();  // Tail call goto label_0x6ae624; }  // 0x006afa3c: bgezl $k0, 0x6ae624
    /* (delay slot executed only when the branch above is taken) */  // 0x006afa40: j 0x43ff7e8
    func_018eea7c();  // 18eea7c                                // 0x006afa44: jal 0x18eea7c
    /* ldl $v1, -0x6b61($v1) */                                 // 0x006afa48: ldl $v1, -0x6b61($v1)
    a0 = 0x6b << 16;                                            // 0x006afa4c: lui $a0, 0x6b
    a0 = 0x006afa34;  // a0 + -0x5cc                            // 0x006afa50: addiu $a0, $a0, -0x5cc
    func_006af310();  // 6af310                                 // 0x006afa54: jal 0x6af310
    /* ldl $v1, -0x6b61($v1) */                                 // 0x006afa58: ldl $v1, -0x6b61($v1)
    goto label_0x6afa8c;                                        // 0x006afa5c: b 0x6afa8c
    /* nop */                                                   // 0x006afa60: nop 
    s5 = *(int16_t*)((s3) + 0x2e2b);                            // 0x006afa64: lh $s5, 0x2e2b($s3)
    func_02d0f338();  // 2d0f338                                // 0x006afa68: jal 0x2d0f338
    *(uint8_t*)((s7) + -0x355f) = gp;                           // 0x006afa6c: sb $gp, -0x355f($s7)
    t9 = t2 + s1;                                               // 0x006afa70: add $t9, $t2, $s1
    s7 = s5 + t0;                                               // 0x006afa74: add $s7, $s5, $t0
    s0 = t1 + 0x5b58;                                           // 0x006afa78: addiu $s0, $t1, 0x5b58
    /* .word 0x76981389 (not an instruction) */                 // 0x006afa7c: .word 0x76981389
    /* sdl $a2, 0x2699($t0) */                                  // 0x006afa80: sdl $a2, 0x2699($t0)
    /* .word 0x769813b1 (not an instruction) */                 // 0x006afa84: .word 0x769813b1
    /* nop */                                                   // 0x006afa88: nop 
label_0x6afa8c:
    v0 = 0x6e << 16;                                            // 0x006afa8c: lui $v0, 0x6e
label_0x6afa90:
    v1 = g_006e0ae0;  // Global at 0x006e0ae0                   // 0x006afa90: lw $v1, 0xae0($v0)
label_0x6afa94:
    if (v1 == 0) goto label_0x6afab4;                           // 0x006afa94: beqz $v1, 0x6afab4
    v0 = s1;                                                    // 0x006afa98: move $v0, $s1
    if (s1 == 0) goto label_0x6afab4;                           // 0x006afa9c: beqz $s1, 0x6afab4
    a2 = s0;                                                    // 0x006afaa0: move $a2, $s0
    a0 = s1;                                                    // 0x006afaa4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006afaa8: jal 0x107c70
    a1 = 0;                                                     // 0x006afaac: move $a1, $zero
    v0 = s1;                                                    // 0x006afab0: move $v0, $s1
label_0x6afab4:
    s0 = *(int64_t*)(sp);                                       // 0x006afab4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006afab8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006afabc: ld $ra, 0x10($sp)
    return;                                                     // 0x006afac0: jr $ra
    sp = sp + 0x20;                                             // 0x006afac4: addiu $sp, $sp, 0x20
}