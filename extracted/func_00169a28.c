void func_00169a28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00169a28: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00169a2c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00169a30: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00169a34: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00169a38: move $s1, $a1
    if (s0 != 0) goto label_0x169a80;                           // 0x00169a3c: bnez $s0, 0x169a80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00169a40: sd $ra, 0x10($sp)
    v0 = 0x21 << 16;                                            // 0x00169a44: lui $v0, 0x21
    v0 = 0x00215588;  // v0 + 0x5588                            // 0x00169a48: addiu $v0, $v0, 0x5588
    /* ldl $v1, 0x1a3($v0) */                                   // 0x00169a4c: ldl $v1, 0x1a3($v0)
    /* ldr $v1, 0x19c($v0) */                                   // 0x00169a50: ldr $v1, 0x19c($v0)
    /* ldl $a0, 0x1ab($v0) */                                   // 0x00169a54: ldl $a0, 0x1ab($v0)
    /* ldr $a0, 0x1a4($v0) */                                   // 0x00169a58: ldr $a0, 0x1a4($v0)
    a1 = g_00215734;  // Global at 0x00215734                   // 0x00169a5c: lw $a1, 0x1ac($v0)
    /* sdl $v1, 7($s1) */                                       // 0x00169a60: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x00169a64: sdr $v1, 0($s1)
    /* sdl $a0, 0xf($s1) */                                     // 0x00169a68: sdl $a0, 0xf($s1)
    /* sdr $a0, 8($s1) */                                       // 0x00169a6c: sdr $a0, 8($s1)
    *(uint32_t*)((s1) + 0x10) = a1;                             // 0x00169a70: sw $a1, 0x10($s1)
    goto label_0x169adc;                                        // 0x00169a74: b 0x169adc
    s0 = *(int64_t*)(sp);                                       // 0x00169a78: ld $s0, 0($sp)
    /* nop */                                                   // 0x00169a7c: nop 
label_0x169a80:
    func_00169af0();  // 169af0                                 // 0x00169a80: jal 0x169af0
    /* nop */                                                   // 0x00169a84: nop 
    a1 = 0xff00 << 16;                                          // 0x00169a88: lui $a1, 0xff00
    if (v0 == 0) goto label_0x169ab0;                           // 0x00169a8c: beqz $v0, 0x169ab0
    a0 = 0;                                                     // 0x00169a90: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00169a94: ld $s0, 0($sp)
    a1 = 0xff000102;  // a1 | 0x102                             // 0x00169a98: ori $a1, $a1, 0x102
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00169a9c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00169aa0: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00169aa4: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00169aa8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00169aac: nop 
label_0x169ab0:
    /* ldl $v0, 0x993($s0) */                                   // 0x00169ab0: ldl $v0, 0x993($s0)
    /* ldr $v0, 0x98c($s0) */                                   // 0x00169ab4: ldr $v0, 0x98c($s0)
    /* ldl $v1, 0x99b($s0) */                                   // 0x00169ab8: ldl $v1, 0x99b($s0)
    /* ldr $v1, 0x994($s0) */                                   // 0x00169abc: ldr $v1, 0x994($s0)
    a0 = *(int32_t*)((s0) + 0x99c);                             // 0x00169ac0: lw $a0, 0x99c($s0)
    /* sdl $v0, 7($s1) */                                       // 0x00169ac4: sdl $v0, 7($s1)
    /* sdr $v0, 0($s1) */                                       // 0x00169ac8: sdr $v0, 0($s1)
    /* sdl $v1, 0xf($s1) */                                     // 0x00169acc: sdl $v1, 0xf($s1)
    /* sdr $v1, 8($s1) */                                       // 0x00169ad0: sdr $v1, 8($s1)
    *(uint32_t*)((s1) + 0x10) = a0;                             // 0x00169ad4: sw $a0, 0x10($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00169ad8: ld $s0, 0($sp)
label_0x169adc:
    v0 = 0;                                                     // 0x00169adc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00169ae0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00169ae4: ld $ra, 0x10($sp)
    return;                                                     // 0x00169ae8: jr $ra
    sp = sp + 0x20;                                             // 0x00169aec: addiu $sp, $sp, 0x20
}