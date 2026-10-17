void func_00168e68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 | a0;                                               // 0x00168e68: or $v0, $a1, $a0
    v0 = v0 & 7;                                                // 0x00168e6c: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x168ed8;                           // 0x00168e70: beqz $v0, 0x168ed8
    v0 = a1 + 0x880;                                            // 0x00168e74: addiu $v0, $a1, 0x880
label_0x168e78:
    /* ldl $v1, 7($a1) */                                       // 0x00168e78: ldl $v1, 7($a1)
    /* ldr $v1, 0($a1) */                                       // 0x00168e7c: ldr $v1, 0($a1)
    /* ldl $a2, 0xf($a1) */                                     // 0x00168e80: ldl $a2, 0xf($a1)
    /* ldr $a2, 8($a1) */                                       // 0x00168e84: ldr $a2, 8($a1)
    /* ldl $a3, 0x17($a1) */                                    // 0x00168e88: ldl $a3, 0x17($a1)
    /* ldr $a3, 0x10($a1) */                                    // 0x00168e8c: ldr $a3, 0x10($a1)
    /* ldl $t0, 0x1f($a1) */                                    // 0x00168e90: ldl $t0, 0x1f($a1)
    /* ldr $t0, 0x18($a1) */                                    // 0x00168e94: ldr $t0, 0x18($a1)
    /* sdl $v1, 7($a0) */                                       // 0x00168e98: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x00168e9c: sdr $v1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x00168ea0: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x00168ea4: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x00168ea8: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x00168eac: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x00168eb0: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x00168eb4: sdr $t0, 0x18($a0)
    a1 = a1 + 0x20;                                             // 0x00168eb8: addiu $a1, $a1, 0x20
    /* nop */                                                   // 0x00168ebc: nop 
    /* nop */                                                   // 0x00168ec0: nop 
    if (a1 != v0) goto label_0x168e78;                          // 0x00168ec4: bne $a1, $v0, 0x168e78
    a0 = a0 + 0x20;                                             // 0x00168ec8: addiu $a0, $a0, 0x20
    goto label_0x168f0c;                                        // 0x00168ecc: b 0x168f0c
    /* nop */                                                   // 0x00168ed0: nop 
    /* nop */                                                   // 0x00168ed4: nop 
label_0x168ed8:
    v1 = *(int64_t*)(a1);                                       // 0x00168ed8: ld $v1, 0($a1)
    a2 = *(int64_t*)((a1) + 8);                                 // 0x00168edc: ld $a2, 8($a1)
    a3 = *(int64_t*)((a1) + 0x10);                              // 0x00168ee0: ld $a3, 0x10($a1)
    t0 = *(int64_t*)((a1) + 0x18);                              // 0x00168ee4: ld $t0, 0x18($a1)
    *(uint64_t*)(a0) = v1;                                      // 0x00168ee8: sd $v1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x00168eec: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x00168ef0: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x00168ef4: sd $t0, 0x18($a0)
    a1 = a1 + 0x20;                                             // 0x00168ef8: addiu $a1, $a1, 0x20
    /* nop */                                                   // 0x00168efc: nop 
    /* nop */                                                   // 0x00168f00: nop 
    if (a1 != v0) goto label_0x168ed8;                          // 0x00168f04: bne $a1, $v0, 0x168ed8
    a0 = a0 + 0x20;                                             // 0x00168f08: addiu $a0, $a0, 0x20
label_0x168f0c:
    /* ldl $v0, 7($a1) */                                       // 0x00168f0c: ldl $v0, 7($a1)
    /* ldr $v0, 0($a1) */                                       // 0x00168f10: ldr $v0, 0($a1)
    /* ldl $v1, 0xf($a1) */                                     // 0x00168f14: ldl $v1, 0xf($a1)
    /* ldr $v1, 8($a1) */                                       // 0x00168f18: ldr $v1, 8($a1)
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x00168f1c: lw $a2, 0x10($a1)
    /* sdl $v0, 7($a0) */                                       // 0x00168f20: sdl $v0, 7($a0)
    /* sdr $v0, 0($a0) */                                       // 0x00168f24: sdr $v0, 0($a0)
    /* sdl $v1, 0xf($a0) */                                     // 0x00168f28: sdl $v1, 0xf($a0)
    /* sdr $v1, 8($a0) */                                       // 0x00168f2c: sdr $v1, 8($a0)
    return;                                                     // 0x00168f30: jr $ra
    *(uint32_t*)((a0) + 0x10) = a2;                             // 0x00168f34: sw $a2, 0x10($a0)
}