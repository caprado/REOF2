void func_005c5910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6b << 16;                                            // 0x005c5910: lui $v1, 0x6b
    v1 = 0x006a8840;  // v1 + -0x77c0                           // 0x005c5914: addiu $v1, $v1, -0x77c0
    v0 = a0 | v1;                                               // 0x005c5918: or $v0, $a0, $v1
    v0 = v0 & 7;                                                // 0x005c591c: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x5c5984;                           // 0x005c5920: beqz $v0, 0x5c5984
    v0 = 0x006a8b40;  // v1 + 0x300                             // 0x005c5924: addiu $v0, $v1, 0x300
label_0x5c5928:
    /* ldl $a1, 7($v1) */                                       // 0x005c5928: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x005c592c: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x005c5930: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x005c5934: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x005c5938: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x005c593c: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x005c5940: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x005c5944: ldr $t0, 0x18($v1)
    /* sdl $a1, 7($a0) */                                       // 0x005c5948: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x005c594c: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x005c5950: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x005c5954: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x005c5958: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x005c595c: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x005c5960: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x005c5964: sdr $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x005c5968: addiu $v1, $v1, 0x20
    a0 = a0 + 0x20;                                             // 0x005c596c: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x005c5970: nop 
    if (v1 != v0) goto label_0x5c5928;                          // 0x005c5974: bne $v1, $v0, 0x5c5928
    /* nop */                                                   // 0x005c5978: nop 
    goto label_0x5c59b8;                                        // 0x005c597c: b 0x5c59b8
    /* nop */                                                   // 0x005c5980: nop 
label_0x5c5984:
    a1 = *(int64_t*)(v1);                                       // 0x005c5984: ld $a1, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x005c5988: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x005c598c: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x005c5990: ld $t0, 0x18($v1)
    *(uint64_t*)(a0) = a1;                                      // 0x005c5994: sd $a1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x005c5998: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x005c599c: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x005c59a0: sd $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x005c59a4: addiu $v1, $v1, 0x20
    a0 = a0 + 0x20;                                             // 0x005c59a8: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x005c59ac: nop 
    if (v1 != v0) goto label_0x5c5984;                          // 0x005c59b0: bne $v1, $v0, 0x5c5984
    /* nop */                                                   // 0x005c59b4: nop 
label_0x5c59b8:
    /* ldl $a1, 7($v1) */                                       // 0x005c59b8: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x005c59bc: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x005c59c0: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x005c59c4: ldr $a2, 8($v1)
    /* sdl $a1, 7($a0) */                                       // 0x005c59c8: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x005c59cc: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x005c59d0: sdl $a2, 0xf($a0)
    v0 = 0;                                                     // 0x005c59d4: move $v0, $zero
    return;                                                     // 0x005c59d8: jr $ra
    /* sdr $a2, 8($a0) */                                       // 0x005c59dc: sdr $a2, 8($a0)
}