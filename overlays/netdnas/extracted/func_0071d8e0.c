void func_0071d8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071d8e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071d8e4: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0071d8e8: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071d8ec: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0071d8f0: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071d8f4: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0071d8f8: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0071d8fc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0071d900: sd $ra, 0x20($sp)
    v1 = 0x72 << 16;                                            // 0x0071d904: lui $v1, 0x72
    v1 = 0x0071d950;  // v1 + -0x26b0                           // 0x0071d908: addiu $v1, $v1, -0x26b0
    v0 = g_0071d950;  // Global at 0x0071d950                   // 0x0071d90c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71d930;                           // 0x0071d910: bnez $v0, 0x71d930
    /* nop */                                                   // 0x0071d914: nop 
    a0 = 0x72 << 16;                                            // 0x0071d918: lui $a0, 0x72
    a0 = 0x0071d964;  // a0 + -0x269c                           // 0x0071d91c: addiu $a0, $a0, -0x269c
    a3 = g_0071d958;  // Global at 0x0071d958                   // 0x0071d920: lw $a3, 8($v1)
    a1 = g_0071d95c;  // Global at 0x0071d95c                   // 0x0071d924: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071d928: jal 0x714f00
    a2 = g_0071d954;  // Global at 0x0071d954                   // 0x0071d92c: lw $a2, 4($v1)
label_0x71d930:
    goto label_0x71d964;                                        // 0x0071d930: b 0x71d964
    /* nop */                                                   // 0x0071d934: nop 
    *(uint8_t*)((k0) + -0x3d0f) = s4;                           // 0x0071d938: sb $s4, -0x3d0f($k0)
    s3 = k1 + -0x7030;                                          // 0x0071d93c: addiu $s3, $k1, -0x7030
    k1 = *(int16_t*)((v1) + -0x1d45);                           // 0x0071d940: lh $k1, -0x1d45($v1)
    v0 = *(int64_t*)((t6) + 0x34ef);                            // 0x0071d944: ld $v0, 0x34ef($t6)
    s4 = v1 + 0x1480;                                           // 0x0071d948: addiu $s4, $v1, 0x1480
    *(uint8_t*)((s4) + -0x121f) = t5;                           // 0x0071d94c: sb $t5, -0x121f($s4)
    /* nop */                                                   // 0x0071d950: nop 
    /* .word 0xf2d58590 (not an instruction) */                 // 0x0071d954: .word 0xf2d58590
    /* nop */                                                   // 0x0071d958: nop 
    /* .word 0xf2d585d4 (not an instruction) */                 // 0x0071d95c: .word 0xf2d585d4
    /* nop */                                                   // 0x0071d960: nop 
label_0x71d964:
    /* .word 0xf587e977 (not an instruction) */                 // 0x0071d964: .word 0xf587e977
    /* .word 0x77a6cb75 (not an instruction) */                 // 0x0071d968: .word 0x77a6cb75
    /* .word 0x7766ed26 (not an instruction) */                 // 0x0071d96c: .word 0x7766ed26
    /* .word 0xf766ef25 (not an instruction) */                 // 0x0071d970: .word 0xf766ef25
    /* .word 0xf57fcd57 (not an instruction) */                 // 0x0071d974: .word 0xf57fcd57
    /* .word 0xf5648127 (not an instruction) */                 // 0x0071d978: .word 0xf5648127
    /* .word 0xf57fc347 (not an instruction) */                 // 0x0071d97c: .word 0xf57fc347
    /* .word 0xf7c6c064 (not an instruction) */                 // 0x0071d980: .word 0xf7c6c064
    /* .word 0xf7c6cd55 (not an instruction) */                 // 0x0071d984: .word 0xf7c6cd55
    /* .word 0xf7c6cf46 (not an instruction) */                 // 0x0071d988: .word 0xf7c6cf46
    /* .word 0xf5178f77 (not an instruction) */                 // 0x0071d98c: .word 0xf5178f77
    return func_0a1229e0();  // Tail call                       // 0x0071d990: j 0xa1229e0
}