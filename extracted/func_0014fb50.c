void func_0014fb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x21 << 16;                                            // 0x0014fb50: lui $v1, 0x21
    v1 = 0x00212608;  // v1 + 0x2608                            // 0x0014fb54: addiu $v1, $v1, 0x2608
    v0 = a0 | v1;                                               // 0x0014fb58: or $v0, $a0, $v1
    v0 = v0 & 7;                                                // 0x0014fb5c: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x14fbc8;                           // 0x0014fb60: beqz $v0, 0x14fbc8
    v0 = 0x00213e08;  // v1 + 0x1800                            // 0x0014fb64: addiu $v0, $v1, 0x1800
label_0x14fb68:
    /* ldl $a1, 7($v1) */                                       // 0x0014fb68: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x0014fb6c: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x0014fb70: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x0014fb74: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x0014fb78: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x0014fb7c: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x0014fb80: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x0014fb84: ldr $t0, 0x18($v1)
    /* sdl $a1, 7($a0) */                                       // 0x0014fb88: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x0014fb8c: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x0014fb90: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x0014fb94: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x0014fb98: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x0014fb9c: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x0014fba0: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x0014fba4: sdr $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x0014fba8: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x0014fbac: nop 
    /* nop */                                                   // 0x0014fbb0: nop 
    if (v1 != v0) goto label_0x14fb68;                          // 0x0014fbb4: bne $v1, $v0, 0x14fb68
    a0 = a0 + 0x20;                                             // 0x0014fbb8: addiu $a0, $a0, 0x20
    return;                                                     // 0x0014fbbc: jr $ra
    /* nop */                                                   // 0x0014fbc0: nop 
    /* nop */                                                   // 0x0014fbc4: nop 
label_0x14fbc8:
    a1 = *(int64_t*)(v1);                                       // 0x0014fbc8: ld $a1, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x0014fbcc: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x0014fbd0: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x0014fbd4: ld $t0, 0x18($v1)
    *(uint64_t*)(a0) = a1;                                      // 0x0014fbd8: sd $a1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x0014fbdc: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x0014fbe0: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x0014fbe4: sd $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x0014fbe8: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x0014fbec: nop 
    /* nop */                                                   // 0x0014fbf0: nop 
    if (v1 != v0) goto label_0x14fbc8;                          // 0x0014fbf4: bne $v1, $v0, 0x14fbc8
    a0 = a0 + 0x20;                                             // 0x0014fbf8: addiu $a0, $a0, 0x20
    return;                                                     // 0x0014fbfc: jr $ra
}