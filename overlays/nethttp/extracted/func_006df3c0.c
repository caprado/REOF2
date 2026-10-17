void func_006df3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df3c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df3c4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df3c8: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006df3cc: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006df3d0: sd $s0, 0($sp)
label_0x6df3d4:
    if (s1 != 0) goto label_0x6df3ec;                           // 0x006df3d4: bnez $s1, 0x6df3ec
    /* nop */                                                   // 0x006df3d8: nop 
    func_006df5a8();  // 6df5a8                                 // 0x006df3dc: jal 0x6df5a8
    /* nop */                                                   // 0x006df3e0: nop 
    goto label_0x6df3d4;                                        // 0x006df3e4: b 0x6df3d4
    s1 = v0;                                                    // 0x006df3e8: move $s1, $v0
label_0x6df3ec:
    func_006def58();  // 6def58                                 // 0x006df3ec: jal 0x6def58
    a0 = 0x14;                                                  // 0x006df3f0: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006df3f4: move $s0, $v0
    if (s0 != 0) { a0 = s0; goto label_0x6df408; }              // 0x006df3f8: bnezl $s0, 0x6df408
    /* (delay slot executed only when the branch above is taken) */  // 0x006df3fc: move $a0, $s0
    goto label_0x6df488;                                        // 0x006df400: b 0x6df488
    v0 = 0;                                                     // 0x006df404: move $v0, $zero
label_0x6df408:
    a1 = 0;                                                     // 0x006df408: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006df40c: jal 0x107c70
    a2 = 0x14;                                                  // 0x006df410: addiu $a2, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006df414: lw $v1, 0x10($s0)
    v1 = v1 | 1;                                                // 0x006df418: ori $v1, $v1, 1
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006df41c: sw $v1, 0x10($s0)
    /* ldl $v0, 7($s1) */                                       // 0x006df420: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006df424: ldr $v0, 0($s1)
    /* ldl $v1, 0xf($s1) */                                     // 0x006df428: ldl $v1, 0xf($s1)
    /* ldr $v1, 8($s1) */                                       // 0x006df42c: ldr $v1, 8($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006df430: lw $a0, 0x10($s1)
    /* sdl $v0, 7($s0) */                                       // 0x006df434: sdl $v0, 7($s0)
    /* sdr $v0, 0($s0) */                                       // 0x006df438: sdr $v0, 0($s0)
    /* sdl $v1, 0xf($s0) */                                     // 0x006df43c: sdl $v1, 0xf($s0)
    /* sdr $v1, 8($s0) */                                       // 0x006df440: sdr $v1, 8($s0)
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006df444: sw $a0, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006df448: lw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006df44c: sw $zero, 0xc($s0)
    v0 = v0 | 1;                                                // 0x006df450: ori $v0, $v0, 1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006df454: sw $v0, 0x10($s0)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006df458: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x6df484;                           // 0x006df45c: beqz $v0, 0x6df484
    a1 = 1;                                                     // 0x006df460: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006df464: move $a0, $s1
    /* call function at address in v0 */                        // 0x006df468: jalr $v0
    a2 = s0;                                                    // 0x006df46c: move $a2, $s0
    if (v0 == 0) goto label_0x6df488;                           // 0x006df470: beqz $v0, 0x6df488
    v0 = s0;                                                    // 0x006df474: move $v0, $s0
    func_006defa8();  // 6defa8                                 // 0x006df478: jal 0x6defa8
    a0 = s0;                                                    // 0x006df47c: move $a0, $s0
    s0 = 0;                                                     // 0x006df480: move $s0, $zero
label_0x6df484:
    v0 = s0;                                                    // 0x006df484: move $v0, $s0
label_0x6df488:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df488: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df48c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df490: ld $s0, 0($sp)
    return;                                                     // 0x006df494: jr $ra
    sp = sp + 0x30;                                             // 0x006df498: addiu $sp, $sp, 0x30
}