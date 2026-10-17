void func_00186b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00186b90: addiu $sp, $sp, -0x30
    v0 = 0x28 << 16;                                            // 0x00186b94: lui $v0, 0x28
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00186b98: sd $s1, 0x10($sp)
    a2 = 0;                                                     // 0x00186b9c: move $a2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00186ba0: sd $s0, 0($sp)
    s1 = 0x0027c840;  // v0 + -0x37c0                           // 0x00186ba4: addiu $s1, $v0, -0x37c0
    s0 = a0;                                                    // 0x00186ba8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00186bac: sd $ra, 0x20($sp)
    a1 = s1;                                                    // 0x00186bb0: move $a1, $s1
    a3 = 1;                                                     // 0x00186bb4: addiu $a3, $zero, 1
    func_00187f80();  // 187f80                                 // 0x00186bb8: jal 0x187f80
    t0 = 0;                                                     // 0x00186bbc: move $t0, $zero
    if (v0 != 0) goto label_0x186bd0;                           // 0x00186bc0: bnez $v0, 0x186bd0
    a0 = 0x184;                                                 // 0x00186bc4: addiu $a0, $zero, 0x184
    goto label_0x186c90;                                        // 0x00186bc8: b 0x186c90
    v0 = 0;                                                     // 0x00186bcc: move $v0, $zero
label_0x186bd0:
    v1 = 0x21 << 16;                                            // 0x00186bd0: lui $v1, 0x21
    a0 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x00186bd4: mult $a0, $s0, $a0
    v1 = 0x00216018;  // v1 + 0x6018                            // 0x00186bd8: addiu $v1, $v1, 0x6018
    a1 = s1;                                                    // 0x00186bdc: move $a1, $s1
    a0 = a0 + v1;                                               // 0x00186be0: addu $a0, $a0, $v1
    v0 = a0 | a1;                                               // 0x00186be4: or $v0, $a0, $a1
    v0 = v0 & 7;                                                // 0x00186be8: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x186c50;                           // 0x00186bec: beqz $v0, 0x186c50
    v0 = 0x0027c9c0;  // a1 + 0x180                             // 0x00186bf0: addiu $v0, $a1, 0x180
label_0x186bf4:
    /* ldl $v1, 7($a1) */                                       // 0x00186bf4: ldl $v1, 7($a1)
    /* ldr $v1, 0($a1) */                                       // 0x00186bf8: ldr $v1, 0($a1)
    /* ldl $a2, 0xf($a1) */                                     // 0x00186bfc: ldl $a2, 0xf($a1)
    /* ldr $a2, 8($a1) */                                       // 0x00186c00: ldr $a2, 8($a1)
    /* ldl $a3, 0x17($a1) */                                    // 0x00186c04: ldl $a3, 0x17($a1)
    /* ldr $a3, 0x10($a1) */                                    // 0x00186c08: ldr $a3, 0x10($a1)
    /* ldl $t0, 0x1f($a1) */                                    // 0x00186c0c: ldl $t0, 0x1f($a1)
    /* ldr $t0, 0x18($a1) */                                    // 0x00186c10: ldr $t0, 0x18($a1)
    /* sdl $v1, 7($a0) */                                       // 0x00186c14: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x00186c18: sdr $v1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x00186c1c: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x00186c20: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x00186c24: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x00186c28: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x00186c2c: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x00186c30: sdr $t0, 0x18($a0)
    a1 = a1 + 0x20;                                             // 0x00186c34: addiu $a1, $a1, 0x20
    a0 = a0 + 0x20;                                             // 0x00186c38: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x00186c3c: nop 
    if (a1 != v0) goto label_0x186bf4;                          // 0x00186c40: bne $a1, $v0, 0x186bf4
    /* nop */                                                   // 0x00186c44: nop 
    goto label_0x186c84;                                        // 0x00186c48: b 0x186c84
    /* nop */                                                   // 0x00186c4c: nop 
label_0x186c50:
    v1 = *(int64_t*)(a1);                                       // 0x00186c50: ld $v1, 0($a1)
    a2 = *(int64_t*)((a1) + 8);                                 // 0x00186c54: ld $a2, 8($a1)
    a3 = *(int64_t*)((a1) + 0x10);                              // 0x00186c58: ld $a3, 0x10($a1)
    t0 = *(int64_t*)((a1) + 0x18);                              // 0x00186c5c: ld $t0, 0x18($a1)
    *(uint64_t*)(a0) = v1;                                      // 0x00186c60: sd $v1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x00186c64: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x00186c68: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x00186c6c: sd $t0, 0x18($a0)
    a1 = a1 + 0x20;                                             // 0x00186c70: addiu $a1, $a1, 0x20
    a0 = a0 + 0x20;                                             // 0x00186c74: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x00186c78: nop 
    if (a1 != v0) goto label_0x186c50;                          // 0x00186c7c: bne $a1, $v0, 0x186c50
    /* nop */                                                   // 0x00186c80: nop 
label_0x186c84:
    v0 = *(int32_t*)(a1);                                       // 0x00186c84: lw $v0, 0($a1)
    *(uint32_t*)(a0) = v0;                                      // 0x00186c88: sw $v0, 0($a0)
    v0 = 1;                                                     // 0x00186c8c: addiu $v0, $zero, 1
label_0x186c90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00186c90: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00186c94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00186c98: ld $s0, 0($sp)
    return;                                                     // 0x00186c9c: jr $ra
    sp = sp + 0x30;                                             // 0x00186ca0: addiu $sp, $sp, 0x30
}