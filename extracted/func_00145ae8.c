void func_00145ae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00145ae8: addiu $sp, $sp, -0x80
    v0 = 0x22 << 16;                                            // 0x00145aec: lui $v0, 0x22
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00145af0: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x00145af4: sd $s3, 0x60($sp)
    s0 = a0;                                                    // 0x00145af8: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x00145afc: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x00145b00: sd $s1, 0x40($sp)
    s3 = 0x1b2;                                                 // 0x00145b04: addiu $s3, $zero, 0x1b2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00145b08: sd $ra, 0x70($sp)
    s1 = 0x1b5;                                                 // 0x00145b0c: addiu $s1, $zero, 0x1b5
    a3 = 0x00226778;  // v0 + 0x6778                            // 0x00145b10: addiu $a3, $v0, 0x6778
    /* ldl $v1, 7($a3) */                                       // 0x00145b14: ldl $v1, 7($a3)
    /* ldr $v1, 0($a3) */                                       // 0x00145b18: ldr $v1, 0($a3)
    /* ldl $a1, 0xf($a3) */                                     // 0x00145b1c: ldl $a1, 0xf($a3)
    /* ldr $a1, 8($a3) */                                       // 0x00145b20: ldr $a1, 8($a3)
    /* ldl $a2, 0x17($a3) */                                    // 0x00145b24: ldl $a2, 0x17($a3)
    /* ldr $a2, 0x10($a3) */                                    // 0x00145b28: ldr $a2, 0x10($a3)
    /* sdl $v1, 7($sp) */                                       // 0x00145b2c: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x00145b30: sdr $v1, 0($sp)
    /* sdl $a1, 0xf($sp) */                                     // 0x00145b34: sdl $a1, 0xf($sp)
    /* sdr $a1, 8($sp) */                                       // 0x00145b38: sdr $a1, 8($sp)
    /* sdl $a2, 0x17($sp) */                                    // 0x00145b3c: sdl $a2, 0x17($sp)
    /* sdr $a2, 0x10($sp) */                                    // 0x00145b40: sdr $a2, 0x10($sp)
    /* ldl $v1, 0x1f($a3) */                                    // 0x00145b44: ldl $v1, 0x1f($a3)
    /* ldr $v1, 0x18($a3) */                                    // 0x00145b48: ldr $v1, 0x18($a3)
    /* ldl $a1, 0x27($a3) */                                    // 0x00145b4c: ldl $a1, 0x27($a3)
    /* ldr $a1, 0x20($a3) */                                    // 0x00145b50: ldr $a1, 0x20($a3)
    a2 = g_002267a0;  // Global at 0x002267a0                   // 0x00145b54: lw $a2, 0x28($a3)
    /* sdl $v1, 0x1f($sp) */                                    // 0x00145b58: sdl $v1, 0x1f($sp)
    /* sdr $v1, 0x18($sp) */                                    // 0x00145b5c: sdr $v1, 0x18($sp)
    /* sdl $a1, 0x27($sp) */                                    // 0x00145b60: sdl $a1, 0x27($sp)
    /* sdr $a1, 0x20($sp) */                                    // 0x00145b64: sdr $a1, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x00145b68: sw $a2, 0x28($sp)
    func_00145818();  // 145818                                 // 0x00145b6c: jal 0x145818
    s2 = 0xa;                                                   // 0x00145b70: addiu $s2, $zero, 0xa
    goto label_0x145bdc;                                        // 0x00145b74: b 0x145bdc
    a0 = s0;                                                    // 0x00145b78: move $a0, $s0
    /* nop */                                                   // 0x00145b7c: nop 
label_0x145b80:
    if (v0 != s1) { a0 = s0; goto label_0x145bc8; }             // 0x00145b80: bnel $v0, $s1, 0x145bc8
    /* (delay slot executed only when the branch above is taken) */  // 0x00145b84: move $a0, $s0
label_0x145b88:
    func_00145598();  // 145598                                 // 0x00145b88: jal 0x145598
    /* nop */                                                   // 0x00145b8c: nop 
    a0 = s0;                                                    // 0x00145b90: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145b94: jal 0x1456a8
    a1 = 4;                                                     // 0x00145b98: addiu $a1, $zero, 4
    v1 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x00145b9c: sltu $v1, $s2, $v0
    if (v1 != 0) v0 = 0;                                        // 0x00145ba0: movn $v0, $zero, $v1
    v0 = v0 << 2;                                               // 0x00145ba4: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x00145ba8: addu $v1, $sp, $v0
    v0 = *(int32_t*)(v1);                                       // 0x00145bac: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00145bb0: jalr $v0
    a0 = s0;                                                    // 0x00145bb4: move $a0, $s0
    func_00145818();  // 145818                                 // 0x00145bb8: jal 0x145818
    a0 = s0;                                                    // 0x00145bbc: move $a0, $s0
    goto label_0x145bdc;                                        // 0x00145bc0: b 0x145bdc
    a0 = s0;                                                    // 0x00145bc4: move $a0, $s0
label_0x145bc8:
    func_00145598();  // 145598                                 // 0x00145bc8: jal 0x145598
    a1 = 0x20;                                                  // 0x00145bcc: addiu $a1, $zero, 0x20
    func_00145818();  // 145818                                 // 0x00145bd0: jal 0x145818
    a0 = s0;                                                    // 0x00145bd4: move $a0, $s0
    a0 = s0;                                                    // 0x00145bd8: move $a0, $s0
label_0x145bdc:
    func_00145478();  // 145478                                 // 0x00145bdc: jal 0x145478
    a1 = 0x20;                                                  // 0x00145be0: addiu $a1, $zero, 0x20
    a0 = s0;                                                    // 0x00145be4: move $a0, $s0
    if (v0 == s1) goto label_0x145b88;                          // 0x00145be8: beq $v0, $s1, 0x145b88
    a1 = 0x20;                                                  // 0x00145bec: addiu $a1, $zero, 0x20
    if (v0 == s3) goto label_0x145b80;                          // 0x00145bf0: beq $v0, $s3, 0x145b80
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00145bf4: ld $ra, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x00145bf8: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x00145bfc: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x00145c00: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00145c04: ld $s0, 0x30($sp)
    return;                                                     // 0x00145c08: jr $ra
    sp = sp + 0x80;                                             // 0x00145c0c: addiu $sp, $sp, 0x80
}